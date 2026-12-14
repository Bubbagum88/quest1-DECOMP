package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.Set;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2q6, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2q6<T> {
    public T A00;
    public final Context A01;
    public final Object A02 = C1Gd.A0e();
    public final Set<InterfaceC11772qJ<T>> A03 = new LinkedHashSet();
    public final InterfaceC11562pY A04;

    static {
        AbstractC11092nF.A01("ConstraintTracker");
    }

    public final void A00(InterfaceC11772qJ<T> listener) {
        synchronized (this.A02) {
            Set<InterfaceC11772qJ<T>> set = this.A03;
            if (set.remove(listener) && set.isEmpty()) {
                if (this instanceof C11642pz) {
                    C11642pz c11642pz = (C11642pz) this;
                    try {
                        AbstractC11092nF.A00();
                        c11642pz.A01.unregisterNetworkCallback(c11642pz.A00);
                    } catch (IllegalArgumentException | SecurityException e) {
                        AbstractC11092nF.A00().A03(C11642pz.A02, "Received exception while unregistering network callback", e);
                    }
                } else {
                    AbstractC11682q4 abstractC11682q4 = (AbstractC11682q4) this;
                    AbstractC11092nF.A00();
                    abstractC11682q4.A01.unregisterReceiver(abstractC11682q4.A00);
                }
            }
        }
    }

    public final void A01(T newState) {
        synchronized (this.A02) {
            T t = this.A00;
            if (t != newState && (t == null || !t.equals(newState))) {
                this.A00 = newState;
                final ArrayList A07 = AnonymousClass002.A07(this.A03);
                ((C11172nj) this.A04).A02.execute(new Runnable() { // from class: X.2qG
                    public static final String __redex_internal_original_name = "ConstraintTracker$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        for (InterfaceC11772qJ interfaceC11772qJ : A07) {
                            T t2 = C2q6.this.A00;
                            C2q8 c2q8 = (C2q8) interfaceC11772qJ;
                            c2q8.A02 = t2;
                            C2q8.A00(c2q8.A00, c2q8, t2);
                        }
                    }
                });
            }
        }
    }

    public C2q6(@NonNull Context context, @NonNull InterfaceC11562pY taskExecutor) {
        this.A01 = context.getApplicationContext();
        this.A04 = taskExecutor;
    }
}
