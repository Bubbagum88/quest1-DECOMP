package X;

import android.os.Process;

/* renamed from: X.0uT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uT {
    public final StringBuilder A00;

    public static C0uT A00(String str, char c) {
        C0uT c0uT = new C0uT(c);
        c0uT.A02(Process.myPid());
        c0uT.A00.append('|');
        c0uT.A03(str);
        return c0uT;
    }

    public static void A01(C0uT c0uT) {
        C0uU.A00(c0uT.A00.toString());
    }

    public final void A02(int i) {
        StringBuilder sb = this.A00;
        sb.append('|');
        sb.append(i);
    }

    public final void A04(String[] strArr, int i) {
        StringBuilder sb = this.A00;
        sb.append('|');
        for (int i2 = 1; i2 < i; i2 += 2) {
            String str = strArr[i2 - 1];
            String str2 = strArr[i2];
            sb.append(str);
            sb.append('=');
            sb.append(str2);
            if (i2 < i - 1) {
                sb.append(';');
            }
        }
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C0uT(char c) {
        StringBuilder A0V = AnonymousClass003.A0V(1024);
        this.A00 = A0V;
        A0V.append(c);
    }

    public final void A03(String str) {
        int length = str.length();
        for (int i = 0; i < length; i++) {
            StringBuilder sb = this.A00;
            char charAt = str.charAt(i);
            if (charAt == 0 || charAt == '\r' || charAt == ';' || charAt == '|' || charAt == '\t' || charAt == '\n') {
                charAt = ' ';
            }
            sb.append(charAt);
        }
    }
}
