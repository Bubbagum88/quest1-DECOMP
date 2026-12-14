package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.ranges.ULongRange;

/* loaded from: classes.dex */
public final class ULong implements Comparable {
    public static final Companion Companion = new Companion();
    public static final long MAX_VALUE = -1;
    public static final long MIN_VALUE = 0;
    public static final int SIZE_BITS = 64;
    public static final int SIZE_BYTES = 8;
    public final long data;

    /* renamed from: constructor-impl, reason: not valid java name */
    public static long m233constructorimpl(long j) {
        return j;
    }

    public static /* synthetic */ void getData$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m245hashCodeimpl(long j) {
        return (int) (j ^ (j >>> 32));
    }

    /* renamed from: toByte-impl, reason: not valid java name */
    public static final byte m272toByteimpl(long j) {
        return (byte) j;
    }

    /* renamed from: toInt-impl, reason: not valid java name */
    public static final int m275toIntimpl(long j) {
        return (int) j;
    }

    /* renamed from: toLong-impl, reason: not valid java name */
    public static final long m276toLongimpl(long j) {
        return j;
    }

    /* renamed from: toShort-impl, reason: not valid java name */
    public static final short m277toShortimpl(long j) {
        return (short) j;
    }

    /* renamed from: toUByte-w2LRezQ, reason: not valid java name */
    public static final byte m279toUBytew2LRezQ(long j) {
        return (byte) j;
    }

    /* renamed from: toULong-s-VKNKU, reason: not valid java name */
    public static final long m281toULongsVKNKU(long j) {
        return j;
    }

    /* renamed from: toUShort-Mh2AYeg, reason: not valid java name */
    public static final short m282toUShortMh2AYeg(long j) {
        return (short) j;
    }

    public boolean equals(Object obj) {
        return m239equalsimpl(this.data, obj);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ long m284unboximpl() {
        return this.data;
    }

    /* renamed from: dec-s-VKNKU, reason: not valid java name */
    public static final long m234decsVKNKU(long j) {
        return j - 1;
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m239equalsimpl(long j, Object obj) {
        return (obj instanceof ULong) && j == ((ULong) obj).data;
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m240equalsimpl0(long j, long j2) {
        return AnonymousClass000.A1T((j > j2 ? 1 : (j == j2 ? 0 : -1)));
    }

    /* renamed from: inc-s-VKNKU, reason: not valid java name */
    public static final long m246incsVKNKU(long j) {
        return j + 1;
    }

    /* renamed from: inv-s-VKNKU, reason: not valid java name */
    public static final long m247invsVKNKU(long j) {
        return j ^ (-1);
    }

    /* renamed from: rangeTo-VKZWuLQ, reason: not valid java name */
    public static final ULongRange m261rangeToVKZWuLQ(long j, long j2) {
        return new ULongRange(j, j2);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m278toStringimpl(long j) {
        return UnsignedKt.ulongToString(j, 10);
    }

    /* renamed from: toUInt-pVg5ArA, reason: not valid java name */
    public static final int m280toUIntpVg5ArA(long j) {
        return (int) j;
    }

    @Override // java.lang.Comparable
    public /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return UnsignedKt.ulongCompare(this.data, ((ULong) obj).data);
    }

    public int hashCode() {
        long j = this.data;
        return (int) (j ^ (j >>> 32));
    }

    public String toString() {
        return UnsignedKt.ulongToString(this.data, 10);
    }

    public /* synthetic */ ULong(long j) {
        this.data = j;
    }

    /* renamed from: compareTo-7apg3OU, reason: not valid java name */
    public static final int m228compareTo7apg3OU(long j, byte b) {
        return UnsignedKt.ulongCompare(j, AnonymousClass001.A0R(b));
    }

    /* renamed from: compareTo-VKZWuLQ, reason: not valid java name */
    public static int m230compareToVKZWuLQ(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2);
    }

    /* renamed from: compareTo-WZ4Q5Ns, reason: not valid java name */
    public static final int m231compareToWZ4Q5Ns(long j, int i) {
        return UnsignedKt.ulongCompare(j, AnonymousClass001.A0S(i));
    }

    /* renamed from: compareTo-xj2QHRw, reason: not valid java name */
    public static final int m232compareToxj2QHRw(long j, short s) {
        return UnsignedKt.ulongCompare(j, AnonymousClass001.A0T(s));
    }

    /* renamed from: div-7apg3OU, reason: not valid java name */
    public static final long m235div7apg3OU(long j, byte b) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, AnonymousClass001.A0R(b));
    }

    /* renamed from: div-VKZWuLQ, reason: not valid java name */
    public static final long m236divVKZWuLQ(long j, long j2) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, j2);
    }

    /* renamed from: div-WZ4Q5Ns, reason: not valid java name */
    public static final long m237divWZ4Q5Ns(long j, int i) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, AnonymousClass001.A0S(i));
    }

    /* renamed from: div-xj2QHRw, reason: not valid java name */
    public static final long m238divxj2QHRw(long j, short s) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, AnonymousClass001.A0T(s));
    }

    /* renamed from: floorDiv-7apg3OU, reason: not valid java name */
    public static final long m241floorDiv7apg3OU(long j, byte b) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, AnonymousClass001.A0R(b));
    }

    /* renamed from: floorDiv-VKZWuLQ, reason: not valid java name */
    public static final long m242floorDivVKZWuLQ(long j, long j2) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, j2);
    }

    /* renamed from: floorDiv-WZ4Q5Ns, reason: not valid java name */
    public static final long m243floorDivWZ4Q5Ns(long j, int i) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, AnonymousClass001.A0S(i));
    }

    /* renamed from: floorDiv-xj2QHRw, reason: not valid java name */
    public static final long m244floorDivxj2QHRw(long j, short s) {
        return UnsignedKt.m410ulongDivideeb3DHEI(j, AnonymousClass001.A0T(s));
    }

    /* renamed from: minus-7apg3OU, reason: not valid java name */
    public static final long m248minus7apg3OU(long j, byte b) {
        return j - AnonymousClass001.A0R(b);
    }

    /* renamed from: minus-WZ4Q5Ns, reason: not valid java name */
    public static final long m250minusWZ4Q5Ns(long j, int i) {
        return j - AnonymousClass001.A0S(i);
    }

    /* renamed from: minus-xj2QHRw, reason: not valid java name */
    public static final long m251minusxj2QHRw(long j, short s) {
        return j - AnonymousClass001.A0T(s);
    }

    /* renamed from: mod-7apg3OU, reason: not valid java name */
    public static final byte m252mod7apg3OU(long j, byte b) {
        return (byte) UnsignedKt.m411ulongRemaindereb3DHEI(j, AnonymousClass001.A0R(b));
    }

    /* renamed from: mod-VKZWuLQ, reason: not valid java name */
    public static final long m253modVKZWuLQ(long j, long j2) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(j, j2);
    }

    /* renamed from: mod-WZ4Q5Ns, reason: not valid java name */
    public static final int m254modWZ4Q5Ns(long j, int i) {
        return (int) UnsignedKt.m411ulongRemaindereb3DHEI(j, AnonymousClass001.A0S(i));
    }

    /* renamed from: mod-xj2QHRw, reason: not valid java name */
    public static final short m255modxj2QHRw(long j, short s) {
        return (short) UnsignedKt.m411ulongRemaindereb3DHEI(j, AnonymousClass001.A0T(s));
    }

    /* renamed from: plus-7apg3OU, reason: not valid java name */
    public static final long m257plus7apg3OU(long j, byte b) {
        return j + AnonymousClass001.A0R(b);
    }

    /* renamed from: plus-WZ4Q5Ns, reason: not valid java name */
    public static final long m259plusWZ4Q5Ns(long j, int i) {
        return j + AnonymousClass001.A0S(i);
    }

    /* renamed from: plus-xj2QHRw, reason: not valid java name */
    public static final long m260plusxj2QHRw(long j, short s) {
        return j + AnonymousClass001.A0T(s);
    }

    /* renamed from: rem-7apg3OU, reason: not valid java name */
    public static final long m262rem7apg3OU(long j, byte b) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(j, AnonymousClass001.A0R(b));
    }

    /* renamed from: rem-VKZWuLQ, reason: not valid java name */
    public static final long m263remVKZWuLQ(long j, long j2) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(j, j2);
    }

    /* renamed from: rem-WZ4Q5Ns, reason: not valid java name */
    public static final long m264remWZ4Q5Ns(long j, int i) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(j, AnonymousClass001.A0S(i));
    }

    /* renamed from: rem-xj2QHRw, reason: not valid java name */
    public static final long m265remxj2QHRw(long j, short s) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(j, AnonymousClass001.A0T(s));
    }

    /* renamed from: times-7apg3OU, reason: not valid java name */
    public static final long m268times7apg3OU(long j, byte b) {
        return j * AnonymousClass001.A0R(b);
    }

    /* renamed from: times-WZ4Q5Ns, reason: not valid java name */
    public static final long m270timesWZ4Q5Ns(long j, int i) {
        return j * AnonymousClass001.A0S(i);
    }

    /* renamed from: times-xj2QHRw, reason: not valid java name */
    public static final long m271timesxj2QHRw(long j, short s) {
        return j * AnonymousClass001.A0T(s);
    }

    /* renamed from: toDouble-impl, reason: not valid java name */
    public static final double m273toDoubleimpl(long j) {
        return UnsignedKt.ulongToDouble(j);
    }

    /* renamed from: toFloat-impl, reason: not valid java name */
    public static final float m274toFloatimpl(long j) {
        return (float) UnsignedKt.ulongToDouble(j);
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    /* renamed from: and-VKZWuLQ, reason: not valid java name */
    public static final long m226andVKZWuLQ(long j, long j2) {
        return j & j2;
    }

    /* renamed from: minus-VKZWuLQ, reason: not valid java name */
    public static final long m249minusVKZWuLQ(long j, long j2) {
        return j - j2;
    }

    /* renamed from: or-VKZWuLQ, reason: not valid java name */
    public static final long m256orVKZWuLQ(long j, long j2) {
        return j | j2;
    }

    /* renamed from: plus-VKZWuLQ, reason: not valid java name */
    public static final long m258plusVKZWuLQ(long j, long j2) {
        return j + j2;
    }

    /* renamed from: shl-s-VKNKU, reason: not valid java name */
    public static final long m266shlsVKNKU(long j, int i) {
        return j << i;
    }

    /* renamed from: shr-s-VKNKU, reason: not valid java name */
    public static final long m267shrsVKNKU(long j, int i) {
        return j >>> i;
    }

    /* renamed from: times-VKZWuLQ, reason: not valid java name */
    public static final long m269timesVKZWuLQ(long j, long j2) {
        return j * j2;
    }

    /* renamed from: xor-VKZWuLQ, reason: not valid java name */
    public static final long m283xorVKZWuLQ(long j, long j2) {
        return j ^ j2;
    }

    /* renamed from: compareTo-VKZWuLQ, reason: not valid java name */
    private int m229compareToVKZWuLQ(long j) {
        return UnsignedKt.ulongCompare(this.data, j);
    }
}
