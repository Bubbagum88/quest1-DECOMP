package X;

import java.nio.charset.Charset;

/* renamed from: X.0I5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I5 {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final Charset A05;

    static {
        Charset forName = Charset.forName("UTF-8");
        C02940Rv.A03(forName);
        A05 = forName;
        Charset forName2 = Charset.forName("UTF-16");
        C02940Rv.A03(forName2);
        A02 = forName2;
        Charset forName3 = Charset.forName("UTF-16BE");
        C02940Rv.A03(forName3);
        A03 = forName3;
        Charset forName4 = Charset.forName("UTF-16LE");
        C02940Rv.A03(forName4);
        A04 = forName4;
        Charset forName5 = Charset.forName("US-ASCII");
        C02940Rv.A03(forName5);
        A01 = forName5;
        Charset forName6 = Charset.forName("ISO-8859-1");
        C02940Rv.A03(forName6);
        A00 = forName6;
    }
}
