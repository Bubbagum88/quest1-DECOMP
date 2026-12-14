package kotlin.random;

import X.AnonymousClass000;
import java.io.Serializable;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes.dex */
public final class XorWowRandom extends Random implements Serializable {
    public static final Companion Companion = new Companion();
    public static final long serialVersionUID = 0;
    public int addend;
    public int v;
    public int w;
    public int x;
    public int y;
    public int z;

    public XorWowRandom(int i, int i2) {
        this(i, i2, 0, 0, i ^ (-1), (i << 10) ^ (i2 >>> 4));
    }

    @Override // kotlin.random.Random
    public int nextInt() {
        int i = this.x;
        int i2 = i ^ (i >>> 2);
        this.x = this.y;
        this.y = this.z;
        this.z = this.w;
        int i3 = this.v;
        this.w = i3;
        int i4 = ((i2 ^ (i2 << 1)) ^ i3) ^ (i3 << 4);
        this.v = i4;
        int i5 = this.addend + 362437;
        this.addend = i5;
        return i4 + i5;
    }

    @Override // kotlin.random.Random
    public int nextBits(int i) {
        return (nextInt() >>> (32 - i)) & ((-i) >> 31);
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public XorWowRandom(int i, int i2, int i3, int i4, int i5, int i6) {
        this.x = i;
        this.y = i2;
        this.z = i3;
        this.w = i4;
        this.v = i5;
        this.addend = i6;
        int i7 = 0;
        if ((i | i2 | i3 | i4 | i5) != 0) {
            do {
                nextInt();
                i7++;
            } while (i7 < 64);
            return;
        }
        throw AnonymousClass000.A0X("Initial state must have at least one non-zero element.");
    }
}
