// <https://www.codewars.com/kata/580a4734d6df748060000045>

function isSortedAndHow(array) {
  let ascending = true;
  let descending = true;

  for (let i = 0; i < array.length - 1; i++) {
    if (array[i] > array[i + 1]) {
      ascending = false;
    }
    if (array[i] < array[i + 1]) {
      descending = false;
    }
  }

  if (ascending) return 'yes, ascending';
  if (descending) return 'yes, descending';
  return 'no';
