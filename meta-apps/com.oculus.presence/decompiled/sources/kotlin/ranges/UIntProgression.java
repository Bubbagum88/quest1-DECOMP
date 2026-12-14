package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Iterator;
import kotlin.UnsignedKt;
import kotlin.internal.UProgressionUtilKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public class UIntProgression implements Iterable, KMappedMarker {
    public static final Companion Companion = new Companion();
    public final int first;
    public final int last;
    public final int step;

    public final class Companion {
        /* renamed from: fromClosedRange-Nkh28Cs, reason: not valid java name */
        public final UIntProgression m1292fromClosedRangeNkh28Cs(int i, int i2, int i3) {
            return new UIntProgression(i, i2, i3);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public /* synthetic */ UIntProgression(int i, int i2, int i3, DefaultConstructorMarker defaultConstructorMarker) {
        this(i, i2, i3);
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof UIntProgression)) {
            return false;
        }
        if (isEmpty() && ((UIntProgression) obj).isEmpty()) {
            return true;
        }
        UIntProgression uIntProgression = (UIntProgression) obj;
        return this.first == uIntProgression.first && this.last == uIntProgression.last && this.step == uIntProgression.step;
    }

    public boolean isEmpty() {
        int i = this.step;
        int uintCompare = UnsignedKt.uintCompare(this.first, this.last);
        return i > 0 ? uintCompare > 0 : uintCompare < 0;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return new UIntProgressionIterator(this.first, this.last, this.step);
    }

    public String toString() {
        int i;
        int i2 = this.step;
        StringBuilder A0z = AnonymousClass001.A0z();
        String valueOf = String.valueOf(AnonymousClass001.A0S(this.first));
        if (i2 > 0) {
            A0z.append((Object) valueOf);
            A0z.append("..");
            A0z.append((Object) String.valueOf(AnonymousClass001.A0S(this.last)));
            A0z.append(" step ");
            i = this.step;
        } else {
            A0z.append((Object) valueOf);
            A0z.append(" downTo ");
            A0z.append((Object) String.valueOf(AnonymousClass001.A0S(this.last)));
            A0z.append(" step ");
            i = -this.step;
        }
        return AnonymousClass003.A0S(A0z, i);
    }

    public UIntProgression(int i, int i2, int i3) {
        String str;
        if (i3 == 0) {
            str = "Step must be non-zero.";
        } else {
            if (i3 != Integer.MIN_VALUE) {
                this.first = i;
                this.last = UProgressionUtilKt.m1276getProgressionLastElementNkh28Cs(i, i2, i3);
                this.step = i3;
                return;
            }
            str = "Step must be greater than Int.MIN_VALUE to avoid overflow on negation.";
        }
        throw AnonymousClass000.A0X(str);
    }

    /* renamed from: getFirst-pVg5ArA, reason: not valid java name */
    public final int m1290getFirstpVg5ArA() {
        return this.first;
    }

    /* renamed from: getLast-pVg5ArA, reason: not valid java name */
    public final int m1291getLastpVg5ArA() {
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
