package kotlin;

import java.util.StringTokenizer;

/* renamed from: X.1vL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vL extends StringTokenizer {
    public int A00;
    public String A01;
    public final String A02;

    public C1vL(String str) {
        super(str, "<,>", true);
        this.A02 = str;
    }

    @Override // java.util.StringTokenizer
    public final boolean hasMoreTokens() {
        return this.A01 != null || super.hasMoreTokens();
    }

    @Override // java.util.StringTokenizer
    public final String nextToken() {
        String str = this.A01;
        if (str != null) {
            this.A01 = null;
        } else {
            str = super.nextToken();
        }
        this.A00 += str.length();
        return str;
    }
}
