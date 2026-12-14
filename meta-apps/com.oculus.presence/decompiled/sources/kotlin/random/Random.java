package kotlin.random;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.io.Serializable;
import kotlin.internal.PlatformImplementationsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public abstract class Random {
    public static final Default Default = new Default();
    public static final Random defaultRandom = PlatformImplementationsKt.IMPLEMENTATIONS.defaultPlatformRandom();

    public final class Default extends Random implements Serializable {
        @Override // kotlin.random.Random
        public byte[] nextBytes(byte[] bArr) {
            Intrinsics.A03(bArr, 0);
            return Random.defaultRandom.nextBytes(bArr);
        }

        public final class Serialized implements Serializable {
            public static final Serialized INSTANCE = new Serialized();
            public static final long serialVersionUID = 0;

            private final Object readResolve() {
                return Random.Default;
            }
        }

        @Override // kotlin.random.Random
        public int nextBits(int i) {
            return Random.defaultRandom.nextBits(i);
        }

        @Override // kotlin.random.Random
        public boolean nextBoolean() {
            return Random.defaultRandom.nextBoolean();
        }

        @Override // kotlin.random.Random
        public double nextDouble(double d, double d2) {
            return Random.defaultRandom.nextDouble(d, d2);
        }

        @Override // kotlin.random.Random
        public float nextFloat() {
            return Random.defaultRandom.nextFloat();
        }

        @Override // kotlin.random.Random
        public int nextInt(int i, int i2) {
            return Random.defaultRandom.nextInt(i, i2);
        }

        @Override // kotlin.random.Random
        public long nextLong(long j, long j2) {
            return Random.defaultRandom.nextLong(j, j2);
        }

        private final Object writeReplace() {
            return Serialized.INSTANCE;
        }

        public /* synthetic */ Default(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Default() {
        }

        @Override // kotlin.random.Random
        public byte[] nextBytes(byte[] bArr, int i, int i2) {
            Intrinsics.A03(bArr, 0);
            return Random.defaultRandom.nextBytes(bArr, i, i2);
        }

        @Override // kotlin.random.Random
        public double nextDouble(double d) {
            return Random.defaultRandom.nextDouble(d);
        }

        @Override // kotlin.random.Random
        public int nextInt(int i) {
            return Random.defaultRandom.nextInt(i);
        }

        @Override // kotlin.random.Random
        public long nextLong(long j) {
            return Random.defaultRandom.nextLong(j);
        }

        @Override // kotlin.random.Random
        public byte[] nextBytes(int i) {
            return Random.defaultRandom.nextBytes(i);
        }

        @Override // kotlin.random.Random
        public double nextDouble() {
            return Random.defaultRandom.nextDouble();
        }

        @Override // kotlin.random.Random
        public int nextInt() {
            return Random.defaultRandom.nextInt();
        }

        @Override // kotlin.random.Random
        public long nextLong() {
            return Random.defaultRandom.nextLong();
        }
    }

    public abstract int nextBits(int i);

    public boolean nextBoolean() {
        return nextBits(1) != 0;
    }

    public byte[] nextBytes(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return nextBytes(bArr, 0, bArr.length);
    }

    public static /* synthetic */ byte[] nextBytes$default(Random random, byte[] bArr, int i, int i2, int i3, Object obj) {
        if (obj != null) {
            throw AnonymousClass003.A0W("Super calls with default arguments not supported in this target, function: nextBytes");
        }
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = bArr.length;
        }
        return random.nextBytes(bArr, A07, i2);
    }

    public float nextFloat() {
        return nextBits(24) / 1.6777216E7f;
    }

    public long nextLong(long j, long j2) {
        long nextLong;
        long j3;
        int nextInt;
        RandomKt.checkRangeBounds(j, j2);
        long j4 = j2 - j;
        if (j4 > 0) {
            if (((-j4) & j4) == j4) {
                int i = (int) j4;
                int i2 = (int) (j4 >>> 32);
                if (i != 0) {
                    nextInt = nextBits(31 - Integer.numberOfLeadingZeros(i));
                } else if (i2 == 1) {
                    nextInt = nextInt();
                } else {
                    j3 = (nextBits(31 - Integer.numberOfLeadingZeros(i2)) << 32) + (nextInt() & 4294967295L);
                }
                j3 = nextInt & 4294967295L;
            } else {
                do {
                    nextLong = nextLong() >>> 1;
                    j3 = nextLong % j4;
                } while ((nextLong - j3) + (j4 - 1) < 0);
            }
            return j + j3;
        }
        while (true) {
            long nextLong2 = nextLong();
            if (j <= nextLong2 && nextLong2 < j2) {
                return nextLong2;
            }
        }
    }

    public double nextDouble(double d, double d2) {
        double nextDouble;
        RandomKt.checkRangeBounds(d, d2);
        double d3 = d2 - d;
        if (!Double.isInfinite(d3) || Double.isInfinite(d) || Double.isNaN(d) || Double.isInfinite(d2) || Double.isNaN(d2)) {
            nextDouble = d + (nextDouble() * d3);
        } else {
            double d4 = 2;
            double nextDouble2 = nextDouble() * ((d2 / d4) - (d / d4));
            nextDouble = d + nextDouble2 + nextDouble2;
        }
        return nextDouble >= d2 ? Math.nextAfter(d2, Double.NEGATIVE_INFINITY) : nextDouble;
    }

    public int nextInt(int i, int i2) {
        int nextInt;
        int i3;
        RandomKt.checkRangeBounds(i, i2);
        int i4 = i2 - i;
        if (i4 > 0 || i4 == Integer.MIN_VALUE) {
            if (((-i4) & i4) == i4) {
                i3 = nextBits(31 - Integer.numberOfLeadingZeros(i4));
            } else {
                do {
                    nextInt = nextInt() >>> 1;
                    i3 = nextInt % i4;
                } while ((nextInt - i3) + (i4 - 1) < 0);
            }
            return i + i3;
        }
        while (true) {
            int nextInt2 = nextInt();
            if (i <= nextInt2 && nextInt2 < i2) {
                return nextInt2;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (X.AnonymousClass001.A1V(0, r4, r9) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public byte[] nextBytes(byte[] r7, int r8, int r9) {
        /*
            r6 = this;
            r1 = 0
            kotlin.jvm.internal.Intrinsics.A03(r7, r1)
            int r4 = r7.length
            r3 = 0
            boolean r0 = X.AnonymousClass001.A1V(r1, r4, r8)
            if (r0 == 0) goto L13
            boolean r1 = X.AnonymousClass001.A1V(r1, r4, r9)
            r0 = 1
            if (r1 != 0) goto L14
        L13:
            r0 = 0
        L14:
            java.lang.String r2 = "fromIndex ("
            if (r0 == 0) goto L65
            if (r8 > r9) goto L58
            int r0 = r9 - r8
            int r4 = r0 >> 2
            r2 = 0
        L1f:
            if (r2 >= r4) goto L42
            int r5 = r6.nextInt()
            byte r0 = (byte) r5
            r7[r8] = r0
            int r1 = r8 + 1
            int r0 = r5 >>> 8
            byte r0 = (byte) r0
            r7[r1] = r0
            int r1 = r8 + 2
            int r0 = r5 >>> 16
            byte r0 = (byte) r0
            r7[r1] = r0
            int r1 = r8 + 3
            int r0 = r5 >>> 24
            byte r0 = (byte) r0
            r7[r1] = r0
            int r8 = r8 + 4
            int r2 = r2 + 1
            goto L1f
        L42:
            int r9 = r9 - r8
            int r0 = r9 << 3
            int r2 = r6.nextBits(r0)
        L49:
            if (r3 >= r9) goto L57
            int r1 = r8 + r3
            int r0 = r3 << 3
            int r0 = r2 >>> r0
            byte r0 = (byte) r0
            r7[r1] = r0
            int r3 = r3 + 1
            goto L49
        L57:
            return r7
        L58:
            java.lang.String r1 = ") must be not greater than toIndex ("
            java.lang.String r0 = ")."
            java.lang.String r0 = X.C00170Hu.A0C(r2, r1, r0, r8, r9)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        L65:
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0n(r2)
            r1.append(r8)
            java.lang.String r0 = ") or toIndex ("
            r1.append(r0)
            r1.append(r9)
            java.lang.String r0 = ") are out of range: 0.."
            r1.append(r0)
            r1.append(r4)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0Y(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.random.Random.nextBytes(byte[], int, int):byte[]");
    }

    public double nextDouble(double d) {
        return nextDouble(0.0d, d);
    }

    public int nextInt(int i) {
        return nextInt(0, i);
    }

    public long nextLong(long j) {
        return nextLong(0L, j);
    }

    public byte[] nextBytes(int i) {
        return nextBytes(new byte[i]);
    }

    public double nextDouble() {
        return PlatformRandomKt.doubleFromParts(nextBits(26), nextBits(27));
    }

    public int nextInt() {
        return nextBits(32);
    }

    public long nextLong() {
        return (nextInt() << 32) + nextInt();
    }
}
