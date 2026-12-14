package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import kotlin.collections.IntIterator;
import kotlin.internal.ProgressionUtilKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public class IntProgression implements Iterable, KMappedMarker {
    public static final Companion Companion = new Companion();
    public final int first;
    public final int last;
    public final int step;

    public final class Companion {
        public final IntProgression fromClosedRange(int i, int i2, int i3) {
            return new IntProgression(i, i2, i3);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof IntProgression)) {
            return false;
        }
        if (isEmpty() && ((IntProgression) obj).isEmpty()) {
            return true;
        }
        IntProgression intProgression = (IntProgression) obj;
        return this.first == intProgression.first && this.last == intProgression.last && this.step == intProgression.step;
    }

    public boolean isEmpty() {
        int i = this.step;
        int i2 = this.first;
        int i3 = this.last;
        return i > 0 ? i2 > i3 : i2 < i3;
    }

    @Override // java.lang.Iterable
    public IntIterator iterator() {
        return new IntProgressionIterator(this.first, this.last, this.step);
    }

    public String toString() {
        int i = this.step;
        StringBuilder A0z = AnonymousClass001.A0z();
        int i2 = this.first;
        if (i > 0) {
            A0z.append(i2);
            A0z.append("..");
            A0z.append(this.last);
            A0z.append(" step ");
        } else {
            A0z.append(i2);
            A0z.append(" downTo ");
            A0z.append(this.last);
            A0z.append(" step ");
            i = -i;
        }
        return AnonymousClass003.A0S(A0z, i);
    }

    public IntProgression(int i, int i2, int i3) {
        String str;
        if (i3 == 0) {
            str = "Step must be non-zero.";
        } else {
            if (i3 != Integer.MIN_VALUE) {
                this.first = i;
                this.last = ProgressionUtilKt.getProgressionLastElement(i, i2, i3);
                this.step = i3;
                return;
            }
            str = "Step must be greater than Int.MIN_VALUE to avoid overflow on negation.";
        }
        throw AnonymousClass000.A0X(str);
    }

    public final int getFirst() {
        return this.first;
    }

    public final int getLast() {
        return this.last;
    }

    public final int getStep() {
        return this.step;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return (((this.first * 31) + this.last) * 31) + this.step;
    }
}
