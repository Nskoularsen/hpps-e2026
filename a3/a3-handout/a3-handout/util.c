#include "util.h"
#include <math.h>
#include <stdio.h>
#include <assert.h>

double distance(int d, const double *x, const double *y) {
    double sum = 0.0;

    for (int i = 0; i < d; i++) {
        double diff = x[i] - y[i];
        sum += diff * diff;
    }

    return sqrt(sum);
}

int insert_if_closer(int k, int d,
                     const double *points, int *closest,
                     const double *query, int candidate) {

    // Calculate the distance from the candidate to the query
    double candidate_distance =
        distance(d, points + candidate * d, query);

    // If we haven't filled the closest array yet
    // (assuming -1 marks an empty position)
    int count = 0;

    for (int i = 0; i < k; i++) {
        if (closest[i] != -1) {
            count++;
        }
    }

    if (count < k) {
        closest[count] = candidate;
        return 1;
    }

    // Find the most distant point in closest
    int furthest_index = 0;

    double furthest_distance =
        distance(d, points + closest[0] * d, query);

    for (int i = 1; i < k; i++) {
        double current_distance =
            distance(d, points + closest[i] * d, query);

        if (current_distance > furthest_distance) {
            furthest_distance = current_distance;
            furthest_index = i;
        }
    }

    // Replace the furthest point if candidate is closer
    if (candidate_distance < furthest_distance) {
        closest[furthest_index] = candidate;
        return 1;
    }

    return 0;
}
