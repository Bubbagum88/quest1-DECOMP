package kotlin;

/* renamed from: X.0hT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05440hT {
    public static final C05450hU A00;
    public static final C05450hU A01;
    public static final C05450hU A02;
    public static final C05450hU A03;

    static {
        C05450hU c05450hU = new C05450hU("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', true);
        A00 = c05450hU;
        A01 = new C05450hU(c05450hU, "MIME-NO-LINEFEEDS");
        A03 = new C05450hU(A00, "PEM");
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new C05450hU("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, false);
    }
}
