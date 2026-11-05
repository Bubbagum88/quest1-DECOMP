package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2J1, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2J1<T> implements C2Jf<T> {
    public C2Jg A00;
    public C2Iq<T> A01;
    public T A02;
    public final List<String> A03 = AnonymousClass000.A0j();

    public static void A00(@Nullable C2Jg c2Jg, @Nullable C2J1 c2j1, Object obj) {
        List<String> list = c2j1.A03;
        if (list.isEmpty() || c2Jg == null) {
            return;
        }
        if (obj == null || c2j1.A02(obj)) {
            C2J0 c2j0 = (C2J0) c2Jg;
            synchronized (c2j0.A01) {
                C2JB c2jb = c2j0.A00;
                if (c2jb != null) {
                    c2jb.A54(list);
                }
            }
            return;
        }
        C2J0 c2j02 = (C2J0) c2Jg;
        synchronized (c2j02.A01) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                if (c2j02.A02(strA0Z)) {
                    C20A.A00();
                    arrayListA0j.add(strA0Z);
                }
            }
            C2JB c2jb2 = c2j02.A00;
            if (c2jb2 != null) {
                c2jb2.A53(arrayListA0j);
            }
        }
    }

    public boolean A01(@NonNull C2BQ c2bq) {
        C2CJ c2cj;
        C2CJ c2cj2;
        if (this instanceof C2J6) {
            return c2bq.A08.A06;
        }
        if (this instanceof C2J2) {
            c2cj = c2bq.A08.A02;
            c2cj2 = C2CJ.NOT_ROAMING;
        } else if (this instanceof C2J3) {
            c2cj = c2bq.A08.A02;
            c2cj2 = C2CJ.METERED;
        } else {
            if (!(this instanceof C2J5)) {
                return this instanceof C2J7 ? c2bq.A08.A03 : c2bq.A08.A04;
            }
            c2cj = c2bq.A08.A02;
            c2cj2 = C2CJ.CONNECTED;
        }
        return AnonymousClass000.A1Y(c2cj, c2cj2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean A02(@NonNull T t) {
        if ((this instanceof C2J6) || !(this instanceof C2J4)) {
            return !AnonymousClass000.A1X(t);
        }
        C2JA c2ja = (C2JA) t;
        return !c2ja.A00 || c2ja.A01;
    }

    public C2J1(C2Iq<T> c2Iq) {
        this.A01 = c2Iq;
    }
}
