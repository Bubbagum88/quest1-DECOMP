package X;

import android.content.Context;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.1Qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16761Qc {
    public Object A00;
    public final Context A01;
    public final Object A02 = AnonymousClass001.A0F();
    public final Set A03 = new LinkedHashSet();
    public final C0yM A04;

    static {
        C16v.A01("ConstraintTracker");
    }

    public final void A00(C1ZN listener) {
        synchronized (this.A02) {
            Set set = this.A03;
            if (set.remove(listener) && set.isEmpty()) {
                if (this instanceof C16811Qi) {
                    C16811Qi c16811Qi = (C16811Qi) this;
                    try {
                        C16v.A00();
                        c16811Qi.A01.unregisterNetworkCallback(c16811Qi.A00);
                    } catch (IllegalArgumentException | SecurityException e) {
                        C16v.A00().A03(C16811Qi.A02, "Received exception while unregistering network callback", e);
                    }
                } else {
                    C1Qn c1Qn = (C1Qn) this;
                    C16v.A00();
                    c1Qn.A01.unregisterReceiver(c1Qn.A00);
                }
            }
        }
    }

    public final void A01(Object newState) {
        synchronized (this.A02) {
            Object obj = this.A00;
            if (obj != newState && (obj == null || !obj.equals(newState))) {
                this.A00 = newState;
                final ArrayList arrayList = new ArrayList(this.A03);
                ((C18v) this.A04).A02.execute(new Runnable() { // from class: X.1Qw
                    public static final String __redex_internal_original_name = "ConstraintTracker$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        for (C1ZN c1zn : arrayList) {
                            Object obj2 = AbstractC16761Qc.this.A00;
                            AbstractC16781Qe abstractC16781Qe = (AbstractC16781Qe) c1zn;
                            abstractC16781Qe.A02 = obj2;
                            AbstractC16781Qe.A00(abstractC16781Qe.A00, abstractC16781Qe, obj2);
                        }
                    }
                });
            }
        }
    }

    public AbstractC16761Qc(Context context, C0yM taskExecutor) {
        this.A01 = context.getApplicationContext();
        this.A04 = taskExecutor;
    }
}
