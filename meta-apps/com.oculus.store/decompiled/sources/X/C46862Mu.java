package X;

import java.util.Arrays;

/* renamed from: X.2Mu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46862Mu extends C46812Mp {
    @Override // X.C46812Mp
    public final boolean equals(Object obj) {
        int i;
        if (this != obj) {
            if (obj instanceof C46862Mu) {
                C2ND c2nd = (C2ND) obj;
                if (this.A03.equals(c2nd.A9e()) && Arrays.equals((Object[]) this.A06.getValue(), (Object[]) ((C46812Mp) obj).A06.getValue()) && (i = this.A02) == c2nd.A6t()) {
                    for (int i2 = 0; i2 < i; i2++) {
                        if (C12060fs.areEqual(A6r(i2).A9e(), c2nd.A6r(i2).A9e()) && C12060fs.areEqual(A6r(i2).A7v(), c2nd.A6r(i2).A7v())) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.C46812Mp
    public final int hashCode() {
        return super.hashCode() * 31;
    }
}
