package X;

import java.util.LinkedList;
import java.util.List;

/* renamed from: X.1fq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03541fq implements InterfaceC04551ib, InterfaceC04561ic {
    public C03501fd A00;
    public final C1fc A01;
    public final Class A02;
    public final LinkedList A03 = new LinkedList();
    public final long[] A04 = new long[5];

    public C03541fq(C04531iZ c04531iZ, List list) {
        Class<?> cls;
        try {
            cls = Class.forName("android.app.ActivityThread$H");
        } catch (Throwable unused) {
            cls = null;
        }
        this.A02 = cls;
        this.A01 = new C1fc(this, c04531iZ, list);
        C03871gs.A02.A00(this);
    }
}
