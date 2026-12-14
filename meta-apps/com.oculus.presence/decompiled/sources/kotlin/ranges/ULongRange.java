package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.ULong;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes.dex */
public final class ULongRange extends ULongProgression implements ClosedRange, OpenEndRange {
    public static final Companion Companion = new Companion();
    public static final ULongRange EMPTY = new ULongRange(-1, 0);

    public /* synthetic */ ULongRange(long j, long j2, DefaultConstructorMarker defaultConstructorMarker) {
        this(j, j2);
    }

    /* renamed from: getEndExclusive-s-VKNKU$annotations, reason: not valid java name */
    public static /* synthetic */ void m1303getEndExclusivesVKNKU$annotations() {
    }

    public final class Companion {
        public final ULongRange getEMPTY() {
            return ULongRange.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public ULongRange(long j, long j2) {
        super(j, j2, 1L);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ boolean contains(Comparable comparable) {
        return m1304containsVKZWuLQ(((ULong) comparable).data);
    }

    /* renamed from: contains-VKZWuLQ, reason: not valid java name */
    public boolean m1304containsVKZWuLQ(long j) {
        return UnsignedKt.ulongCompare(this.first, j) <= 0 && UnsignedKt.ulongCompare(j, this.last) <= 0;
    }

    @Override // kotlin.ranges.ULongProgression
    public boolean equals(Object obj) {
        if (!(obj instanceof ULongRange)) {
            return false;
        }
        if (isEmpty() && ((ULongProgression) obj).isEmpty()) {
            return true;
        }
        ULongProgression uLongProgression = (ULongProgression) obj;
        return this.first == uLongProgression.first && this.last == uLongProgression.last;
    }

    /* renamed from: getEndExclusive-s-VKNKU, reason: not valid java name */
    public long m1305getEndExclusivesVKNKU() {
        long j = this.last;
        if (j != -1) {
            return j + AnonymousClass001.A0S(1);
        }
        throw AnonymousClass000.A0Z("Cannot return the exclusive upper bound of a range that includes MAX_VALUE.");
    }

    @Override // kotlin.ranges.ClosedRange
    public /* bridge */ /* synthetic */ Comparable getEndInclusive() {
        return AnonymousClass001.A1A(this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return AnonymousClass001.A1A(this.first);
    }

    @Override // kotlin.ranges.ULongProgression, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass000.A1U(UnsignedKt.ulongCompare(this.first, this.last));
    }

    @Override // kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getEndExclusive() {
        return AnonymousClass001.A1A(m1305getEndExclusivesVKNKU());
    }

    /* renamed from: getEndInclusive-s-VKNKU, reason: not valid java name */
    public long m1306getEndInclusivesVKNKU() {
        return this.last;
    }

    /* renamed from: getStart-s-VKNKU, reason: not valid java name */
    public long m1307getStartsVKNKU() {
        return this.first;
    }

    @Override // kotlin.ranges.ULongProgression
    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        long j = this.first;
        int i = ((int) (j ^ (j >>> 32))) * 31;
        long j2 = this.last;
        return ((int) (j2 ^ (j2 >>> 32))) + i;
    }

    @Override // kotlin.ranges.ULongProgression
    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append((Object) UnsignedKt.ulongToString(this.first, 10));
        A0z.append("..");
        return AnonymousClass000.A0j(UnsignedKt.ulongToString(this.last, 10), A0z);
    }
}
