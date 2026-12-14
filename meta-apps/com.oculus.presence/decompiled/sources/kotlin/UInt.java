package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.ranges.UIntRange;

/* loaded from: classes.dex */
public final class UInt implements Comparable {
    public static final Companion Companion = new Companion();
    public static final int MAX_VALUE = -1;
    public static final int MIN_VALUE = 0;
    public static final int SIZE_BITS = 32;
    public static final int SIZE_BYTES = 4;
    public final int data;

    /* renamed from: constructor-impl, reason: not valid java name */
    public static int m155constructorimpl(int i) {
        return i;
    }

    public static /* synthetic */ void getData$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m167hashCodeimpl(int i) {
        return i;
    }

    /* renamed from: toByte-impl, reason: not valid java name */
    public static final byte m194toByteimpl(int i) {
        return (byte) i;
    }

    /* renamed from: toInt-impl, reason: not valid java name */
    public static final int m197toIntimpl(int i) {
        return i;
    }

    /* renamed from: toShort-impl, reason: not valid java name */
    public static final short m199toShortimpl(int i) {
        return (short) i;
    }

    /* renamed from: toUInt-pVg5ArA, reason: not valid java name */
    public static final int m202toUIntpVg5ArA(int i) {
        return i;
    }

    public boolean equals(Object obj) {
        return m161equalsimpl(this.data, obj);
    }

    public int hashCode() {
        return this.data;
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ int m206unboximpl() {
        return this.data;
    }

    /* renamed from: compareTo-7apg3OU, reason: not valid java name */
    public static final int m150compareTo7apg3OU(int i, byte b) {
        return UnsignedKt.uintCompare(i, b & 255);
    }

    /* renamed from: dec-pVg5ArA, reason: not valid java name */
    public static final int m156decpVg5ArA(int i) {
        return i - 1;
    }

    /* renamed from: div-7apg3OU, reason: not valid java name */
    public static final int m157div7apg3OU(int i, byte b) {
        return UnsignedKt.m408uintDivideJ1ME1BU(i, b & 255);
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m161equalsimpl(int i, Object obj) {
        return (obj instanceof UInt) && i == ((UInt) obj).data;
    }

    /* renamed from: floorDiv-7apg3OU, reason: not valid java name */
    public static final int m163floorDiv7apg3OU(int i, byte b) {
        return UnsignedKt.m408uintDivideJ1ME1BU(i, b & 255);
    }

    /* renamed from: inc-pVg5ArA, reason: not valid java name */
    public static final int m168incpVg5ArA(int i) {
        return i + 1;
    }

    /* renamed from: inv-pVg5ArA, reason: not valid java name */
    public static final int m169invpVg5ArA(int i) {
        return i ^ (-1);
    }

    /* renamed from: minus-7apg3OU, reason: not valid java name */
    public static final int m170minus7apg3OU(int i, byte b) {
        return i - (b & 255);
    }

    /* renamed from: mod-7apg3OU, reason: not valid java name */
    public static final byte m174mod7apg3OU(int i, byte b) {
        return (byte) UnsignedKt.m409uintRemainderJ1ME1BU(i, b & 255);
    }

    /* renamed from: plus-7apg3OU, reason: not valid java name */
    public static final int m179plus7apg3OU(int i, byte b) {
        return i + (b & 255);
    }

    /* renamed from: rangeTo-WZ4Q5Ns, reason: not valid java name */
    public static final UIntRange m183rangeToWZ4Q5Ns(int i, int i2) {
        return new UIntRange(i, i2);
    }

    /* renamed from: rem-7apg3OU, reason: not valid java name */
    public static final int m184rem7apg3OU(int i, byte b) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(i, b & 255);
    }

    /* renamed from: times-7apg3OU, reason: not valid java name */
    public static final int m190times7apg3OU(int i, byte b) {
        return i * (b & 255);
    }

    /* renamed from: toUByte-w2LRezQ, reason: not valid java name */
    public static final byte m201toUBytew2LRezQ(int i) {
        return (byte) i;
    }

    /* renamed from: toUShort-Mh2AYeg, reason: not valid java name */
    public static final short m204toUShortMh2AYeg(int i) {
        return (short) i;
    }

    @Override // java.lang.Comparable
    public /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return UnsignedKt.uintCompare(this.data, ((UInt) obj).data);
    }

    public String toString() {
        return String.valueOf(AnonymousClass001.A0S(this.data));
    }

    public /* synthetic */ UInt(int i) {
        this.data = i;
    }

    /* renamed from: compareTo-VKZWuLQ, reason: not valid java name */
    public static final int m151compareToVKZWuLQ(int i, long j) {
        return UnsignedKt.ulongCompare(AnonymousClass001.A0S(i), j);
    }

    /* renamed from: compareTo-WZ4Q5Ns, reason: not valid java name */
    public static int m153compareToWZ4Q5Ns(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2);
    }

    /* renamed from: compareTo-xj2QHRw, reason: not valid java name */
    public static final int m154compareToxj2QHRw(int i, short s) {
        return UnsignedKt.uintCompare(i, s & 65535);
    }

    /* renamed from: div-VKZWuLQ, reason: not valid java name */
    public static final long m158divVKZWuLQ(int i, long j) {
        return UnsignedKt.m410ulongDivideeb3DHEI(AnonymousClass001.A0S(i), j);
    }

    /* renamed from: div-WZ4Q5Ns, reason: not valid java name */
    public static final int m159divWZ4Q5Ns(int i, int i2) {
        return UnsignedKt.m408uintDivideJ1ME1BU(i, i2);
    }

    /* renamed from: div-xj2QHRw, reason: not valid java name */
    public static final int m160divxj2QHRw(int i, short s) {
        return UnsignedKt.m408uintDivideJ1ME1BU(i, s & 65535);
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m162equalsimpl0(int i, int i2) {
        return AnonymousClass000.A1V(i, i2);
    }

    /* renamed from: floorDiv-VKZWuLQ, reason: not valid java name */
    public static final long m164floorDivVKZWuLQ(int i, long j) {
        return UnsignedKt.m410ulongDivideeb3DHEI(AnonymousClass001.A0S(i), j);
    }

    /* renamed from: floorDiv-WZ4Q5Ns, reason: not valid java name */
    public static final int m165floorDivWZ4Q5Ns(int i, int i2) {
        return UnsignedKt.m408uintDivideJ1ME1BU(i, i2);
    }

    /* renamed from: floorDiv-xj2QHRw, reason: not valid java name */
    public static final int m166floorDivxj2QHRw(int i, short s) {
        return UnsignedKt.m408uintDivideJ1ME1BU(i, s & 65535);
    }

    /* renamed from: minus-VKZWuLQ, reason: not valid java name */
    public static final long m171minusVKZWuLQ(int i, long j) {
        return AnonymousClass001.A0S(i) - j;
    }

    /* renamed from: minus-xj2QHRw, reason: not valid java name */
    public static final int m173minusxj2QHRw(int i, short s) {
        return i - (s & 65535);
    }

    /* renamed from: mod-VKZWuLQ, reason: not valid java name */
    public static final long m175modVKZWuLQ(int i, long j) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(AnonymousClass001.A0S(i), j);
    }

    /* renamed from: mod-WZ4Q5Ns, reason: not valid java name */
    public static final int m176modWZ4Q5Ns(int i, int i2) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(i, i2);
    }

    /* renamed from: mod-xj2QHRw, reason: not valid java name */
    public static final short m177modxj2QHRw(int i, short s) {
        return (short) UnsignedKt.m409uintRemainderJ1ME1BU(i, s & 65535);
    }

    /* renamed from: plus-VKZWuLQ, reason: not valid java name */
    public static final long m180plusVKZWuLQ(int i, long j) {
        return AnonymousClass001.A0S(i) + j;
    }

    /* renamed from: plus-xj2QHRw, reason: not valid java name */
    public static final int m182plusxj2QHRw(int i, short s) {
        return i + (s & 65535);
    }

    /* renamed from: rem-VKZWuLQ, reason: not valid java name */
    public static final long m185remVKZWuLQ(int i, long j) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(AnonymousClass001.A0S(i), j);
    }

    /* renamed from: rem-WZ4Q5Ns, reason: not valid java name */
    public static final int m186remWZ4Q5Ns(int i, int i2) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(i, i2);
    }

    /* renamed from: rem-xj2QHRw, reason: not valid java name */
    public static final int m187remxj2QHRw(int i, short s) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(i, s & 65535);
    }

    /* renamed from: times-VKZWuLQ, reason: not valid java name */
    public static final long m191timesVKZWuLQ(int i, long j) {
        return AnonymousClass001.A0S(i) * j;
    }

    /* renamed from: times-xj2QHRw, reason: not valid java name */
    public static final int m193timesxj2QHRw(int i, short s) {
        return i * (s & 65535);
    }

    /* renamed from: toDouble-impl, reason: not valid java name */
    public static final double m195toDoubleimpl(int i) {
        return UnsignedKt.uintToDouble(i);
    }

    /* renamed from: toFloat-impl, reason: not valid java name */
    public static final float m196toFloatimpl(int i) {
        return (float) UnsignedKt.uintToDouble(i);
    }

    /* renamed from: toLong-impl, reason: not valid java name */
    public static final long m198toLongimpl(int i) {
        return AnonymousClass001.A0S(i);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m200toStringimpl(int i) {
        return String.valueOf(AnonymousClass001.A0S(i));
    }

    /* renamed from: toULong-s-VKNKU, reason: not valid java name */
    public static final long m203toULongsVKNKU(int i) {
        return AnonymousClass001.A0S(i);
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* renamed from: and-WZ4Q5Ns, reason: not valid java name */
    public static final int m148andWZ4Q5Ns(int i, int i2) {
        return i & i2;
    }

    /* renamed from: minus-WZ4Q5Ns, reason: not valid java name */
    public static final int m172minusWZ4Q5Ns(int i, int i2) {
        return i - i2;
    }

    /* renamed from: or-WZ4Q5Ns, reason: not valid java name */
    public static final int m178orWZ4Q5Ns(int i, int i2) {
        return i | i2;
    }

    /* renamed from: plus-WZ4Q5Ns, reason: not valid java name */
    public static final int m181plusWZ4Q5Ns(int i, int i2) {
        return i + i2;
    }

    /* renamed from: shl-pVg5ArA, reason: not valid java name */
    public static final int m188shlpVg5ArA(int i, int i2) {
        return i << i2;
    }

    /* renamed from: shr-pVg5ArA, reason: not valid java name */
    public static final int m189shrpVg5ArA(int i, int i2) {
        return i >>> i2;
    }

    /* renamed from: times-WZ4Q5Ns, reason: not valid java name */
    public static final int m192timesWZ4Q5Ns(int i, int i2) {
        return i * i2;
    }

    /* renamed from: xor-WZ4Q5Ns, reason: not valid java name */
    public static final int m205xorWZ4Q5Ns(int i, int i2) {
        return i ^ i2;
    }

    /* renamed from: compareTo-WZ4Q5Ns, reason: not valid java name */
    private int m152compareToWZ4Q5Ns(int i) {
        return UnsignedKt.uintCompare(this.data, i);
    }
}
