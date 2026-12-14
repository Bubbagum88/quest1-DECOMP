package X;

import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Date;

/* renamed from: X.0ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06700ha {
    public static final DateFormat A02;
    public final C07220jT A00;
    public final Date A01;

    public C06700ha(C07220jT c07220jT, Date date) {
        C02940Rv.A07(date, 2);
        this.A00 = c07220jT;
        this.A01 = date;
    }

    static {
        DateFormat dateTimeInstance = SimpleDateFormat.getDateTimeInstance();
        C02940Rv.A03(dateTimeInstance);
        A02 = dateTimeInstance;
    }
}
