package kotlin;

import java.util.StringTokenizer;

/* renamed from: X.2Xw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Xw extends StringTokenizer {
    public int A00;
    public String A01;
    public final String A02;

    public C2Xw(String str) {
        super(str, "<,>", true);
        this.A02 = str;
    }

    @Override // java.util.StringTokenizer
    public final boolean hasMoreTokens() {
        return this.A01 != null || super.hasMoreTokens();
    }

    @Override // java.util.StringTokenizer
    public final String nextToken() {
        String strNextToken = this.A01;
        if (strNextToken != null) {
            this.A01 = null;
        } else {
            strNextToken = super.nextToken();
        }
        this.A00 += strNextToken.length();
        return strNextToken;
    }
}
