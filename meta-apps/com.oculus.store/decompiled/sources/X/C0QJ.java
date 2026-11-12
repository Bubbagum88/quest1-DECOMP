package X;

import java.util.Arrays;

/* renamed from: X.0QJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QJ {
    public final double A00;
    public final int A01;
    public final String A02;
    public final String A03;

    public C0QJ(String str, double d) {
        this.A02 = str;
        this.A01 = 2;
        this.A00 = d;
        this.A03 = null;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0QJ) {
                C0QJ c0qj = (C0QJ) obj;
                if (this.A01 != c0qj.A01 || Double.compare(this.A00, c0qj.A00) != 0 || !AbstractC006402v.A00(this.A02, c0qj.A02) || !AbstractC006402v.A00(this.A03, c0qj.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A02, Integer.valueOf(this.A01), Double.valueOf(this.A00), this.A03});
    }

    public C0QJ(String str, String str2, int i) {
        boolean z = true;
        if (i == 1 && !str2.startsWith("0x") && !str2.startsWith("0X")) {
            z = false;
        }
        C0PR.A04(z);
        this.A02 = str;
        this.A01 = i;
        this.A03 = str2;
        this.A00 = 0.0d;
    }
}
