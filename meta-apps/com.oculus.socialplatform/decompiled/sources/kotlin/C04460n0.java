package kotlin;

import java.io.IOException;
import java.sql.Date;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import kotlin.C04460n0;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* renamed from: X.0n0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04460n0 extends C07z<Date> {
    public static final AnonymousClass080 A01 = new AnonymousClass080() { // from class: com.google.gson.internal.bind.SqlDateTypeAdapter$1
        @Override // kotlin.AnonymousClass080
        public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
            if (c0c3.A01 == Date.class) {
                return new C04460n0();
            }
            return null;
        }
    };
    public final DateFormat A00 = new SimpleDateFormat("MMM d, yyyy");

    @Override // kotlin.C07z
    public final /* bridge */ /* synthetic */ Date A03(C0C5 c0c5) throws IOException {
        Date date;
        synchronized (this) {
            if (c0c5.A0F() == AnonymousClass004.A09) {
                c0c5.A0O();
                date = null;
            } else {
                try {
                    date = new Date(this.A00.parse(c0c5.A0I()).getTime());
                } catch (ParseException e) {
                    throw new C04690nh(e);
                }
            }
        }
        return date;
    }

    @Override // kotlin.C07z
    public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Date date) throws IOException {
        Date date2 = date;
        synchronized (this) {
            c0cb.A0A(date2 == null ? null : this.A00.format((java.util.Date) date2));
        }
    }
}
