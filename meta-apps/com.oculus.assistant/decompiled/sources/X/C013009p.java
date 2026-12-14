package X;

import java.io.Serializable;

/* renamed from: X.09p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C013009p implements Serializable {
    public final Object first;
    public final Object second;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C013009p) {
                C013009p c013009p = (C013009p) obj;
                if (!C02940Rv.A0D(this.first, c013009p.first) || !C02940Rv.A0D(this.second, c013009p.second)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A02 = AnonymousClass000.A02(this.first) * 31;
        Object obj = this.second;
        return A02 + (obj != null ? obj.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("(");
        A0O.append(this.first);
        A0O.append(", ");
        A0O.append(this.second);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C013009p(Object obj, Object obj2) {
        this.first = obj;
        this.second = obj2;
    }
}
