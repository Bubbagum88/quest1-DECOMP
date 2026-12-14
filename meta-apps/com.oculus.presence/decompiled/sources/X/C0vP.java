package X;

/* renamed from: X.0vP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vP {
    public static final C0vO A00;
    public static final C0vO A01;
    public static final C0vO A02;
    public static final C0vO A03;

    static {
        C0vO c0vO = new C0vO("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', true);
        A00 = c0vO;
        A01 = new C0vO(c0vO, "MIME-NO-LINEFEEDS");
        A03 = new C0vO(A00, "PEM");
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new C0vO("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, false);
    }
}
