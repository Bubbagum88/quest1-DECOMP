package X;

import java.util.Arrays;

/* renamed from: X.1Qe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26861Qe extends AbstractC26851Qd {
    public final C1QN A00;
    public final C26831Qb A01;

    public C26861Qe(C1QN c1qn, C26831Qb c26831Qb) {
        C12060fs.A0T(c26831Qb, c1qn);
        this.A01 = c26831Qb;
        this.A00 = c1qn;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C26861Qe) {
            return C12060fs.areEqual(this.A01, ((C26861Qe) obj).A01);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ObjectSpec(objectTypeMetadata=");
        sbA0o.append(this.A01);
        sbA0o.append(", componentMetadata=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }
}
