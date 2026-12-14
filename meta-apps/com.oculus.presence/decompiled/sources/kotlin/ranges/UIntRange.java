package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.UInt;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes.dex */
public final class UIntRange extends UIntProgression implements ClosedRange, OpenEndRange {
    public static final Companion Companion = new Companion();
    public static final UIntRange EMPTY = new UIntRange(-1, 0);

    public UIntRange(int i, int i2) {
        super(i, i2, 1);
    }

    public /* synthetic */ UIntRange(int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(i, i2);
    }

    /* renamed from: getEndExclusive-pVg5ArA$annotations, reason: not valid java name */
    public static /* synthetic */ void m1294getEndExclusivepVg5ArA$annotations() {
    }

    public final class Companion {
        public final UIntRange getEMPTY() {
            return UIntRange.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ boolean contains(Comparable comparable) {
        return m1295containsWZ4Q5Ns(((UInt) comparable).data);
    }

    /* renamed from: contains-WZ4Q5Ns, reason: not valid java name */
    public boolean m1295containsWZ4Q5Ns(int i) {
        return UnsignedKt.uintCompare(this.first, i) <= 0 && UnsignedKt.uintCompare(i, this.last) <= 0;
    }

    @Override // kotlin.ranges.UIntProgression
    public boolean equals(Object obj) {
        if (!(obj instanceof UIntRange)) {
            return false;
        }
        if (isEmpty() && ((UIntProgression) obj).isEmpty()) {
            return true;
        }
        UIntProgression uIntProgression = (UIntProgression) obj;
        return this.first == uIntProgression.first && this.last == uIntProgression.last;
    }

    /* renamed from: getEndExclusive-pVg5ArA, reason: not valid java name */
    public int m1296getEndExclusivepVg5ArA() {
        int i = this.last;
        if (i != -1) {
            return i + 1;
        }
        throw AnonymousClass000.A0Z("Cannot return the exclusive upper bound of a range that includes MAX_VALUE.");
    }

    @Override // kotlin.ranges.ClosedRange
    public /* bridge */ /* synthetic */ Comparable getEndInclusive() {
        return AnonymousClass001.A19(this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return AnonymousClass001.A19(this.first);
    }

    @Override // kotlin.ranges.UIntProgression, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass000.A1U(UnsignedKt.uintCompare(this.first, this.last));
    }

    @Override // kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getEndExclusive() {
        return AnonymousClass001.A19(m1296getEndExclusivepVg5ArA());
    }

    /* renamed from: getEndInclusive-pVg5ArA, reason: not valid java name */
    public int m1297getEndInclusivepVg5ArA() {
        return this.last;
    }

    /* renamed from: getStart-pVg5ArA, reason: not valid java name */
    public int m1298getStartpVg5ArA() {
        return this.first;
    }

    @Override // kotlin.ranges.UIntProgression
    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return (this.first * 31) + this.last;
    }

    @Override // kotlin.ranges.UIntProgression
    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append((Object) String.valueOf(AnonymousClass001.A0S(this.first)));
        A0z.append("..");
        return AnonymousClass000.A0j(String.valueOf(AnonymousClass001.A0S(this.last)), A0z);
    }
}
