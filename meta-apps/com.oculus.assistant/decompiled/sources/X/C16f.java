package X;

/* renamed from: X.16f, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16f {
    public static final C16o A00;
    public static final C16o A01;
    public static final C16o A02;
    public static final C16o A03;

    static {
        C16o c16o = new C16o("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', 76, true);
        A00 = c16o;
        A01 = new C16o(c16o, "MIME-NO-LINEFEEDS", Integer.MAX_VALUE);
        A03 = new C16o(c16o, "PEM", 64);
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new C16o("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, Integer.MAX_VALUE, false);
    }
}
