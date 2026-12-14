package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class CharRange extends CharProgression implements ClosedRange, OpenEndRange {
    public static final Companion Companion = new Companion();
    public static final CharRange EMPTY = new CharRange(1, 0);

    public CharRange(char c, char c2) {
        super(c, c2, 1);
    }

    public static /* synthetic */ void getEndExclusive$annotations() {
    }

    public final class Companion {
        public final CharRange getEMPTY() {
            return CharRange.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public boolean contains(char c) {
        return Intrinsics.compare((int) this.first, (int) c) <= 0 && Intrinsics.compare((int) c, (int) this.last) <= 0;
    }

    @Override // kotlin.ranges.CharProgression
    public boolean equals(Object obj) {
        if (!(obj instanceof CharRange)) {
            return false;
        }
        if (isEmpty() && ((CharProgression) obj).isEmpty()) {
            return true;
        }
        CharProgression charProgression = (CharProgression) obj;
        return this.first == charProgression.first && this.last == charProgression.last;
    }

    @Override // kotlin.ranges.OpenEndRange
    public Character getEndExclusive() {
        char c = this.last;
        if (c != 65535) {
            return Character.valueOf((char) (c + 1));
        }
        throw AnonymousClass000.A0Z("Cannot return the exclusive upper bound of a range that includes MAX_VALUE.");
    }

    @Override // kotlin.ranges.ClosedRange
    public Character getEndInclusive() {
        return Character.valueOf(this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public Character getStart() {
        return Character.valueOf(this.first);
    }

    @Override // kotlin.ranges.CharProgression, kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public boolean isEmpty() {
        return AnonymousClass000.A1U(Intrinsics.compare((int) this.first, (int) this.last));
    }

    @Override // kotlin.ranges.CharProgression
    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return (this.first * 31) + this.last;
    }

    @Override // kotlin.ranges.CharProgression
    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this.first);
        A0z.append("..");
        return AnonymousClass000.A0l(A0z, this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ boolean contains(Comparable comparable) {
        return contains(((Character) comparable).charValue());
    }

    @Override // kotlin.ranges.ClosedRange
    public /* bridge */ /* synthetic */ Comparable getEndInclusive() {
        return Character.valueOf(this.last);
    }

    @Override // kotlin.ranges.ClosedRange, kotlin.ranges.OpenEndRange
    public /* bridge */ /* synthetic */ Comparable getStart() {
        return Character.valueOf(this.first);
    }
}
