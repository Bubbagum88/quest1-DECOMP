package X;

import com.facebook.redex.IDxAFactoryShape6S0000000_1;
import java.sql.Date;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;

/* renamed from: X.11q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C130611q extends C11U {
    public static final C12J A01 = new IDxAFactoryShape6S0000000_1(3);
    public final DateFormat A00 = new SimpleDateFormat("MMM d, yyyy");

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
        Date date;
        synchronized (this) {
            if (c11w.A0F() == AnonymousClass001.A0O) {
                c11w.A0N();
                date = null;
            } else {
                try {
                    date = new Date(this.A00.parse(c11w.A0I()).getTime());
                } catch (ParseException e) {
                    throw new C12K(e);
                }
            }
        }
        return date;
    }

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
        java.util.Date date = (java.util.Date) obj;
        synchronized (this) {
            c11v.A09(date == null ? null : this.A00.format(date));
        }
    }
}
