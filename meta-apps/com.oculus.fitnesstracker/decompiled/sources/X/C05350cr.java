package X;

/* renamed from: X.0cr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05350cr {
    public final StringBuilder A00;

    public final void A01(String[] strArr, int i) {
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

    public C05350cr(char c) {
        StringBuilder A0N = AnonymousClass001.A0N(1024);
        this.A00 = A0N;
        A0N.append(c);
    }

    public final void A00(String str) {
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
