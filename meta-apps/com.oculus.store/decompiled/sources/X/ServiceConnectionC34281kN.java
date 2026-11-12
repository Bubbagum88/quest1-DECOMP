package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.util.Log;
import org.json.JSONException;

/* renamed from: X.1kN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ServiceConnectionC34281kN implements ServiceConnection {
    public final int $t;
    public final Object A00;

    public ServiceConnectionC34281kN(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // android.content.ServiceConnection
    public final void onBindingDied(ComponentName componentName) {
        switch (this.$t) {
            case 1:
                C19680vL c19680vL = (C19680vL) this.A00;
                synchronized (c19680vL.A0C) {
                    AbstractC18810to.A02(c19680vL.A02, "onBindingDied componentName=%s", componentName.toString());
                    c19680vL.A01();
                    c19680vL.A03(null);
                    c19680vL.A0B.post(new Runnable() { // from class: X.0vR
                        public static final String __redex_internal_original_name = "BaseServiceApiManager$1$$ExternalSyntheticLambda2";

                        @Override // java.lang.Runnable
                        public final void run() throws JSONException {
                            C19680vL c19680vL2 = (C19680vL) this.A00.A00;
                            c19680vL2.A02();
                            c19680vL2.A00();
                        }
                    });
                }
                return;
            case 2:
                Log.w(C1SR.A0G, "Binding to SpatializerService died");
                C1SR c1sr = (C1SR) this.A00;
                c1sr.A09.clear();
                c1sr.A00 = null;
                C1SR.A01(c1sr);
                C1SZ c1sz = (C1SZ) c1sr;
                c1sz.A05(new RunnableC27111Sd(c1sz));
                return;
            default:
                super.onBindingDied(componentName);
                return;
        }
    }

    @Override // android.content.ServiceConnection
    public final void onNullBinding(ComponentName componentName) {
        if (1 - this.$t != 0) {
            super.onNullBinding(componentName);
            return;
        }
        C19680vL c19680vL = (C19680vL) this.A00;
        synchronized (c19680vL.A0C) {
            AbstractC18810to.A02(c19680vL.A02, "onNullBinding componentName=%s", componentName.toString());
            c19680vL.A01();
            c19680vL.A03(null);
            c19680vL.A0B.post(new Runnable() { // from class: X.0vP
                public static final String __redex_internal_original_name = "BaseServiceApiManager$1$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() throws JSONException {
                    C19680vL c19680vL2 = (C19680vL) this.A00.A00;
                    c19680vL2.A02();
                    c19680vL2.A00();
                }
            });
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00bc  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00be A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r2v6, types: [androidx.room.IMultiInstanceInvalidationService] */
    @Override // android.content.ServiceConnection
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onServiceConnected(android.content.ComponentName r8, android.os.IBinder r9) throws android.os.RemoteException {
        /*
            Method dump skipped, instructions count: 272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ServiceConnectionC34281kN.onServiceConnected(android.content.ComponentName, android.os.IBinder):void");
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        switch (this.$t) {
            case 0:
                ((C33851jR) this.A00).A01 = null;
                return;
            case 1:
                C19680vL c19680vL = (C19680vL) this.A00;
                synchronized (c19680vL.A0C) {
                    componentName.toString();
                    c19680vL.A01();
                    c19680vL.A03(null);
                    c19680vL.A0B.post(new Runnable() { // from class: X.0vQ
                        public static final String __redex_internal_original_name = "BaseServiceApiManager$1$$ExternalSyntheticLambda1";

                        @Override // java.lang.Runnable
                        public final void run() throws JSONException {
                            C19680vL c19680vL2 = (C19680vL) this.A00.A00;
                            c19680vL2.A02();
                            c19680vL2.A00();
                        }
                    });
                }
                return;
            default:
                String str = C1SR.A0G;
                C1SR c1sr = (C1SR) this.A00;
                c1sr.A09.clear();
                c1sr.A00 = null;
                C1SR.A01(c1sr);
                C1SZ c1sz = (C1SZ) c1sr;
                c1sz.A05(new RunnableC27111Sd(c1sz));
                return;
        }
    }
}
