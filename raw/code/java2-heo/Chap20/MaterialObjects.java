interface Material {
  String bronze = "동";
  String gold = "금";
  String marble = "대리석";
  String silver = "은";
  String wood = "목재";
}

abstract class MaterialObject {
  String material;
}

class Ball extends MaterialObject {
  Ball(String material) {
    this.material = material;
  }
}

class Coin extends MaterialObject {
  Coin(String material) {
    this.material = material;
  }
}

class Ring extends MaterialObject {
  Ring(String material) {
    this.material = material;
  }
}

class MaterialObjects {
  public static void main(String args[]) {
    Ball ball = new Ball(Material.wood);
    Coin coin = new Coin(Material.silver);
    Ring ring = new Ring(Material.gold);
    System.out.println(ball.material);
    System.out.println(coin.material);
    System.out.println(ring.material);
  }
}
    