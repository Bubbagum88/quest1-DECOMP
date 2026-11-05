package kotlin;

/* renamed from: X.0iV, reason: invalid class name */
/* loaded from: classes.dex */
public class C0iV {
    public final StringBuilder A00;

    public final void A00(String str) {
        StringBuilder sb = this.A00;
        sb.append('|');
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == 0 || cCharAt == '\r' || cCharAt == ';' || cCharAt == '|' || cCharAt == '\t' || cCharAt == '\n') {
                cCharAt = ' ';
            }
            sb.append(cCharAt);
        }
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C0iV(char c) {
        StringBuilder sbA0c = AnonymousClass000.A0c(1024);
        this.A00 = sbA0c;
        sbA0c.append(c);
    }
}
