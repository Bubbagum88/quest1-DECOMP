package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.OpenEndRange;

/* loaded from: classes.dex */
public class ComparableOpenEndRange implements OpenEndRange {
    public final Comparable endExclusive;
    public final Comparable start;

    public boolean equals(Object obj) {
        if (!(obj instanceof ComparableOpenEndRange)) {
            return false;
        }
        if (isEmpty() && ((ComparableOpenEndRange) obj).isEmpty()) {
            return true;
        }
        ComparableOpenEndRange comparableOpenEndRange = (ComparableOpenEndRange) obj;
        return Intrinsics.areEqual(getStart(), comparableOpenEndRange.getStart()) && Intrinsics.areEqual(getEndExclusive(), comparableOpenEndRange.getEndExclusive());
    }

    public ComparableOpenEndRange(Comparable comparable, Comparable comparable2) {
        AnonymousClass000.A1N(comparable, comparable2);
        this.start = comparable;
        this.endExclusive = comparable2;
    }

    @Override // kotlin.ranges.OpenEndRange
    public boolean contains(Comparable comparable) {
        return OpenEndRange.DefaultImpls.contains(this, comparable);
    }

    @Override // kotlin.ranges.OpenEndRange
    public Comparable getEndExclusive() {
        return this.endExclusive;
    }

    @Override // kotlin.ranges.OpenEndRange
    public Comparable getStart() {
        return this.start;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return AnonymousClass002.A0C(getEndExclusive(), getStart().hashCode() * 31);
    }

    @Override // kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return OpenEndRange.DefaultImpls.isEmpty(this);
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(getStart());
        A0z.append("..<");
        return AnonymousClass000.A0j(getEndExclusive(), A0z);
    }
}
