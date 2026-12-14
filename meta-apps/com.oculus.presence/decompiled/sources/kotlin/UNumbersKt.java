package kotlin;

/* loaded from: classes.dex */
public final class UNumbersKt {
    /* renamed from: countLeadingZeroBits-7apg3OU, reason: not valid java name */
    public static final int m304countLeadingZeroBits7apg3OU(byte b) {
        return Integer.numberOfLeadingZeros(b & 255) - 24;
    }

    /* renamed from: countOneBits-7apg3OU, reason: not valid java name */
    public static final int m308countOneBits7apg3OU(byte b) {
        return Integer.bitCount(b & 255);
    }

    /* renamed from: countTrailingZeroBits-7apg3OU, reason: not valid java name */
    public static final int m312countTrailingZeroBits7apg3OU(byte b) {
        return Integer.numberOfTrailingZeros(b | 256);
    }

    /* renamed from: countTrailingZeroBits-xj2QHRw, reason: not valid java name */
    public static final int m315countTrailingZeroBitsxj2QHRw(short s) {
        return Integer.numberOfTrailingZeros(s | UShort.MIN_VALUE);
    }

    /* renamed from: takeHighestOneBit-7apg3OU, reason: not valid java name */
    public static final byte m324takeHighestOneBit7apg3OU(byte b) {
        return (byte) Integer.highestOneBit(b & 255);
    }

    /* renamed from: takeLowestOneBit-7apg3OU, reason: not valid java name */
    public static final byte m328takeLowestOneBit7apg3OU(byte b) {
        return (byte) Integer.lowestOneBit(b & 255);
    }

    /* renamed from: countLeadingZeroBits-VKZWuLQ, reason: not valid java name */
    public static final int m305countLeadingZeroBitsVKZWuLQ(long j) {
        return Long.numberOfLeadingZeros(j);
    }

    /* renamed from: countLeadingZeroBits-WZ4Q5Ns, reason: not valid java name */
    public static final int m306countLeadingZeroBitsWZ4Q5Ns(int i) {
        return Integer.numberOfLeadingZeros(i);
    }

    /* renamed from: countLeadingZeroBits-xj2QHRw, reason: not valid java name */
    public static final int m307countLeadingZeroBitsxj2QHRw(short s) {
        return Integer.numberOfLeadingZeros(s & 65535) - 16;
    }

    /* renamed from: countOneBits-VKZWuLQ, reason: not valid java name */
    public static final int m309countOneBitsVKZWuLQ(long j) {
        return Long.bitCount(j);
    }

    /* renamed from: countOneBits-WZ4Q5Ns, reason: not valid java name */
    public static final int m310countOneBitsWZ4Q5Ns(int i) {
        return Integer.bitCount(i);
    }

    /* renamed from: countOneBits-xj2QHRw, reason: not valid java name */
    public static final int m311countOneBitsxj2QHRw(short s) {
        return Integer.bitCount(s & 65535);
    }

    /* renamed from: countTrailingZeroBits-VKZWuLQ, reason: not valid java name */
    public static final int m313countTrailingZeroBitsVKZWuLQ(long j) {
        return Long.numberOfTrailingZeros(j);
    }

    /* renamed from: countTrailingZeroBits-WZ4Q5Ns, reason: not valid java name */
    public static final int m314countTrailingZeroBitsWZ4Q5Ns(int i) {
        return Integer.numberOfTrailingZeros(i);
    }

    /* renamed from: rotateLeft-JSWoG40, reason: not valid java name */
    public static final long m316rotateLeftJSWoG40(long j, int i) {
        return Long.rotateLeft(j, i);
    }

    /* renamed from: rotateLeft-LxnNnR4, reason: not valid java name */
    public static final byte m317rotateLeftLxnNnR4(byte b, int i) {
        return NumbersKt__NumbersKt.rotateLeft(b, i);
    }

    /* renamed from: rotateLeft-V7xB4Y4, reason: not valid java name */
    public static final int m318rotateLeftV7xB4Y4(int i, int i2) {
        return Integer.rotateLeft(i, i2);
    }

    /* renamed from: rotateLeft-olVBNx4, reason: not valid java name */
    public static final short m319rotateLeftolVBNx4(short s, int i) {
        return NumbersKt__NumbersKt.rotateLeft(s, i);
    }

    /* renamed from: rotateRight-JSWoG40, reason: not valid java name */
    public static final long m320rotateRightJSWoG40(long j, int i) {
        return Long.rotateRight(j, i);
    }

    /* renamed from: rotateRight-LxnNnR4, reason: not valid java name */
    public static final byte m321rotateRightLxnNnR4(byte b, int i) {
        return NumbersKt__NumbersKt.rotateRight(b, i);
    }

    /* renamed from: rotateRight-V7xB4Y4, reason: not valid java name */
    public static final int m322rotateRightV7xB4Y4(int i, int i2) {
        return Integer.rotateRight(i, i2);
    }

    /* renamed from: rotateRight-olVBNx4, reason: not valid java name */
    public static final short m323rotateRightolVBNx4(short s, int i) {
        return NumbersKt__NumbersKt.rotateRight(s, i);
    }

    /* renamed from: takeHighestOneBit-VKZWuLQ, reason: not valid java name */
    public static final long m325takeHighestOneBitVKZWuLQ(long j) {
        return Long.highestOneBit(j);
    }

    /* renamed from: takeHighestOneBit-WZ4Q5Ns, reason: not valid java name */
    public static final int m326takeHighestOneBitWZ4Q5Ns(int i) {
        return Integer.highestOneBit(i);
    }

    /* renamed from: takeHighestOneBit-xj2QHRw, reason: not valid java name */
    public static final short m327takeHighestOneBitxj2QHRw(short s) {
        return (short) Integer.highestOneBit(s & 65535);
    }

    /* renamed from: takeLowestOneBit-VKZWuLQ, reason: not valid java name */
    public static final long m329takeLowestOneBitVKZWuLQ(long j) {
        return Long.lowestOneBit(j);
    }

    /* renamed from: takeLowestOneBit-WZ4Q5Ns, reason: not valid java name */
    public static final int m330takeLowestOneBitWZ4Q5Ns(int i) {
        return Integer.lowestOneBit(i);
    }

    /* renamed from: takeLowestOneBit-xj2QHRw, reason: not valid java name */
    public static final short m331takeLowestOneBitxj2QHRw(short s) {
        return (short) Integer.lowestOneBit(s & 65535);
    }
}
