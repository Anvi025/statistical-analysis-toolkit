# Testing and Results

## Test Dataset

4, 7, 7, 9, 13

Number of observations: 5

## Expected Results

| Statistic | Expected value |
|---|---:|
| Mean | 8 |
| Median | 7 |
| Mode | 7 |
| Minimum | 4 |
| Maximum | 13 |
| Range | 9 |
| Population variance | 8.8 |
| Standard deviation | 2.966479 |

## Variance Calculation

| Observation | Mean | Difference | Squared difference |
|---:|---:|---:|---:|
| 4 | 8 | -4 | 16 |
| 7 | 8 | -1 | 1 |
| 7 | 8 | -1 | 1 |
| 9 | 8 | 1 | 1 |
| 13 | 8 | 5 | 25 |

Sum of squared differences = 44

Variance = 44/5 = 8.8

Standard deviation = sqrt(8.8) = 2.966479

## Observations

The most challenging parts of this project were implementing
merge sort, handling array indices and avoiding integer
division errors.

This project helped me understand how statistical formulas
can be translated into programming logic.
