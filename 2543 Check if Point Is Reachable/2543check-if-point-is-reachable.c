int gcd (int a, int b){
  if(a%b == 0) return b;
  return gcd(b,a%b);
}


bool isReachable(int targetX, int targetY) {
    while (true) {
        if (targetX == 1 && targetY == 1) {
            return true;
        }
        if (targetX < 1 || targetY < 1) {
            return false; 
        }
        
        int div = gcd(targetX,targetY);
        
        if (div > 1 && (div & (div - 1)) == 0) {
            targetX = targetX / div;
            targetY = targetY / div;
        }
        else {
            if (targetX > targetY) {
                if (targetY == 1) return true; 
                targetX = targetX % targetY;
            }
            else {
                if (targetX == 1) return true;
                targetY = targetY % targetX;
            }
        }
    }
}