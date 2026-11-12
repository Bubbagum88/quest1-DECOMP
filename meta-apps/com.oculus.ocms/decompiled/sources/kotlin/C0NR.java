package kotlin;

import java.io.IOException;
import java.sql.Time;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;

/* renamed from: X.0NR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NR extends AbstractC03710hS<Time> {
    public static final InterfaceC03700hR A01 = new InterfaceC03700hR() { // from class: X.0NS
        @Override // kotlin.InterfaceC03700hR
        public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
            if (c03460gr.rawType == Time.class) {
                return new C0NR();
            }
            return null;
        }
    };
    public final DateFormat A00 = new SimpleDateFormat("hh:mm:ss a");

    @Override // kotlin.AbstractC03710hS
    public final /* bridge */ /* synthetic */ Time A02(C0gq c0gq) throws IOException {
        Time time;
        synchronized (this) {
            if (c0gq.A0K() == AnonymousClass003.A08) {
                c0gq.A0T();
                time = null;
            } else {
                try {
                    time = new Time(this.A00.parse(c0gq.A0N()).getTime());
                } catch (ParseException e) {
                    throw new C0Q6(e);
                }
            }
        }
        return time;
    }

    @Override // kotlin.AbstractC03710hS
    public final /* bridge */ /* synthetic */ void A03(C03440go c03440go, Time time) throws IOException {
        Time time2 = time;
        synchronized (this) {
            c03440go.A0G(time2 == null ? null : this.A00.format((Date) time2));
        }
    }
}
