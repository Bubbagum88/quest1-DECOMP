package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.collections.LongIterator;
import kotlin.internal.ProgressionUtilKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public class LongProgression implements Iterable, KMappedMarker {
    public static final Companion Companion = new Companion();
    public final long first;
    public final long last;
    public final long step;

    public final class Companion {
        public final LongProgression fromClosedRange(long j, long j2, long j3) {
            return new LongProgression(j, j2, j3);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof LongProgression)) {
            return false;
        }
        if (isEmpty() && ((LongProgression) obj).isEmpty()) {
            return true;
        }
        LongProgression longProgression = (LongProgression) obj;
        return this.first == longProgression.first && this.last == longProgression.last && this.step == longProgression.step;
    }

    public boolean isEmpty() {
        long j = this.step;
        long j2 = this.first;
        long j3 = this.last;
        return j > 0 ? j2 > j3 : j2 < j3;
    }

    @Override // java.lang.Iterable
    public LongIterator iterator() {
        return new LongProgressionIterator(this.first, this.last, this.step);
    }

    public String toString() {
        long j = this.step;
        StringBuilder A0z = AnonymousClass001.A0z();
        long j2 = this.first;
        if (j > 0) {
            A0z.append(j2);
            A0z.append("..");
            A0z.append(this.last);
            A0z.append(" step ");
        } else {
            A0z.append(j2);
            A0z.append(" downTo ");
            A0z.append(this.last);
            A0z.append(" step ");
            j = -j;
        }
        A0z.append(j);
        return A0z.toString();
    }

    public LongProgression(long j, long j2, long j3) {
        String str;
        if (j3 == 0) {
            str = "Step must be non-zero.";
        } else {
            if (j3 != Long.MIN_VALUE) {
                this.first = j;
                this.last = ProgressionUtilKt.getProgressionLastElement(j, j2, j3);
                this.step = j3;
                return;
            }
            str = "Step must be greater than Long.MIN_VALUE to avoid overflow on negation.";
        }
        throw AnonymousClass000.A0X(str);
    }

    public final long getFirst() {
        return this.first;
    }

    public final long getLast() {
        return this.last;
    }

    public final long getStep() {
        return this.step;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        long j = 31;
        long j2 = this.first;
        long j3 = this.last;
        long j4 = j * (((j2 ^ (j2 >>> 32)) * j) + (j3 ^ (j3 >>> 32)));
        long j5 = this.step;
        return (int) (j4 + (j5 ^ (j5 >>> 32)));
    }
}
