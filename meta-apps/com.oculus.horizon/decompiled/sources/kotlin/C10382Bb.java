package kotlin;

import android.app.Notification;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Handler;
import android.text.TextUtils;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.UUID;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Bb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10382Bb implements C2E8, C2JB {
    public static final String A0A = C20A.A01("SystemFgDispatcher");
    public C2BI A00;

    @Nullable
    public C2Em A01;
    public String A02;
    public Context A03;
    public final C2J0 A04;
    public final Object A05 = AnonymousClass001.A00();
    public final Map<String, C2BQ> A06;
    public final Set<C2BQ> A07;
    public final C2Eo A08;
    public final Map<String, C2CB> A09;

    @MainThread
    public final void A00() {
        this.A01 = null;
        synchronized (this.A05) {
            this.A04.A00();
        }
        this.A00.A03.A03(this);
    }

    @Override // kotlin.C2JB
    public final void A53(@NonNull List<String> list) {
    }

    @Override // kotlin.C2E8
    @MainThread
    public final void A5L(@NonNull String str, boolean z) {
        Map.Entry entryA0p;
        synchronized (this.A05) {
            C2BQ c2bqRemove = this.A06.remove(str);
            if (c2bqRemove != null) {
                Set<C2BQ> set = this.A07;
                if (set.remove(c2bqRemove)) {
                    this.A04.A01(set);
                }
            }
        }
        Map<String, C2CB> map = this.A09;
        C2CB c2cbRemove = map.remove(str);
        if (str.equals(this.A02) && map.size() > 0) {
            Iterator itA0n = AnonymousClass000.A0n(map);
            do {
                entryA0p = AnonymousClass000.A0p(itA0n);
            } while (itA0n.hasNext());
            this.A02 = AnonymousClass000.A0a(entryA0p);
            if (this.A01 != null) {
                C2CB c2cb = (C2CB) entryA0p.getValue();
                C2Em c2Em = this.A01;
                final int i = c2cb.A01;
                int i2 = c2cb.A00;
                SystemForegroundService systemForegroundService = (SystemForegroundService) c2Em;
                systemForegroundService.A02.post(new C2E1(c2cb.A02, systemForegroundService, i, i2));
                final SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
                systemForegroundService2.A02.post(new Runnable() { // from class: X.2E9
                    public static final String __redex_internal_original_name = "SystemForegroundService$3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        systemForegroundService2.A00.cancel(i);
                    }
                });
            }
        }
        C2Em c2Em2 = this.A01;
        if (c2cbRemove == null || c2Em2 == null) {
            return;
        }
        C20A.A00();
        final int i3 = c2cbRemove.A01;
        final SystemForegroundService systemForegroundService3 = (SystemForegroundService) c2Em2;
        systemForegroundService3.A02.post(new Runnable() { // from class: X.2E9
            public static final String __redex_internal_original_name = "SystemForegroundService$3";

            @Override // java.lang.Runnable
            public final void run() {
                systemForegroundService3.A00.cancel(i3);
            }
        });
    }

    public C10382Bb(@NonNull Context context) {
        this.A03 = context;
        C2BI c2biA00 = C2BI.A00(context);
        this.A00 = c2biA00;
        C2Eo c2Eo = c2biA00.A06;
        this.A08 = c2Eo;
        this.A02 = null;
        this.A09 = C08540qd.A0r();
        this.A07 = AnonymousClass001.A03();
        this.A06 = AnonymousClass000.A0l();
        this.A04 = new C2J0(this.A03, this, c2Eo);
        this.A00.A03.A02(this);
    }

    public final void A01(@NonNull Intent intent) {
        Handler handler;
        C2E1 c2e1;
        String action = intent.getAction();
        if ("ACTION_START_FOREGROUND".equals(action)) {
            C20A c20aA00 = C20A.A00();
            String str = A0A;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = intent;
            C20A.A02(c20aA00, "Started foreground service %s", str, objArrA08);
            final String stringExtra = intent.getStringExtra("KEY_WORKSPEC_ID");
            final WorkDatabase workDatabase = this.A00.A04;
            C2CR.A00(new Runnable() { // from class: X.2Bx
                public static final String __redex_internal_original_name = "SystemForegroundDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2C2 c2c2A0H = workDatabase.A0H();
                    String str2 = stringExtra;
                    C2BQ c2bqA3t = c2c2A0H.A3t(str2);
                    if (c2bqA3t == null || !(!C2Bf.A08.equals(c2bqA3t.A08))) {
                        return;
                    }
                    C10382Bb c10382Bb = this;
                    synchronized (c10382Bb.A05) {
                        c10382Bb.A06.put(str2, c2bqA3t);
                        Set<C2BQ> set = c10382Bb.A07;
                        set.add(c2bqA3t);
                        c10382Bb.A04.A01(set);
                    }
                }
            }, this.A08);
        } else if (!"ACTION_NOTIFY".equals(action)) {
            if (!"ACTION_CANCEL_WORK".equals(action)) {
                if ("ACTION_STOP_FOREGROUND".equals(action)) {
                    C20A.A00().A04(A0A, "Stopping foreground service", new Throwable[0]);
                    C2Em c2Em = this.A01;
                    if (c2Em != null) {
                        c2Em.stop();
                        return;
                    }
                    return;
                }
                return;
            }
            C20A c20aA002 = C20A.A00();
            String str2 = A0A;
            Object[] objArrA082 = AnonymousClass001.A08();
            objArrA082[0] = intent;
            C20A.A02(c20aA002, "Stopping foreground work for %s", str2, objArrA082);
            String stringExtra2 = intent.getStringExtra("KEY_WORKSPEC_ID");
            if (stringExtra2 == null || TextUtils.isEmpty(stringExtra2)) {
                return;
            }
            C2BI c2bi = this.A00;
            C2CR.A00(new C2C6(c2bi, UUID.fromString(stringExtra2)), c2bi.A06);
            return;
        }
        int i = 0;
        final int intExtra = intent.getIntExtra("KEY_NOTIFICATION_ID", 0);
        int intExtra2 = intent.getIntExtra("KEY_FOREGROUND_SERVICE_TYPE", 0);
        String stringExtra3 = intent.getStringExtra("KEY_WORKSPEC_ID");
        final Notification notification = (Notification) intent.getParcelableExtra("KEY_NOTIFICATION");
        C20A.A00();
        if (notification == null || this.A01 == null) {
            return;
        }
        C2CB c2cb = new C2CB(intExtra, notification, intExtra2);
        Map<String, C2CB> map = this.A09;
        map.put(stringExtra3, c2cb);
        if (TextUtils.isEmpty(this.A02)) {
            this.A02 = stringExtra3;
            SystemForegroundService systemForegroundService = (SystemForegroundService) this.A01;
            handler = systemForegroundService.A02;
            c2e1 = new C2E1(notification, systemForegroundService, intExtra, intExtra2);
        } else {
            final SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
            systemForegroundService2.A02.post(new Runnable() { // from class: X.2Dg
                public static final String __redex_internal_original_name = "SystemForegroundService$2";

                @Override // java.lang.Runnable
                public final void run() {
                    systemForegroundService2.A00.notify(intExtra, notification);
                }
            });
            if (intExtra2 == 0 || Build.VERSION.SDK_INT < 29) {
                return;
            }
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                i |= ((C2CB) AnonymousClass000.A0p(itA0n).getValue()).A00;
            }
            C2CB c2cb2 = map.get(this.A02);
            if (c2cb2 == null) {
                return;
            }
            C2Em c2Em2 = this.A01;
            int i2 = c2cb2.A01;
            Notification notification2 = c2cb2.A02;
            SystemForegroundService systemForegroundService3 = (SystemForegroundService) c2Em2;
            handler = systemForegroundService3.A02;
            c2e1 = new C2E1(notification2, systemForegroundService3, i2, i);
        }
        handler.post(c2e1);
    }

    @Override // kotlin.C2JB
    public final void A54(@NonNull List<String> list) {
        if (list.isEmpty()) {
            return;
        }
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            C20A.A00();
            C2BI c2bi = this.A00;
            C2CR.A00(new RunnableC10442Bo(c2bi, strA0Z, true), c2bi.A06);
        }
    }
}
