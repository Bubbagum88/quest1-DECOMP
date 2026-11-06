package X;

import java.nio.charset.Charset;

/* renamed from: X.1dn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30771dn {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final Charset A05;

    static {
        Charset charsetForName = Charset.forName("UTF-8");
        C12060fs.A0L(charsetForName);
        A05 = charsetForName;
        Charset charsetForName2 = Charset.forName("UTF-16");
        C12060fs.A0L(charsetForName2);
        A02 = charsetForName2;
        Charset charsetForName3 = Charset.forName("UTF-16BE");
        C12060fs.A0L(charsetForName3);
        A03 = charsetForName3;
        Charset charsetForName4 = Charset.forName("UTF-16LE");
        C12060fs.A0L(charsetForName4);
        A04 = charsetForName4;
        Charset charsetForName5 = Charset.forName("US-ASCII");
        C12060fs.A0L(charsetForName5);
        A01 = charsetForName5;
        Charset charsetForName6 = Charset.forName("ISO-8859-1");
        C12060fs.A0L(charsetForName6);
        A00 = charsetForName6;
    }
}
