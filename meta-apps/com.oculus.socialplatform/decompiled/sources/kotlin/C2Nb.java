package kotlin;

/* renamed from: X.2Nb, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Nb {
    public final StringBuilder A00;

    public final void A00(String str) {
        StringBuilder sb = this.A00;
        sb.append('|');
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt == 0 || charAt == '\r' || charAt == ';' || charAt == '|' || charAt == '\t' || charAt == '\n') {
                charAt = ' ';
            }
            sb.append(charAt);
        }
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C2Nb(char c) {
        StringBuilder A06 = AnonymousClass002.A06(1024);
        this.A00 = A06;
        A06.append(c);
    }
}
