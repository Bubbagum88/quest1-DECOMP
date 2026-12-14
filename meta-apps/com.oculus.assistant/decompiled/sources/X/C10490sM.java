package X;

import com.facebook.papaya.store.PapayaStore;
import com.google.common.collect.ImmutableMap;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.0sM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10490sM {
    public static InterfaceC10650su A00;

    public static synchronized InterfaceC10650su A00(boolean z) {
        InterfaceC10650su interfaceC10650su;
        ImmutableMap immutableMap;
        synchronized (C10490sM.class) {
            InterfaceC10650su interfaceC10650su2 = A00;
            interfaceC10650su = interfaceC10650su2;
            if (interfaceC10650su2 == null) {
                String A002 = C06510gl.A00();
                if (A002 == null) {
                    A002 = C0Hx.A00().getFilesDir().getAbsolutePath();
                }
                ScheduledExecutorService newSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor(new C0j7("federated_learning_example_store_thread", 0));
                String str = null;
                if (z) {
                    C10720t4.A00();
                    immutableMap = C10720t4.A00;
                    C10720t4.A00();
                    str = C10720t4.A01;
                } else {
                    immutableMap = null;
                }
                PapayaStore papayaStore = new PapayaStore(A002, "federated_learning_example_store", newSingleThreadScheduledExecutor, immutableMap, str, null, null);
                if (z) {
                    C10720t4.A00();
                    if (C10720t4.A01 != null) {
                        papayaStore.normalize();
                    }
                }
                A00 = papayaStore;
                interfaceC10650su = papayaStore;
            }
        }
        return interfaceC10650su;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0040, code lost:
    
        if (new java.io.File(r2, X.AnonymousClass002.A02("federated_learning_example_store", ".db")).exists() == false) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean A01() {
        /*
            java.lang.Class<X.0sM> r5 = X.C10490sM.class
            monitor-enter(r5)
            java.lang.String r4 = "federated_learning"
            java.lang.String r3 = "federated_learning_example_store"
            java.lang.Class<X.0gl> r2 = X.C06510gl.class
            monitor-enter(r2)     // Catch: java.lang.Throwable -> L48
            android.app.Application r0 = X.C0Hx.A00()     // Catch: java.lang.Throwable -> L45
            java.io.File r1 = r0.getFilesDir()     // Catch: java.lang.Throwable -> L45
            java.io.File r0 = new java.io.File     // Catch: java.lang.Throwable -> L45
            r0.<init>(r1, r4)     // Catch: java.lang.Throwable -> L45
            boolean r0 = r0.exists()     // Catch: java.lang.Throwable -> L45
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L48
            if (r0 == 0) goto L42
            java.lang.String r2 = X.C06510gl.A00()     // Catch: java.lang.Throwable -> L48
            if (r2 != 0) goto L30
            android.app.Application r0 = X.C0Hx.A00()     // Catch: java.lang.Throwable -> L48
            java.io.File r0 = r0.getFilesDir()     // Catch: java.lang.Throwable -> L48
            java.lang.String r2 = r0.getAbsolutePath()     // Catch: java.lang.Throwable -> L48
        L30:
            java.lang.String r0 = ".db"
            java.lang.String r1 = X.AnonymousClass002.A02(r3, r0)     // Catch: java.lang.Throwable -> L48
            java.io.File r0 = new java.io.File     // Catch: java.lang.Throwable -> L48
            r0.<init>(r2, r1)     // Catch: java.lang.Throwable -> L48
            boolean r1 = r0.exists()     // Catch: java.lang.Throwable -> L48
            r0 = 1
            if (r1 != 0) goto L43
        L42:
            r0 = 0
        L43:
            monitor-exit(r5)
            return r0
        L45:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L48
            throw r0     // Catch: java.lang.Throwable -> L48
        L48:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> L4a
        L4a:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10490sM.A01():boolean");
    }
}
