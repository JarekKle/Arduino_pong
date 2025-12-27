#ifndef PONG_H

#DEFINE PONG_H
//
//class Paddle{
//
//};
//class PlayerPaddle: public Paddle{
//
//};
//class BotPaddle: public Paddle{
//
//};
class Coords{
  private:
    int x;
    int y;
  public:
    Coords(int new_x, int new_y){
      x = new_x;
      y = new_y;
    };
    void setCoords(int new_x = -1, int new_y = -1){
      if (new_x != -1)
        x = new_x;
      if (new_y != -1)
        y = new_y;
    }
    int getX(){
      return x;
    }
    int getY(){
      return y;
    }

};

class Ball{
  private:
    Coords coords;
  public:
    Ball():
      coords(10,10) {}
    void move(){
        coords.setCoords(coords.getX()+1,coords.getY());
    }

};

class Board{
  private:
    Paddle player1;
    Paddle player2;
    Ball ball;
};
#endif // PONG_H
