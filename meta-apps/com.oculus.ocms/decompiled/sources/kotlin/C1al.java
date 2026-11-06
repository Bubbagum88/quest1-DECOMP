package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1al, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1al<T> implements C1mq<T> {
    public C1mx A00;
    public C1ZF<T> A01;
    public T A02;
    public final List<String> A03 = AnonymousClass000.A0c();

    public static void A00(@Nullable C1mx c1mx, @Nullable C1al c1al, Object obj) {
        List<String> list = c1al.A03;
        if (list.isEmpty() || c1mx == null) {
            return;
        }
        if (obj == null || c1al.A02(obj)) {
            C1aj c1aj = (C1aj) c1mx;
            synchronized (c1aj.A01) {
                C1ja c1ja = c1aj.A00;
                if (c1ja != null) {
                    c1ja.A4R(list);
                }
            }
            return;
        }
        C1aj c1aj2 = (C1aj) c1mx;
        synchronized (c1aj2.A01) {
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                String strA0T = AnonymousClass000.A0T(it);
                if (c1aj2.A02(strA0T)) {
                    C1WM c1wmA00 = C1WM.A00();
                    String str = C1aj.A03;
                    Object[] objArrA1R = C04790l0.A1R();
                    objArrA1R[0] = strA0T;
                    C1WM.A02(c1wmA00, "Constraints met for %s", str, objArrA1R);
                    arrayListA0c.add(strA0T);
                }
            }
            C1ja c1ja2 = c1aj2.A00;
            if (c1ja2 != null) {
                c1ja2.A4Q(arrayListA0c);
            }
        }
    }

    public boolean A01(@NonNull C1Y4 c1y4) {
        C1ZO c1zo;
        C1ZO c1zo2;
        if (this instanceof C06261cu) {
            return c1y4.A08.A06;
        }
        if (this instanceof C06031bk) {
            c1zo = c1y4.A08.A02;
            c1zo2 = C1ZO.NOT_ROAMING;
        } else if (this instanceof C06041bl) {
            c1zo = c1y4.A08.A02;
            c1zo2 = C1ZO.METERED;
        } else {
            if (!(this instanceof C06091cT)) {
                return this instanceof C1cv ? c1y4.A08.A03 : c1y4.A08.A04;
            }
            c1zo = c1y4.A08.A02;
            c1zo2 = C1ZO.CONNECTED;
        }
        return AnonymousClass000.A1K(c1zo, c1zo2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean A02(@NonNull T t) {
        if ((this instanceof C06261cu) || !(this instanceof C1cI)) {
            return !C04780kz.A1Z(t);
        }
        C1hg c1hg = (C1hg) t;
        return !c1hg.A00 || c1hg.A01;
    }

    public C1al(C1ZF<T> c1zf) {
        this.A01 = c1zf;
    }
}
