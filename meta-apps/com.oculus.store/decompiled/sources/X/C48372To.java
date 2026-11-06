package X;

import java.util.LinkedList;
import java.util.List;

/* renamed from: X.2To, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48372To implements C2U9 {
    public long A00;
    public C48352Tm A02;
    public String A03;
    public final RunnableC48342Tl A06;
    public final List<C2U5> A08;
    public final Class<?>[] A0A;
    public final Class<?>[] A0B;
    public final LinkedList<C48352Tm> A07 = new LinkedList<>();
    public long A01 = -1;
    public final long A04 = 45000;
    public final long A05 = 18;
    public final boolean A09 = true;

    public C48372To(AbstractC48452Tz abstractC48452Tz, C2U7 c2u7, List list) {
        Class<?> cls;
        Class<?> cls2;
        List<C2U5> list2 = abstractC48452Tz.A00;
        this.A08 = list2;
        C2U0 c2u0 = C2U0.A03;
        Class<?> cls3 = c2u0.A00;
        if (cls3 == null) {
            try {
                cls3 = Class.forName("android.app.ActivityThread$H");
            } catch (Throwable unused) {
                cls3 = null;
            }
            c2u0.A00 = cls3;
        }
        this.A0B = new Class[]{cls3};
        Class<?> cls4 = c2u0.A01;
        if (cls4 == null) {
            try {
                cls4 = Class.forName("android.view.View$PerformClick");
            } catch (Throwable unused2) {
                cls4 = null;
            }
            c2u0.A01 = cls4;
        }
        Class<?> cls5 = c2u0.A02;
        if (cls5 == null) {
            try {
                cls5 = Class.forName("android.view.View$PerformLongClick");
            } catch (Throwable unused3) {
                cls5 = null;
            }
            c2u0.A02 = cls5;
        }
        try {
            cls = Class.forName("android.view.View$CheckForLongPress");
        } catch (Throwable unused4) {
            cls = null;
        }
        try {
            cls2 = Class.forName("android.view.View$CheckForTap");
        } catch (Throwable unused5) {
            cls2 = null;
        }
        this.A0A = new Class[]{cls4, cls5, cls, cls2};
        this.A06 = new RunnableC48342Tl(this, c2u7, list);
        list2.add(new C2Tq());
    }
}
