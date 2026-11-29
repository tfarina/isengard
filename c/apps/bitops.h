#ifndef BITOPS_H_
#define BITOPS_H_

/**
 * Bit manipulation macros.
 *
 * The operations take a bit mask, not a bit index. Use BIT_MASK(bit_index)
 * to create a mask for a single bit. The bit index must be a valid shift
 * count for unsigned int.
 *
 * Example:
 *
 *     unsigned int flags = 0;
 *     BIT_SET(flags, BIT_MASK(2));
 */

/**
 * Create a mask with the bit at bit_index set.
 */
#define BIT_MASK(bit_index) (1U << (bit_index))

/**
 * Set all bits in mask in value.
 *
 * value must be a modifiable lvalue. The macro expands to an assignment
 * expression.
 */
#define BIT_SET(value, mask)   ((value) |= (mask))

/**
 * Clear all bits in mask from value.
 *
 * value must be a modifiable lvalue. The macro expands to an assignment
 * expression.
 */
#define BIT_CLEAR(value, mask)   ((value) &= ~(mask))

/**
 * Test whether any bit in mask is set in value.
 *
 * Returns zero if none are set, or a nonzero value otherwise.
 */
#define BIT_ANY_SET(value, mask) (!!((flags) & (mask)))

/**
 * Toggle all bits in mask in value.
 *
 * value must be a modifiable lvalue. The macro expands to an assignment
 * expression.
 */
#define BIT_TOGGLE(value, mask) ((value) ^= (mask))

/*
 * Compatibility names. Prefer the descriptive names above in new code.
 * BIT_ISSET retains its original mask-valued result; use BIT_ANY_SET when
 * a boolean result is desired.
 */
#define BITMASK(bit_index)       BIT_MASK(bit_index)
#define BIT_CLR(value, mask)     BIT_CLEAR(value, mask)
#define BIT_ISSET(value, mask)   ((value) & (mask))
#define BIT_FLIP(value, mask)    BIT_TOGGLE(value, mask)

#endif  /* BITOPS_H_ */
