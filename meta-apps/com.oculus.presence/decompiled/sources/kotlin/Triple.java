package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.Serializable;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class Triple implements Serializable {
    public final Object first;
    public final Object second;
    public final Object third;

    public final Object component1() {
        return this.first;
    }

    public final Object component2() {
        return this.second;
    }

    public final Object component3() {
        return this.third;
    }

    public final Triple copy(Object obj, Object obj2, Object obj3) {
        return new Triple(obj, obj2, obj3);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Triple) {
                Triple triple = (Triple) obj;
                if (!Intrinsics.areEqual(this.first, triple.first) || !Intrinsics.areEqual(this.second, triple.second) || !Intrinsics.areEqual(this.third, triple.third)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ Triple copy$default(Triple triple, Object obj, Object obj2, Object obj3, int i, Object obj4) {
        if ((i & 1) != 0) {
            obj = triple.first;
        }
        if ((i & 2) != 0) {
            obj2 = triple.second;
        }
        if ((i & 4) != 0) {
            obj3 = triple.third;
        }
        return new Triple(obj, obj2, obj3);
    }

    public int hashCode() {
        int A06 = ((AnonymousClass001.A06(this.first) * 31) + AnonymousClass001.A06(this.second)) * 31;
        Object obj = this.third;
        return A06 + (obj != null ? obj.hashCode() : 0);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("(");
        A0o.append(this.first);
        A0o.append(", ");
        A0o.append(this.second);
        A0o.append(", ");
        A0o.append(this.third);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public Triple(Object obj, Object obj2, Object obj3) {
        this.first = obj;
        this.second = obj2;
        this.third = obj3;
    }

    public final Object getFirst() {
        return this.first;
    }

    public final Object getSecond() {
        return this.second;
    }

    public final Object getThird() {
        return this.third;
    }
}
