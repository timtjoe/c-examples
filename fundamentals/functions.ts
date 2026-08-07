function doubled(value: number): void {
  value *= 2;
}

// testing if arg arrve by value or copy
let num = 5;
doubled(num) 
console.log(num);
