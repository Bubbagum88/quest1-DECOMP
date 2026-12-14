package kotlin;

/* renamed from: X.19e, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19e {
    public static final C19d A00;
    public static final C19d A01;
    public static final C19d A02;
    public static final C19d A03;

    static {
        C19d c19d = new C19d("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', 76, true);
        A00 = c19d;
        A01 = new C19d(c19d, "MIME-NO-LINEFEEDS", Integer.MAX_VALUE);
        A03 = new C19d(c19d, "PEM", 64);
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new C19d("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, Integer.MAX_VALUE, false);
    }
}
