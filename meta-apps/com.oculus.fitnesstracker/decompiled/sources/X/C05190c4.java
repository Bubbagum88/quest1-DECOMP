package X;

/* renamed from: X.0c4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05190c4 {
    public static final C0c5 A00;
    public static final C0c5 A01;
    public static final C0c5 A02;
    public static final C0c5 A03;

    static {
        C0c5 c0c5 = new C0c5("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', 76, true);
        A00 = c0c5;
        A01 = new C0c5(c0c5, "MIME-NO-LINEFEEDS", Integer.MAX_VALUE);
        A03 = new C0c5(c0c5, "PEM", 64);
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new C0c5("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, Integer.MAX_VALUE, false);
    }
}
