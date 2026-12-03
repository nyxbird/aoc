# Experimental!
~ "git:github.com/amatgil/steal-gift" ~ AoCGet
AoCGet2026 3
⊜(=@#)⊸>@\r
P₁ ← /+≡/↧⬚0⊡≡⍜≡⊢⇌▽⊸⍜⍉(/=/-)⧅<2⊸⊚
P₂ ← ÷2/+≡/↧⬚0⊡°⍉+⌞⇌⍜⊢¯⊸/-⍉⧅<2⊸⊚
⊃P₁P₂

P₁ ← (
  ⧅<2⊸⊚      # get pairs of tree locations
  ▽⊸⍜⍉(/=/-) # take the ones with the same x and y distance 
  ≡⍜≡⊢⇌      # swap the y coords for each
  ⬚0⊡        # index into the original matrix
  /+≡/↧      # count the pairs that got two 1s
)

P₂ ← (
  ⧅<2⊸⊚      # ditto
  ⊸/-⍉       # get differences
  ⇌⍜⊢¯       # rotate -η (x,y)->(y,-x)
  °⍉+⌞       # add back to pairs
  ÷2/+≡/↧⬚0⊡ # ditto
)
