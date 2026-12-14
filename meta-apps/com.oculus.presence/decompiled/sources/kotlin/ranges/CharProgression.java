package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import kotlin.collections.CharIterator;
import kotlin.internal.ProgressionUtilKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public class CharProgression implements Iterable, KMappedMarker {
    public static final Companion Companion = new Companion();
    public final char first;
    public final char last;
    public final int step;

    public final class Companion {
        public final CharProgression fromClosedRange(char c, char c2, int i) {
            return new CharProgression(c, c2, i);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof CharProgression)) {
            return false;
        }
        if (isEmpty() && ((CharProgression) obj).isEmpty()) {
            return true;
        }
        CharProgression charProgression = (CharProgression) obj;
        return this.first == charProgression.first && this.last == charProgression.last && this.step == charProgression.step;
    }

    public boolean isEmpty() {
        int i = this.step;
        int compare = Intrinsics.compare((int) this.first, (int) this.last);
        return i > 0 ? compare > 0 : compare < 0;
    }

    @Override // java.lang.Iterable
    public CharIterator iterator() {
        return new CharProgressionIterator(this.first, this.last, this.step);
    }

    public String toString() {
        int i = this.step;
        StringBuilder A0z = AnonymousClass001.A0z();
        char c = this.first;
        if (i > 0) {
            A0z.append(c);
            A0z.append("..");
            A0z.append(this.last);
            A0z.append(" step ");
        } else {
            A0z.append(c);
            A0z.append(" downTo ");
            A0z.append(this.last);
            A0z.append(" step ");
            i = -i;
        }
        return AnonymousClass003.A0S(A0z, i);
    }

    public CharProgression(char c, char c2, int i) {
        String str;
        if (i == 0) {
            str = "Step must be non-zero.";
        } else {
            if (i != Integer.MIN_VALUE) {
                this.first = c;
                this.last = (char) ProgressionUtilKt.getProgressionLastElement((int) c, (int) c2, i);
                this.step = i;
                return;
            }
            str = "Step must be greater than Int.MIN_VALUE to avoid overflow on negation.";
        }
        throw AnonymousClass000.A0X(str);
    }

    public final char getFirst() {
        return this.first;
    }

    public final char getLast() {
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
