package kotlin;

/* loaded from: classes.dex */
public final class Da {
    public static final Db A00;
    public static final Db A01;
    public static final Db A02;
    public static final Db A03;

    static {
        Db db = new Db("MIME", "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", '=', true);
        A00 = db;
        A01 = new Db(db, "MIME-NO-LINEFEEDS");
        A03 = new Db(A00, "PEM");
        StringBuffer stringBuffer = new StringBuffer("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
        stringBuffer.setCharAt(stringBuffer.indexOf("+"), '-');
        stringBuffer.setCharAt(stringBuffer.indexOf("/"), '_');
        A02 = new Db("MODIFIED-FOR-URL", stringBuffer.toString(), (char) 0, false);
    }
}
