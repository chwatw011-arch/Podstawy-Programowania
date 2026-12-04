// <https://www.codewars.com/kata/529eef7a9194e0cbc1000255>

var isAnagram = function(test, original) {
  const sortWord = (word) => word.toLowerCase().split('').sort().join('');
  return sortWord(test) === sortWord(original);
};
