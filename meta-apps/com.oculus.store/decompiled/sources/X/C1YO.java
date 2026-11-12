package X;

import android.os.Process;

/* renamed from: X.1YO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YO {
    public final StringBuilder A00;

    public C1YO(char c) {
        StringBuilder sbA0m = AnonymousClass000.A0m(1024);
        this.A00 = sbA0m;
        sbA0m.append(c);
    }

    public static C1YO A00(String str, char c) {
        C1YO c1yo = new C1YO(c);
        c1yo.A01(Process.myPid());
        c1yo.A03(str);
        return c1yo;
    }

    public final void A01(int i) {
        StringBuilder sb = this.A00;
        sb.append('|');
        sb.append(i);
    }

    public final void A02(String str) {
        int length = str.length();
        for (int i = 0; i < length; i++) {
            StringBuilder sb = this.A00;
            char cCharAt = str.charAt(i);
            if (cCharAt == 0 || cCharAt == '\r' || cCharAt == ';' || cCharAt == '|' || cCharAt == '\t' || cCharAt == '\n') {
                cCharAt = ' ';
            }
            sb.append(cCharAt);
        }
    }

    public final void A03(String str) {
        this.A00.append('|');
        A02(str);
    }

    public final void A04(String[] strArr, int i) {
        StringBuilder sb = this.A00;
        sb.append('|');
        for (int i2 = 1; i2 < i; i2 += 2) {
            String str = strArr[i2 - 1];
            String str2 = strArr[i2];
            AnonymousClass002.A1A(str, sb);
            sb.append(str2);
            if (i2 < i - 1) {
                sb.append(';');
            }
        }
    }

    public final String toString() {
        return this.A00.toString();
    }
}
