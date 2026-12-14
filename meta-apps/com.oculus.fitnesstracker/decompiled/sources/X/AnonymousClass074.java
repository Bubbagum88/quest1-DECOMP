package X;

import com.facebook.redex.IDxComparatorShape9S0000000;
import java.util.Comparator;

/* renamed from: X.074, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass074 {
    public static Comparator A02 = new IDxComparatorShape9S0000000(2);
    public final int A00;
    public final int A01;

    public final boolean equals(Object obj) {
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        AnonymousClass074 anonymousClass074 = (AnonymousClass074) obj;
        return this.A00 == anonymousClass074.A00 && this.A01 == anonymousClass074.A01;
    }

    public final String toString() {
        return C000200j.A0I("[", ", ", "]", this.A01, this.A00);
    }

    public AnonymousClass074(int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
    }
}
