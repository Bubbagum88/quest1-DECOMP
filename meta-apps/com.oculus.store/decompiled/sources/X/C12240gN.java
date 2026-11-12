package X;

import java.io.Serializable;

/* renamed from: X.0gN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12240gN<A, B, C> implements Serializable {
    public final A first;
    public final B second;
    public final C third;

    public C12240gN(A a, B b, C c) {
        this.first = a;
        this.second = b;
        this.third = c;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C12240gN) {
                C12240gN c12240gN = (C12240gN) obj;
                if (!C12060fs.areEqual(this.first, c12240gN.first) || !C12060fs.areEqual(this.second, c12240gN.second) || !C12060fs.areEqual(this.third, c12240gN.third)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((AnonymousClass002.A0A(this.first) * 31) + AnonymousClass002.A0A(this.second)) * 31) + AnonymousClass001.A0A(this.third);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("(");
        sbA0o.append(this.first);
        sbA0o.append(", ");
        sbA0o.append(this.second);
        sbA0o.append(", ");
        return AnonymousClass003.A0X(this.third, sbA0o);
    }
}
