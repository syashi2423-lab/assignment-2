**Three Main Changes:**

1. **Added Multiple Lives System**
   - Changed from instant game over to having 3 lives
   - When collision occurs, player loses one life instead of game ending immediately
   - Game continues until all lives are exhausted

2. **Added Scoring System**
   - Player earns 10 points for each successfully dodged obstacle
   - Final score is displayed when game ends
   - Score increases automatically as obstacles pass without collision

3. **Added User Interface Improvements**
   - Added welcome screen with instructions
   - Added status bar showing score and remaining lives
   - Added ESC key to quit mid-game
   - Added sound feedback for player movement

---

**Explanation of the New Code:**

This is a simple console-based dodging game where the player controls a character `?` across 3 lanes (left, center, right) using arrow keys, avoiding falling obstacles `?` that appear randomly in one of the lanes.

**How the game works:**
1. **Setup**: The game initializes with player in middle lane, random obstacle position, 3 lives, and 0 score
2. **Controls**: 
   - Left arrow (←) moves player left
   - Right arrow (→) moves player right
   - ESC key quits the game
3. **Gameplay loop**:
   - Obstacle moves down one row every 120ms
   - When obstacle reaches bottom (step 10), it resets to top in random lane
   - Player successfully dodges when obstacle passes without collision → +10 points
   - Collision occurs when player and obstacle are in same lane at bottom row → lose 1 life
4. **Game ends** when all 3 lives are lost

**Visual display:**
- Top: Score and lives (shown as heart symbols)
- Middle: Game board showing obstacle position as it falls
- Bottom: Player position and control reminders

The game provides a complete experience with scoring, progression, and user-friendly features compared to the basic original version.