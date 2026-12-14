package kotlin;

/* loaded from: classes.dex */
public final class JY {
    public static final JX A00;
    public static final JX A01;
    public static final JX A02;
    public static final JX A03;

    static {
        JX jx = new JX("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', true);
        A00 = jx;
        A01 = new JX(jx, "MIME-NO-LINEFEEDS");
        A03 = new JX(A00, "PEM");
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new JX("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, false);
    }
}
