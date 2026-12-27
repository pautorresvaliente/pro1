const set_s = new Set([18, 20, 9, 16, 10, 15, 1, 3, 12]);
const gcd = (a, b) => (b === 0 ? a : gcd(b, a % b));

const classes = {};

for (const s of set_s) {
  classes[s] = new Set([...set_s].filter((el) => gcd(el, 4) === gcd(s, 4)));
}

console.log(classes);
