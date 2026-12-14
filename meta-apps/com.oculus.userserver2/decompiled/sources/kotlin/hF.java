package kotlin;

import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;

/* loaded from: classes2.dex */
public final class hF extends iw<Date> {
    public static final j7 A01 = new C0250ic();
    public final List<DateFormat> A00;

    public hF() {
        ArrayList A0P = AnonymousClass00.A0P();
        this.A00 = A0P;
        Locale locale = Locale.US;
        A0P.add(DateFormat.getDateTimeInstance(2, 2, locale));
        if (!Locale.getDefault().equals(locale)) {
            this.A00.add(DateFormat.getDateTimeInstance(2, 2));
        }
        if (aE.A00 >= 9) {
            this.A00.add(new SimpleDateFormat(C0Z.A04("MMM d, yyyy", " ", "h:mm:ss a"), locale));
        }
    }
}
