package X;

import java.io.Serializable;

/* renamed from: X.0vY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0vY implements Serializable {
    public final Object first;
    public final Object second;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0vY) {
                C0vY c0vY = (C0vY) obj;
                if (!C0U5.A09(this.first, c0vY.first) || !C0U5.A09(this.second, c0vY.second)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A05 = AnonymousClass000.A05(this.first) * 31;
        Object obj = this.second;
        return A05 + (obj != null ? obj.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("(");
        A0h.append(this.first);
        A0h.append(", ");
        A0h.append(this.second);
        return C06910gm.A0o(A0h, ')');
    }

    public C0vY(Object obj, Object obj2) {
        this.first = obj;
        this.second = obj2;
    }

    public static C0vY A00(Object obj, int i) {
        return new C0vY(obj, Integer.valueOf(i));
    }
}
