package com.google.common.collect;

/* loaded from: classes.dex */
final class Hashing {
    static int smear(int i) {
        return (int) (Integer.rotateLeft((int) (i * (-862048943)), 15) * 461845907);
    }
}
