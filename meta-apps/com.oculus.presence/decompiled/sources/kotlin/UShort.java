package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.UIntRange;

/* loaded from: classes.dex */
public final class UShort implements Comparable {
    public static final Companion Companion = new Companion();
    public static final short MAX_VALUE = -1;
    public static final short MIN_VALUE = 0;
    public static final int SIZE_BITS = 16;
    public static final int SIZE_BYTES = 2;
    public final short data;

    /* renamed from: and-xj2QHRw, reason: not valid java name */
    public static final short m332andxj2QHRw(short s, short s2) {
        return (short) (s & s2);
    }

    /* renamed from: constructor-impl, reason: not valid java name */
    public static short m339constructorimpl(short s) {
        return s;
    }

    public static /* synthetic */ void getData$annotations() {
    }

    /* renamed from: hashCode-impl, reason: not valid java name */
    public static int m351hashCodeimpl(short s) {
        return s;
    }

    /* renamed from: or-xj2QHRw, reason: not valid java name */
    public static final short m362orxj2QHRw(short s, short s2) {
        return (short) (s | s2);
    }

    /* renamed from: toByte-impl, reason: not valid java name */
    public static final byte m376toByteimpl(short s) {
        return (byte) s;
    }

    /* renamed from: toDouble-impl, reason: not valid java name */
    public static final double m377toDoubleimpl(short s) {
        return s & 65535;
    }

    /* renamed from: toFloat-impl, reason: not valid java name */
    public static final float m378toFloatimpl(short s) {
        return s & 65535;
    }

    /* renamed from: toInt-impl, reason: not valid java name */
    public static final int m379toIntimpl(short s) {
        return s & 65535;
    }

    /* renamed from: toShort-impl, reason: not valid java name */
    public static final short m381toShortimpl(short s) {
        return s;
    }

    /* renamed from: toUShort-Mh2AYeg, reason: not valid java name */
    public static final short m386toUShortMh2AYeg(short s) {
        return s;
    }

    /* renamed from: xor-xj2QHRw, reason: not valid java name */
    public static final short m387xorxj2QHRw(short s, short s2) {
        return (short) (s ^ s2);
    }

    public boolean equals(Object obj) {
        return m345equalsimpl(this.data, obj);
    }

    /* renamed from: unbox-impl, reason: not valid java name */
    public final /* synthetic */ short m388unboximpl() {
        return this.data;
    }

    /* renamed from: dec-Mh2AYeg, reason: not valid java name */
    public static final short m340decMh2AYeg(short s) {
        return (short) (s - 1);
    }

    /* renamed from: equals-impl, reason: not valid java name */
    public static boolean m345equalsimpl(short s, Object obj) {
        return (obj instanceof UShort) && s == ((UShort) obj).data;
    }

    /* renamed from: inc-Mh2AYeg, reason: not valid java name */
    public static final short m352incMh2AYeg(short s) {
        return (short) (s + 1);
    }

    /* renamed from: inv-Mh2AYeg, reason: not valid java name */
    public static final short m353invMh2AYeg(short s) {
        return (short) (s ^ (-1));
    }

    /* renamed from: toUByte-w2LRezQ, reason: not valid java name */
    public static final byte m383toUBytew2LRezQ(short s) {
        return (byte) s;
    }

    @Override // java.lang.Comparable
    public /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return Intrinsics.compare(this.data & 65535, ((UShort) obj).data & 65535);
    }

    public String toString() {
        return m382toStringimpl(this.data);
    }

    public /* synthetic */ UShort(short s) {
        this.data = s;
    }

    /* renamed from: compareTo-7apg3OU, reason: not valid java name */
    public static final int m334compareTo7apg3OU(short s, byte b) {
        return Intrinsics.compare(s & 65535, b & 255);
    }

    /* renamed from: compareTo-VKZWuLQ, reason: not valid java name */
    public static final int m335compareToVKZWuLQ(short s, long j) {
        return UnsignedKt.ulongCompare(AnonymousClass001.A0T(s), j);
    }

    /* renamed from: compareTo-WZ4Q5Ns, reason: not valid java name */
    public static final int m336compareToWZ4Q5Ns(short s, int i) {
        return UnsignedKt.uintCompare(s & 65535, i);
    }

    /* renamed from: compareTo-xj2QHRw, reason: not valid java name */
    public static int m338compareToxj2QHRw(short s, short s2) {
        return Intrinsics.compare(s & 65535, s2 & 65535);
    }

    /* renamed from: div-7apg3OU, reason: not valid java name */
    public static final int m341div7apg3OU(short s, byte b) {
        return UnsignedKt.m408uintDivideJ1ME1BU(s & 65535, b & 255);
    }

    /* renamed from: div-VKZWuLQ, reason: not valid java name */
    public static final long m342divVKZWuLQ(short s, long j) {
        return UnsignedKt.m410ulongDivideeb3DHEI(AnonymousClass001.A0T(s), j);
    }

    /* renamed from: div-WZ4Q5Ns, reason: not valid java name */
    public static final int m343divWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m408uintDivideJ1ME1BU(s & 65535, i);
    }

    /* renamed from: div-xj2QHRw, reason: not valid java name */
    public static final int m344divxj2QHRw(short s, short s2) {
        return UnsignedKt.m408uintDivideJ1ME1BU(s & 65535, s2 & 65535);
    }

    /* renamed from: equals-impl0, reason: not valid java name */
    public static final boolean m346equalsimpl0(short s, short s2) {
        return AnonymousClass000.A1V(s, s2);
    }

    /* renamed from: floorDiv-7apg3OU, reason: not valid java name */
    public static final int m347floorDiv7apg3OU(short s, byte b) {
        return UnsignedKt.m408uintDivideJ1ME1BU(s & 65535, b & 255);
    }

    /* renamed from: floorDiv-VKZWuLQ, reason: not valid java name */
    public static final long m348floorDivVKZWuLQ(short s, long j) {
        return UnsignedKt.m410ulongDivideeb3DHEI(AnonymousClass001.A0T(s), j);
    }

    /* renamed from: floorDiv-WZ4Q5Ns, reason: not valid java name */
    public static final int m349floorDivWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m408uintDivideJ1ME1BU(s & 65535, i);
    }

    /* renamed from: floorDiv-xj2QHRw, reason: not valid java name */
    public static final int m350floorDivxj2QHRw(short s, short s2) {
        return UnsignedKt.m408uintDivideJ1ME1BU(s & 65535, s2 & 65535);
    }

    /* renamed from: minus-7apg3OU, reason: not valid java name */
    public static final int m354minus7apg3OU(short s, byte b) {
        return (s & 65535) - (b & 255);
    }

    /* renamed from: minus-VKZWuLQ, reason: not valid java name */
    public static final long m355minusVKZWuLQ(short s, long j) {
        return AnonymousClass001.A0T(s) - j;
    }

    /* renamed from: minus-WZ4Q5Ns, reason: not valid java name */
    public static final int m356minusWZ4Q5Ns(short s, int i) {
        return (s & 65535) - i;
    }

    /* renamed from: minus-xj2QHRw, reason: not valid java name */
    public static final int m357minusxj2QHRw(short s, short s2) {
        return (s & 65535) - (s2 & 65535);
    }

    /* renamed from: mod-7apg3OU, reason: not valid java name */
    public static final byte m358mod7apg3OU(short s, byte b) {
        return (byte) UnsignedKt.m409uintRemainderJ1ME1BU(s & 65535, b & 255);
    }

    /* renamed from: mod-VKZWuLQ, reason: not valid java name */
    public static final long m359modVKZWuLQ(short s, long j) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(AnonymousClass001.A0T(s), j);
    }

    /* renamed from: mod-WZ4Q5Ns, reason: not valid java name */
    public static final int m360modWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(s & 65535, i);
    }

    /* renamed from: mod-xj2QHRw, reason: not valid java name */
    public static final short m361modxj2QHRw(short s, short s2) {
        return (short) UnsignedKt.m409uintRemainderJ1ME1BU(s & 65535, s2 & 65535);
    }

    /* renamed from: plus-7apg3OU, reason: not valid java name */
    public static final int m363plus7apg3OU(short s, byte b) {
        return (s & 65535) + (b & 255);
    }

    /* renamed from: plus-VKZWuLQ, reason: not valid java name */
    public static final long m364plusVKZWuLQ(short s, long j) {
        return AnonymousClass001.A0T(s) + j;
    }

    /* renamed from: plus-WZ4Q5Ns, reason: not valid java name */
    public static final int m365plusWZ4Q5Ns(short s, int i) {
        return (s & 65535) + i;
    }

    /* renamed from: plus-xj2QHRw, reason: not valid java name */
    public static final int m366plusxj2QHRw(short s, short s2) {
        return (s & 65535) + (s2 & 65535);
    }

    /* renamed from: rangeTo-xj2QHRw, reason: not valid java name */
    public static final UIntRange m367rangeToxj2QHRw(short s, short s2) {
        return new UIntRange(s & 65535, s2 & 65535);
    }

    /* renamed from: rem-7apg3OU, reason: not valid java name */
    public static final int m368rem7apg3OU(short s, byte b) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(s & 65535, b & 255);
    }

    /* renamed from: rem-VKZWuLQ, reason: not valid java name */
    public static final long m369remVKZWuLQ(short s, long j) {
        return UnsignedKt.m411ulongRemaindereb3DHEI(AnonymousClass001.A0T(s), j);
    }

    /* renamed from: rem-WZ4Q5Ns, reason: not valid java name */
    public static final int m370remWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(s & 65535, i);
    }

    /* renamed from: rem-xj2QHRw, reason: not valid java name */
    public static final int m371remxj2QHRw(short s, short s2) {
        return UnsignedKt.m409uintRemainderJ1ME1BU(s & 65535, s2 & 65535);
    }

    /* renamed from: times-7apg3OU, reason: not valid java name */
    public static final int m372times7apg3OU(short s, byte b) {
        return (s & 65535) * (b & 255);
    }

    /* renamed from: times-VKZWuLQ, reason: not valid java name */
    public static final long m373timesVKZWuLQ(short s, long j) {
        return AnonymousClass001.A0T(s) * j;
    }

    /* renamed from: times-WZ4Q5Ns, reason: not valid java name */
    public static final int m374timesWZ4Q5Ns(short s, int i) {
        return (s & 65535) * i;
    }

    /* renamed from: times-xj2QHRw, reason: not valid java name */
    public static final int m375timesxj2QHRw(short s, short s2) {
        return (s & 65535) * (s2 & 65535);
    }

    /* renamed from: toLong-impl, reason: not valid java name */
    public static final long m380toLongimpl(short s) {
        return AnonymousClass001.A0T(s);
    }

    /* renamed from: toString-impl, reason: not valid java name */
    public static String m382toStringimpl(short s) {
        return String.valueOf(s & 65535);
    }

    /* renamed from: toUInt-pVg5ArA, reason: not valid java name */
    public static final int m384toUIntpVg5ArA(short s) {
        return s & 65535;
    }

    /* renamed from: toULong-s-VKNKU, reason: not valid java name */
    public static final long m385toULongsVKNKU(short s) {
        return AnonymousClass001.A0T(s);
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

    /* renamed from: compareTo-xj2QHRw, reason: not valid java name */
    private int m337compareToxj2QHRw(short s) {
        return Intrinsics.compare(this.data & 65535, s & 65535);
    }
}
