package kotlin;

import java.io.IOException;
import java.sql.Date;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;

/* renamed from: X.0NU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NU extends AbstractC03710hS<Date> {
    public static final InterfaceC03700hR A01 = new InterfaceC03700hR() { // from class: X.0NV
        @Override // kotlin.InterfaceC03700hR
        public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
            if (c03460gr.rawType == Date.class) {
                return new C0NU();
            }
            return null;
        }
    };
    public final DateFormat A00 = new SimpleDateFormat("MMM d, yyyy");

    @Override // kotlin.AbstractC03710hS
    public final /* bridge */ /* synthetic */ Date A02(C0gq c0gq) throws IOException {
        Date date;
        synchronized (this) {
            if (c0gq.A0K() == AnonymousClass003.A08) {
                c0gq.A0T();
                date = null;
            } else {
                try {
                    date = new Date(this.A00.parse(c0gq.A0N()).getTime());
                } catch (ParseException e) {
                    throw new C0Q6(e);
                }
            }
        }
        return date;
    }

    @Override // kotlin.AbstractC03710hS
    public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Date date) throws IOException {
        Date date2 = date;
        synchronized (this) {
            c03440go.A0G(date2 == null ? null : this.A00.format((java.util.Date) date2));
        }
    }
}
