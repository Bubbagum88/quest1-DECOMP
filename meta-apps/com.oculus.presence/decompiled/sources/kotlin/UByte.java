package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.UIntRange;

/* loaded from: classes.dex */
public final class UByte implements Comparable {
    public static final Companion Companion = new Companion();
    public static final byte MAX_VALUE = -1;
    public static final byte MIN_VALUE = 0;
    public static final int SIZE_BITS = 8;
    public static final int SIZE_BYTES = 1;
    public final byte data;

    /* renamed from: and-7apg3OU, reason: not valid java name */
    public static final byte m72and7apg3OU(byte b, byte b2) {
        return (byte) (b & b2);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static byte m79constructorimpl(byte b) {
        return b;
    }

    public static /* synthetic */ void getData$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m91hashCodeimpl(byte b) {
        return b;
    }

    /* renamed from: or-7apg3OU, reason: not valid java name */
    public static final byte m102or7apg3OU(byte b, byte b2) {
        return (byte) (b | b2);
    }

    /* renamed from: toByte-impl, reason: not valid java name */
    public static final byte m116toByteimpl(byte b) {
        return b;
    }

    /* renamed from: toDouble-impl, reason: not valid java name */
    public static final double m117toDoubleimpl(byte b) {
        return b & 255;
    }

    /* renamed from: toFloat-impl, reason: not valid java name */
    public static final float m118toFloatimpl(byte b) {
        return b & 255;
    }

    /* renamed from: toInt-impl, reason: not valid java name */
    public static final int m119toIntimpl(byte b) {
        return b & 255;
    }

    /* renamed from: toShort-impl, reason: not valid java name */
    public static final short m121toShortimpl(byte b) {
        return (short) (b & 255);
    }

    /* renamed from: toUByte-w2LRezQ, reason: not valid java name */
    public static final byte m123toUBytew2LRezQ(byte b) {
        return b;
    }

    /* renamed from: toUShort-Mh2AYeg, reason: not valid java name */
    public static final short m126toUShortMh2AYeg(byte b) {
        return (short) (b & 255);
    }

    /* renamed from: xor-7apg3OU, reason: not valid java name */
    public static final byte m127xor7apg3OU(byte b, byte b2) {
        return (byte) (b ^ b2);
    }

    public boolean equals(Object obj) {
        return m85equalsimpl(this.data, obj);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ byte m128unboximpl() {
        return this.data;
    }

    /* renamed from: compareTo-WZ4Q5Ns, reason: not valid java name */
    public static final int m77compareToWZ4Q5Ns(byte b, int i) {
        return UnsignedKt.uintCompare(b & 255, i);
    }

    /* renamed from: compareTo-xj2QHRw, reason: not valid java name */
    public static final int m78compareToxj2QHRw(byte b, short s) {
        return Intrinsics.compare(b & 255, s & 65535);
    }

    /* renamed from: dec-w2LRezQ, reason: not valid java name */
    public static final byte m80decw2LRezQ(byte b) {
        return (byte) (b - 1);
    }

    /* renamed from: div-7apg3OU, reason: not valid java name */
    public static final int m81div7apg3OU(byte b, byte b2) {
        return UnsignedKt.m408uintDivideJ1ME1BU(b & 255, b2 & 255);
    }

    /* renamed from: div-WZ4Q5Ns, reason: not valid java name */
    public static final int m83divWZ4Q5Ns(byte b, int i) {
        return UnsignedKt.m408uintDivideJ1ME1BU(b & 255, i);
    }

    /* renamed from: div-xj2QHRw, reason: not valid java name */
    public static final int m84divxj2QHRw(byte b, short s) {
        return UnsignedKt.m408uintDivideJ1ME1BU(b & 255, s & 65535);
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m85equalsimpl(byte b, Object obj) {
        return (obj instanceof UByte) && b == ((UByte) obj).data;
    }

    /* renamed from: floorDiv-7apg3OU, reason: not valid java name */
    public static final int m87floorDiv7apg3OU(byte b, byte b2) {
        return UnsignedKt.m408uintDivideJ1ME1BU(b & 255, b2 & 255);
    }

    /* renamed from: floorDiv-WZ4Q5Ns, reason: not valid java name */
    public static final int m89floorDivWZ4Q5Ns(byte b, int i) {
        return UnsignedKt.m408uintDivideJ1ME1BU(b & 255, i);
    }

    /* renamed from: floorDiv-xj2QHRw, reason: not valid java name */
    public static final int m90floorDivxj2QHRw(byte b, short s) {
        return UnsignedKt.m408uintDivideJ1ME1BU(b & 255, s & 65535);
    }

    /* renamed from: inc-w2LRezQ, reason: not valid java name */
    public static final byte m92incw2LRezQ(byte b) {
        return (byte) (b + 1);
    }

    /* renamed from: inv-w2LRezQ, reason: not valid java name */
    public static final byte m93invw2LRezQ(byte b) {
        return (byte) (b ^ (-1));
    }

    /* renamed from: minus-7apg3OU, reason: not valid java name */
    public static final int m94minus7apg3OU(byte b, byte b2) {
        return (b & 255) - (b2 & 255);
    }

    /* renamed from: minus-WZ4Q5Ns, reason: not valid java name */
    public static final int m96minusWZ4Q5Ns(byte b, int i) {
        return (b & 255) - i;
    }

    /* renamed from: minus-xj2QHRw, reason: not valid java name */
    public static final int m97minusxj2QHRw(byte b, short s) {
        return (b & 255) - (s & 65535);
    }

    /* renamed from: mod-7apg3OU, reason: not valid java name */
    public static final byte m98mod7apg3OU(byte b, byte b2) {
        return (byte) UnsignedKt.m409uintRemainderJ1ME1BU(b & 255, b2 & 255);
    }

    /* renamed from: mod-WZ4Q5Ns, reason: not valid java name */
    public static final int m100modWZ4Q5Ns(byte b, int i) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(b & 255, i);
    }

    /* renamed from: mod-xj2QHRw, reason: not valid java name */
    public static final short m101modxj2QHRw(byte b, short s) {
        return (short) UnsignedKt.m409uintRemainderJ1ME1BU(b & 255, s & 65535);
    }

    /* renamed from: plus-7apg3OU, reason: not valid java name */
    public static final int m103plus7apg3OU(byte b, byte b2) {
        return (b & 255) + (b2 & 255);
    }

    /* renamed from: plus-WZ4Q5Ns, reason: not valid java name */
    public static final int m105plusWZ4Q5Ns(byte b, int i) {
        return (b & 255) + i;
    }

    /* renamed from: plus-xj2QHRw, reason: not valid java name */
    public static final int m106plusxj2QHRw(byte b, short s) {
        return (b & 255) + (s & 65535);
    }

    /* renamed from: rangeTo-7apg3OU, reason: not valid java name */
    public static final UIntRange m107rangeTo7apg3OU(byte b, byte b2) {
        return new UIntRange(b & 255, b2 & 255);
    }

    /* renamed from: rem-7apg3OU, reason: not valid java name */
    public static final int m108rem7apg3OU(byte b, byte b2) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(b & 255, b2 & 255);
    }

    /* renamed from: rem-WZ4Q5Ns, reason: not valid java name */
    public static final int m110remWZ4Q5Ns(byte b, int i) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(b & 255, i);
    }

    /* renamed from: rem-xj2QHRw, reason: not valid java name */
    public static final int m111remxj2QHRw(byte b, short s) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(b & 255, s & 65535);
    }

    /* renamed from: times-7apg3OU, reason: not valid java name */
    public static final int m112times7apg3OU(byte b, byte b2) {
        return (b & 255) * (b2 & 255);
    }

    /* renamed from: times-WZ4Q5Ns, reason: not valid java name */
    public static final int m114timesWZ4Q5Ns(byte b, int i) {
        return (b & 255) * i;
    }

    /* renamed from: times-xj2QHRw, reason: not valid java name */
    public static final int m115timesxj2QHRw(byte b, short s) {
        return (b & 255) * (s & 65535);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m122toStringimpl(byte b) {
        return String.valueOf(b & 255);
    }

    /* renamed from: toUInt-pVg5ArA, reason: not valid java name */
    public static final int m124toUIntpVg5ArA(byte b) {
        return b & 255;
    }

    @Override // java.lang.Comparable
    public /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return AnonymousClass002.A07(this.data, ((UByte) obj).data);
    }

    public String toString() {
        return String.valueOf(this.data & 255);
    }

    public /* synthetic */ UByte(byte b) {
        this.data = b;
    }

    /* renamed from: compareTo-7apg3OU, reason: not valid java name */
    public static int m75compareTo7apg3OU(byte b, byte b2) {
        return AnonymousClass002.A07(b, b2);
    }

    /* renamed from: compareTo-VKZWuLQ, reason: not valid java name */
    public static final int m76compareToVKZWuLQ(byte b, long j) {
        return UnsignedKt.ulongCompare(AnonymousClass001.A0R(b), j);
    }

    /* renamed from: div-VKZWuLQ, reason: not valid java name */
    public static final long m82divVKZWuLQ(byte b, long j) {
        return UnsignedKt.m410ulongDivideeb3DHEI(AnonymousClass001.A0R(b), j);
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m86equalsimpl0(byte b, byte b2) {
        return AnonymousClass000.A1V(b, b2);
    }

    /* renamed from: floorDiv-VKZWuLQ, reason: not valid java name */
    public static final long m88floorDivVKZWuLQ(byte b, long j) {
        return UnsignedKt.m410ulongDivideeb3DHEI(AnonymousClass001.A0R(b), j);
    }

    /* renamed from: minus-VKZWuLQ, reason: not valid java name */
    public static final long m95minusVKZWuLQ(byte b, long j) {
        return AnonymousClass001.A0R(b) - j;
    }

    /* renamed from: mod-VKZWuLQ, reason: not valid java name */
    public static final long m99modVKZWuLQ(byte b, long j) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(AnonymousClass001.A0R(b), j);
    }

    /* renamed from: plus-VKZWuLQ, reason: not valid java name */
    public static final long m104plusVKZWuLQ(byte b, long j) {
        return AnonymousClass001.A0R(b) + j;
    }

    /* renamed from: rem-VKZWuLQ, reason: not valid java name */
    public static final long m109remVKZWuLQ(byte b, long j) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(AnonymousClass001.A0R(b), j);
    }

    /* renamed from: times-VKZWuLQ, reason: not valid java name */
    public static final long m113timesVKZWuLQ(byte b, long j) {
        return AnonymousClass001.A0R(b) * j;
    }

    /* renamed from: toLong-impl, reason: not valid java name */
    public static final long m120toLongimpl(byte b) {
        return AnonymousClass001.A0R(b);
    }

    /* renamed from: toULong-s-VKNKU, reason: not valid java name */
    public static final long m125toULongsVKNKU(byte b) {
        return AnonymousClass001.A0R(b);
    }

    public int hashCode() {
        return this.data;
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* renamed from: compareTo-7apg3OU, reason: not valid java name */
    private int m74compareTo7apg3OU(byte b) {
        return AnonymousClass002.A07(this.data, b);
    }
}
