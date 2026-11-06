package kotlin;

/* renamed from: X.0jG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0jG {
    public static final C04340jD A00;
    public static final C04340jD A01;
    public static final C04340jD A02;
    public static final C04340jD A03;

    static {
        C04340jD c04340jD = new C04340jD("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', true);
        A00 = c04340jD;
        A01 = new C04340jD(c04340jD, "MIME-NO-LINEFEEDS");
        A03 = new C04340jD(A00, "PEM");
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new C04340jD("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, false);
    }
}
