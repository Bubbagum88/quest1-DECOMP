package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.Iterator;
import kotlin.UnsignedKt;
import kotlin.internal.UProgressionUtilKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public class ULongProgression implements Iterable, KMappedMarker {
    public static final Companion Companion = new Companion();
    public final long first;
    public final long last;
    public final long step;

    public final class Companion {
        /* renamed from: fromClosedRange-7ftBX0g, reason: not valid java name */
        public final ULongProgression m1301fromClosedRange7ftBX0g(long j, long j2, long j3) {
            return new ULongProgression(j, j2, j3);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public /* synthetic */ ULongProgression(long j, long j2, long j3, DefaultConstructorMarker defaultConstructorMarker) {
        this(j, j2, j3);
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof ULongProgression)) {
            return false;
        }
        if (isEmpty() && ((ULongProgression) obj).isEmpty()) {
            return true;
        }
        ULongProgression uLongProgression = (ULongProgression) obj;
        return this.first == uLongProgression.first && this.last == uLongProgression.last && this.step == uLongProgression.step;
    }

    public boolean isEmpty() {
        long j = this.step;
        int ulongCompare = UnsignedKt.ulongCompare(this.first, this.last);
        return j > 0 ? ulongCompare > 0 : ulongCompare < 0;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return new ULongProgressionIterator(this.first, this.last, this.step);
    }

    public String toString() {
        long j;
        long j2 = this.step;
        StringBuilder A0z = AnonymousClass001.A0z();
        String ulongToString = UnsignedKt.ulongToString(this.first, 10);
        if (j2 > 0) {
            A0z.append((Object) ulongToString);
            A0z.append("..");
            A0z.append((Object) UnsignedKt.ulongToString(this.last, 10));
            A0z.append(" step ");
            j = this.step;
        } else {
            A0z.append((Object) ulongToString);
            A0z.append(" downTo ");
            A0z.append((Object) UnsignedKt.ulongToString(this.last, 10));
            A0z.append(" step ");
            j = -this.step;
        }
        A0z.append(j);
        return A0z.toString();
    }

    public ULongProgression(long j, long j2, long j3) {
        String str;
        if (j3 == 0) {
            str = "Step must be non-zero.";
        } else {
            if (j3 != Long.MIN_VALUE) {
                this.first = j;
                this.last = UProgressionUtilKt.m1275getProgressionLastElement7ftBX0g(j, j2, j3);
                this.step = j3;
                return;
            }
            str = "Step must be greater than Long.MIN_VALUE to avoid overflow on negation.";
        }
        throw AnonymousClass000.A0X(str);
    }

    /* renamed from: getFirst-s-VKNKU, reason: not valid java name */
    public final long m1299getFirstsVKNKU() {
        return this.first;
    }

    /* renamed from: getLast-s-VKNKU, reason: not valid java name */
    public final long m1300getLastsVKNKU() {
        return this.last;
    }

    public final long getStep() {
        return this.step;
    }

    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        long j = this.first;
        int A0A = AnonymousClass002.A0A(((int) (j ^ (j >>> 32))) * 31, this.last);
        long j2 = this.step;
        return ((int) (j2 ^ (j2 >>> 32))) + A0A;
    }
}
