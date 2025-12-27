#ifndef PONG_H

#define PONG_H
enum class Direction { Top, Right, Bottom, Left };
enum class Side { Left, Right };

class Coords{
    private:
        int8_t x;
        int8_t y;
    public:
        Coords(int8_t x, int8_t y);
        void setX(int8_t x);
        void setY(int8_t y);
        void setCoords(int8_t x, int8_t y);
        int8_t getX() const;
        int8_t getY() const;
};
class InputController{
    public:
        virtual ~InputController() = default;
        virtual int8_t getMoveDelta() = 0;
};
class HumanController: public InputController{
    public:
        int8_t getMoveDelta() override;
};
class BotController: public InputController{
    public:
        int8_t getMoveDelta() override;
};
class Paddle{
    protected:
        Coords center;
        int8_t width, height;
        int8_t vectorY;
        InputController& controller;
    public:
        Paddle(Coords center, InputController& controller, int8_t width = 1, int8_t height = 8);
        void setVectorY(int8_t vectorY);
        Coords getCenter() const;
        void update();
};

class Ball{
    private:
        Coords position;
        int8_t vectorX;
        int8_t vectorY;
    public:
        Ball(Coords position);
        Coords getPosition() const;
        void move();
        void setVectorX(int8_t vectorX);
        void setVectorY(int8_t vectorY);

};

class Board{
    private:
        Paddle& leftPaddle;
        Paddle& rightPaddle;
        Ball& ball;
        Coords topLeftBorder, bottomRightBorder;
        int8_t scorePlayer, scoreBot;
    public:
        Board(Paddle& leftPaddle, Paddle& rightPaddle, Ball& ball, Coords topLeftBorder, Coords bottomRightBorder);
        void update();
        int8_t getScorePlayer() const;
        int8_t getScoreBot() const;
        void setBorders(int8_t borderLeft, int8_t borderRight, int8_t borderTop, int8_t borderBottom);
        void handleCollision();
        void awardPoint8_t(Side side);
        void startGame();
        void endGame();
        void startNextRound();
        void endRound();
};

class GameWindow{
    private:
        Coords topLeftBorder, bottomRightBorder;
        Board& board;
    public:
        GameWindow(Coords topLeftBorder, Coords bottomRightBorder, Board& board);
        void render();
        void drawBoard();
        const Paddle& getLeftPaddle() const;
        const Paddle& getRightPaddle() const;
        const Ball& getBall() const;
        void drawPaddle(const Paddle& paddle);
        void drawBall(const Ball& ball);
        void drawScore(int8_t playerScore, int8_t botScore);
        void drawMiddleLine();
};
#endif // PONG_H
