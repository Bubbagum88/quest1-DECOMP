package X;

import android.net.ConnectivityManager;
import androidx.work.impl.WorkDatabase;
import java.util.HashSet;
import java.util.UUID;

/* renamed from: X.0JA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JA implements InterfaceC25241Hs, C1Hd {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C0JA(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    @Override // X.C1Hd
    public final Object ABD() {
        switch (this.$t) {
            case 0:
                return C31081eP.A01((ConnectivityManager) this.A01, (C2O1) this.A00);
            case 1:
                AbstractC31261ej abstractC31261ej = (AbstractC31261ej) this.A00;
                Object obj = this.A01;
                AbstractC31291em<T> abstractC31291em = abstractC31261ej.A00;
                synchronized (abstractC31291em.A03) {
                    HashSet hashSet = abstractC31291em.A04;
                    if (hashSet.remove(obj) && hashSet.isEmpty()) {
                        AbstractC31331eq abstractC31331eq = (AbstractC31331eq) abstractC31291em;
                        C31661fW.A01();
                        abstractC31331eq.A01.unregisterReceiver(abstractC31331eq.A00);
                    }
                    break;
                }
                break;
            default:
                final C32831ha c32831ha = (C32831ha) this.A00;
                final UUID uuid = (UUID) this.A01;
                WorkDatabase workDatabase = c32831ha.A04;
                C12060fs.A0L(workDatabase);
                C1i7.A01(workDatabase, new C1X5(new Runnable() { // from class: X.1kM
                    public static final String __redex_internal_original_name = "CancelWorkRunnable$$ExternalSyntheticLambda5";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AbstractC32851hc.A00(c32831ha, uuid.toString());
                    }
                }, 7));
                AbstractC32881hf.A00(workDatabase, c32831ha.A07);
                break;
        }
        return C2RN.A00;
    }
}
