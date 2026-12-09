#include "bruteforce.h"
#include "util.h"
#include <stdlib.h>
#include <assert.h>

int* knn(int k, int d, int n, const double *points, const double* query) {

  int *closest = malloc(k * sizeof(int));

  if (closest == NULL) {
    return NULL;
  }


  int count = 0;

  for (int i = 0; i < n; i++){

    if (count < k) {
      closest[count] = i;
      count++;
    }

    else {
      insert_if_closer(k, d, points, closest, query, i);

    }
  }

  return closest;

}