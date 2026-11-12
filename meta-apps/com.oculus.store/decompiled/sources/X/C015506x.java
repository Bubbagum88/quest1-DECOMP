package X;

import java.util.Arrays;

/* renamed from: X.06x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C015506x {
    public final String A00;
    public final String A01;
    public final C1Hd<String> A02;

    public C015506x(String str, String str2) {
        C16310oR c16310oR = new C16310oR(1);
        this.A00 = str;
        this.A01 = str2;
        this.A02 = c16310oR;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && AnonymousClass003.A1I(this, obj)) {
                C015506x c015506x = (C015506x) obj;
                if (!this.A00.equals(c015506x.A00) || !this.A01.equals(c015506x.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A00, this.A01, "", ""});
    }
}
