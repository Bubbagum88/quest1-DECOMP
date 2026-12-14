package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass002;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;

/* loaded from: classes.dex */
public final class MatchGroup {
    public final IntRange range;
    public final String value;

    public final String component1() {
        return this.value;
    }

    public final IntRange component2() {
        return this.range;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof MatchGroup) {
                MatchGroup matchGroup = (MatchGroup) obj;
                if (!Intrinsics.areEqual(this.value, matchGroup.value) || !Intrinsics.areEqual(this.range, matchGroup.range)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ MatchGroup copy$default(MatchGroup matchGroup, String str, IntRange intRange, int i, Object obj) {
        if ((i & 1) != 0) {
            str = matchGroup.value;
        }
        if ((i & 2) != 0) {
            intRange = matchGroup.range;
        }
        AnonymousClass000.A1L(str, intRange);
        return new MatchGroup(str, intRange);
    }

    public int hashCode() {
        return AnonymousClass002.A0C(this.range, this.value.hashCode() * 31);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("MatchGroup(value=");
        A0o.append(this.value);
        A0o.append(", range=");
        A0o.append(this.range);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public MatchGroup(String str, IntRange intRange) {
        AnonymousClass000.A1N(str, intRange);
        this.value = str;
        this.range = intRange;
    }

    public final MatchGroup copy(String str, IntRange intRange) {
        AnonymousClass000.A1L(str, intRange);
        return new MatchGroup(str, intRange);
    }

    public final IntRange getRange() {
        return this.range;
    }

    public final String getValue() {
        return this.value;
    }
}
