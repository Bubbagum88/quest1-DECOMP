package X;

import java.util.List;

/* renamed from: X.16Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16Z {
    public final String A00;
    public final List A01;
    public final boolean A02;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C16Z) {
            C16Z c16z = (C16Z) o;
            if (this.A02 == c16z.A02 && this.A01.equals(c16z.A01)) {
                String str = this.A00;
                boolean startsWith = str.startsWith("index_");
                String str2 = c16z.A00;
                return startsWith ? str2.startsWith("index_") : str.equals(str2);
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.A00;
        return ((((str.startsWith("index_") ? -1184239155 : str.hashCode()) * 31) + (this.A02 ? 1 : 0)) * 31) + this.A01.hashCode();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Index{name='");
        A0h.append(this.A00);
        A0h.append('\'');
        A0h.append(", unique=");
        A0h.append(this.A02);
        A0h.append(", columns=");
        A0h.append(this.A01);
        return C06910gm.A0o(A0h, '}');
    }

    public C16Z(String name, List unique, boolean columns) {
        this.A00 = name;
        this.A02 = columns;
        this.A01 = unique;
    }
}
