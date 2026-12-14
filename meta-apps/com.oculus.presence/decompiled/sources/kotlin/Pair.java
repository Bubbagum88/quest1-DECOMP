package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.io.Serializable;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class Pair implements Serializable {
    public final Object first;
    public final Object second;

    public final Object component1() {
        return this.first;
    }

    public final Object component2() {
        return this.second;
    }

    public final Pair copy(Object obj, Object obj2) {
        return new Pair(obj, obj2);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Pair) {
                Pair pair = (Pair) obj;
                if (!Intrinsics.areEqual(this.first, pair.first) || !Intrinsics.areEqual(this.second, pair.second)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ Pair copy$default(Pair pair, Object obj, Object obj2, int i, Object obj3) {
        if ((i & 1) != 0) {
            obj = pair.first;
        }
        if ((i & 2) != 0) {
            obj2 = pair.second;
        }
        return new Pair(obj, obj2);
    }

    public int hashCode() {
        int A06 = AnonymousClass001.A06(this.first) * 31;
        Object obj = this.second;
        return A06 + (obj != null ? obj.hashCode() : 0);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("(");
        A0o.append(this.first);
        AnonymousClass003.A0m(A0o);
        A0o.append(this.second);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public Pair(Object obj, Object obj2) {
        this.first = obj;
        this.second = obj2;
    }

    public final Object getFirst() {
        return this.first;
    }

    public final Object getSecond() {
        return this.second;
    }
}
