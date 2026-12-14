package kotlin;

import java.io.IOException;
import java.sql.Time;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import kotlin.C04450my;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* renamed from: X.0my, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04450my extends C07z<Time> {
    public static final AnonymousClass080 A01 = new AnonymousClass080() { // from class: com.google.gson.internal.bind.TimeTypeAdapter$1
        @Override // kotlin.AnonymousClass080
        public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
            if (c0c3.A01 == Time.class) {
                return new C04450my();
            }
            return null;
        }
    };
    public final DateFormat A00 = new SimpleDateFormat("hh:mm:ss a");

    @Override // kotlin.C07z
    public final /* bridge */ /* synthetic */ Time A03(C0C5 c0c5) throws IOException {
        Time time;
        synchronized (this) {
            if (c0c5.A0F() == AnonymousClass004.A09) {
                c0c5.A0O();
                time = null;
            } else {
                try {
                    time = new Time(this.A00.parse(c0c5.A0I()).getTime());
                } catch (ParseException e) {
                    throw new C04690nh(e);
                }
            }
        }
        return time;
    }

    @Override // kotlin.C07z
    public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Time time) throws IOException {
        Time time2 = time;
        synchronized (this) {
            c0cb.A0A(time2 == null ? null : this.A00.format((Date) time2));
        }
    }
}
