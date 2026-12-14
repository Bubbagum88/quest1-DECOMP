package X;

import com.facebook.redex.IDxAFactoryShape6S0000000_1;
import java.sql.Time;
import java.text.DateFormat;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;

/* renamed from: X.11s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C130811s extends C11U {
    public static final C12J A01 = new IDxAFactoryShape6S0000000_1(4);
    public final DateFormat A00 = new SimpleDateFormat("hh:mm:ss a");

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
        Time time;
        synchronized (this) {
            if (c11w.A0F() == AnonymousClass001.A0O) {
                c11w.A0N();
                time = null;
            } else {
                try {
                    time = new Time(this.A00.parse(c11w.A0I()).getTime());
                } catch (ParseException e) {
                    throw new C12K(e);
                }
            }
        }
        return time;
    }

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
        Date date = (Date) obj;
        synchronized (this) {
            c11v.A09(date == null ? null : this.A00.format(date));
        }
    }
}
