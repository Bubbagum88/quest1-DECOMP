package X;

import android.content.Context;
import android.content.IntentFilter;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.Executor;

/* renamed from: X.0cZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10160cZ {
    public static C10160cZ A05;
    public boolean A00;
    public int A01;
    public final Object A02;
    public final CopyOnWriteArrayList<C10210ce> A03;
    public final Executor A04;

    public C10160cZ(final Context context) {
        Executor executorA00 = C0KY.A00();
        this.A04 = executorA00;
        this.A03 = new CopyOnWriteArrayList<>();
        this.A02 = new Object();
        this.A01 = 0;
        executorA00.execute(new Runnable() { // from class: X.0n3
            public static final String __redex_internal_original_name = "NetworkTypeObserver$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C10160cZ c10160cZ = this;
                Context context2 = context;
                IntentFilter intentFilter = new IntentFilter();
                intentFilter.addAction("android.net.conn.CONNECTIVITY_CHANGE");
                context2.registerReceiver(new C15640n2(c10160cZ), intentFilter);
            }
        });
    }

    public static synchronized C10160cZ A00(Context context) {
        C10160cZ c10160cZ;
        c10160cZ = A05;
        if (c10160cZ == null) {
            c10160cZ = new C10160cZ(context);
            A05 = c10160cZ;
        }
        return c10160cZ;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x003d  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0050  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.content.Context r4, X.C10160cZ r5) {
        /*
            java.lang.String r0 = "connectivity"
            java.lang.Object r0 = r4.getSystemService(r0)
            android.net.ConnectivityManager r0 = (android.net.ConnectivityManager) r0
            r2 = 0
            if (r0 == 0) goto L30
            android.net.NetworkInfo r3 = r0.getActiveNetworkInfo()     // Catch: java.lang.SecurityException -> L30
            r2 = 1
            if (r3 == 0) goto L30
            boolean r0 = r3.isConnected()
            if (r0 == 0) goto L30
            int r1 = r3.getType()
            if (r1 == 0) goto L3d
            if (r1 == r2) goto L50
            r0 = 4
            if (r1 == r0) goto L3d
            r2 = 5
            if (r1 == r2) goto L3d
            r0 = 6
            if (r1 == r0) goto L30
            r0 = 9
            r2 = 7
            if (r1 == r0) goto L30
            r2 = 8
        L30:
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 31
            if (r1 < r0) goto L58
            r0 = 5
            if (r2 != r0) goto L58
            X.AbstractC10200cd.A00(r4, r5)
            return
        L3d:
            int r0 = r3.getSubtype()
            switch(r0) {
                case 1: goto L56;
                case 2: goto L56;
                case 3: goto L54;
                case 4: goto L54;
                case 5: goto L54;
                case 6: goto L54;
                case 7: goto L54;
                case 8: goto L54;
                case 9: goto L54;
                case 10: goto L54;
                case 11: goto L54;
                case 12: goto L54;
                case 13: goto L52;
                case 14: goto L54;
                case 15: goto L54;
                case 16: goto L44;
                case 17: goto L54;
                case 18: goto L50;
                case 19: goto L44;
                case 20: goto L46;
                default: goto L44;
            }
        L44:
            r2 = 6
            goto L30
        L46:
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 29
            r2 = 0
            if (r1 < r0) goto L30
            r2 = 9
            goto L30
        L50:
            r2 = 2
            goto L30
        L52:
            r2 = 5
            goto L30
        L54:
            r2 = 4
            goto L30
        L56:
            r2 = 3
            goto L30
        L58:
            A03(r5, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10160cZ.A01(android.content.Context, X.0cZ):void");
    }

    public static void A02(C10160cZ c10160cZ) {
        CopyOnWriteArrayList<C10210ce> copyOnWriteArrayList = c10160cZ.A03;
        Iterator<C10210ce> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            C10210ce next = it.next();
            if (next.A00.get() == null) {
                copyOnWriteArrayList.remove(next);
            }
        }
    }

    public static void A03(C10160cZ c10160cZ, int i) {
        A02(c10160cZ);
        synchronized (c10160cZ.A02) {
            if (c10160cZ.A00 && c10160cZ.A01 == i) {
                return;
            }
            c10160cZ.A00 = true;
            c10160cZ.A01 = i;
            Iterator<C10210ce> it = c10160cZ.A03.iterator();
            while (it.hasNext()) {
                C10210ce next = it.next();
                next.A01.execute(new RunnableC10170ca(next));
            }
        }
    }

    public final int A04() {
        int i;
        synchronized (this.A02) {
            i = this.A01;
        }
        return i;
    }
}
