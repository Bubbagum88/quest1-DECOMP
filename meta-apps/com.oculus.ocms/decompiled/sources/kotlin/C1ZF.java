package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.Set;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1ZF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1ZF<T> {
    public static final String A05 = C1WM.A01("ConstraintTracker");
    public T A00;
    public final Context A01;
    public final Object A02 = C04790l0.A0i();
    public final Set<C1mq<T>> A03 = new LinkedHashSet();
    public final InterfaceC05221Tn A04;

    public void A00() {
        C1ZE c1ze = (C1ZE) this;
        C1WM c1wmA00 = C1WM.A00();
        String str = C1ZE.A01;
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = AnonymousClass000.A0L(c1ze);
        C1WM.A02(c1wmA00, "%s: registering receiver", str, objArrA1R);
        c1ze.A01.registerReceiver(c1ze.A00, c1ze.A04());
    }

    public void A01() {
        C1ZE c1ze = (C1ZE) this;
        C1WM c1wmA00 = C1WM.A00();
        String str = C1ZE.A01;
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = AnonymousClass000.A0L(c1ze);
        C1WM.A02(c1wmA00, "%s: unregistering receiver", str, objArrA1R);
        c1ze.A01.unregisterReceiver(c1ze.A00);
    }

    public final void A02(C1mq<T> c1mq) {
        synchronized (this.A02) {
            Set<C1mq<T>> set = this.A03;
            if (set.remove(c1mq) && set.isEmpty()) {
                A01();
            }
        }
    }

    public final void A03(T t) {
        synchronized (this.A02) {
            T t2 = this.A00;
            if (t2 != t && (t2 == null || !t2.equals(t))) {
                this.A00 = t;
                final ArrayList arrayList = new ArrayList(this.A03);
                ((C05781Zq) this.A04).A02.execute(new Runnable() { // from class: X.1dI
                    public static final String __redex_internal_original_name = "ConstraintTracker$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        for (C1mq c1mq : arrayList) {
                            T t3 = this.A00.A00;
                            C1al c1al = (C1al) c1mq;
                            c1al.A02 = t3;
                            C1al.A00(c1al.A00, c1al, t3);
                        }
                    }
                });
            }
        }
    }

    public C1ZF(@NonNull Context context, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        this.A01 = context.getApplicationContext();
        this.A04 = interfaceC05221Tn;
    }
}
