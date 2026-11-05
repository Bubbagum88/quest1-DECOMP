package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.Set;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Iq, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Iq<T> {
    public T A00;
    public final Context A01;
    public final Object A02 = AnonymousClass001.A00();
    public final Set<C2Jf<T>> A03 = new LinkedHashSet();
    public final C2Eo A04;

    public void A00() {
        C2Iu c2Iu = (C2Iu) this;
        C20A.A00();
        c2Iu.A01.registerReceiver(c2Iu.A00, c2Iu.A04());
    }

    public void A01() {
        C2Iu c2Iu = (C2Iu) this;
        C20A.A00();
        c2Iu.A01.unregisterReceiver(c2Iu.A00);
    }

    static {
        C20A.A01("ConstraintTracker");
    }

    public final void A02(C2Jf<T> c2Jf) {
        synchronized (this.A02) {
            Set<C2Jf<T>> set = this.A03;
            if (set.remove(c2Jf) && set.isEmpty()) {
                A01();
            }
        }
    }

    public final void A03(T t) {
        synchronized (this.A02) {
            T t2 = this.A00;
            if (t2 != t && (t2 == null || !t2.equals(t))) {
                this.A00 = t;
                final ArrayList arrayListA0p = C08540qd.A0p(this.A03);
                ((C2CR) this.A04).A02.execute(new Runnable() { // from class: X.2Iz
                    public static final String __redex_internal_original_name = "ConstraintTracker$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        for (C2Jf c2Jf : arrayListA0p) {
                            T t3 = this.A00.A00;
                            C2J1 c2j1 = (C2J1) c2Jf;
                            c2j1.A02 = t3;
                            C2J1.A00(c2j1.A00, c2j1, t3);
                        }
                    }
                });
            }
        }
    }

    public C2Iq(@NonNull Context context, @NonNull C2Eo c2Eo) {
        this.A01 = context.getApplicationContext();
        this.A04 = c2Eo;
    }
}
