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

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mg implements InterfaceC11472oz, InterfaceC11482pL {
    public static final String A0A = AbstractC11092nF.A01("SystemFgDispatcher");
    public C2mJ A00;

    @Nullable
    public InterfaceC11582pe A01;
    public String A02;
    public Context A03;
    public final C2q7 A04;
    public final Object A05 = C1Gd.A0e();
    public final Map<String, C10612lN> A06;
    public final Set<C10612lN> A07;
    public final InterfaceC11562pY A08;
    public final Map<String, C2nK> A09;

    @MainThread
    public final void A00() {
        this.A01 = null;
        synchronized (this.A05) {
            this.A04.A00();
        }
        this.A00.A03.A03(this);
    }

    @Override // kotlin.InterfaceC11482pL
    public final void A5n(@NonNull List<String> workSpecIds) {
    }

    @Override // kotlin.InterfaceC11472oz
    @MainThread
    public final void A6D(@NonNull String workSpecId, boolean needsReschedule) {
        Map.Entry A0w;
        synchronized (this.A05) {
            C10612lN remove = this.A06.remove(workSpecId);
            if (remove != null) {
                Set<C10612lN> set = this.A07;
                if (set.remove(remove)) {
                    this.A04.A01(set);
                }
            }
        }
        Map<String, C2nK> map = this.A09;
        C2nK remove2 = map.remove(workSpecId);
        if (workSpecId.equals(this.A02) && map.size() > 0) {
            Iterator A0t = AnonymousClass001.A0t(map);
            do {
                A0w = AnonymousClass001.A0w(A0t);
            } while (A0t.hasNext());
            this.A02 = AnonymousClass001.A0f(A0w);
            if (this.A01 != null) {
                C2nK c2nK = (C2nK) A0w.getValue();
                InterfaceC11582pe interfaceC11582pe = this.A01;
                final int i = c2nK.A01;
                int i2 = c2nK.A00;
                SystemForegroundService systemForegroundService = (SystemForegroundService) interfaceC11582pe;
                systemForegroundService.A02.post(new C2oU(c2nK.A02, systemForegroundService, i, i2));
                final SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
                systemForegroundService2.A02.post(new Runnable() { // from class: X.2oZ
                    public static final String __redex_internal_original_name = "SystemForegroundService$3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        SystemForegroundService.this.A00.cancel(i);
                    }
                });
            }
        }
        InterfaceC11582pe interfaceC11582pe2 = this.A01;
        if (remove2 == null || interfaceC11582pe2 == null) {
            return;
        }
        AbstractC11092nF.A00();
        final int i3 = remove2.A01;
        final SystemForegroundService systemForegroundService3 = (SystemForegroundService) interfaceC11582pe2;
        systemForegroundService3.A02.post(new Runnable() { // from class: X.2oZ
            public static final String __redex_internal_original_name = "SystemForegroundService$3";

            @Override // java.lang.Runnable
            public final void run() {
                SystemForegroundService.this.A00.cancel(i3);
            }
        });
    }

    public C2mg(@NonNull Context context) {
        this.A03 = context;
        C2mJ A00 = C2mJ.A00(context);
        this.A00 = A00;
        InterfaceC11562pY interfaceC11562pY = A00.A06;
        this.A08 = interfaceC11562pY;
        this.A02 = null;
        this.A09 = C1Gf.A0S();
        this.A07 = AnonymousClass001.A0q();
        this.A06 = AnonymousClass001.A0p();
        this.A04 = new C2q7(this.A03, this, interfaceC11562pY);
        this.A00.A03.A02(this);
    }

    public final void A01(@NonNull Intent intent) {
        Handler handler;
        C2oU c2oU;
        String action = intent.getAction();
        if ("ACTION_START_FOREGROUND".equals(action)) {
            AbstractC11092nF.A00();
            final String stringExtra = intent.getStringExtra("KEY_WORKSPEC_ID");
            final WorkDatabase workDatabase = this.A00.A04;
            C11172nj.A00(new Runnable() { // from class: X.2mz
                public static final String __redex_internal_original_name = "SystemForegroundDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C2m5 A05 = workDatabase.A05();
                    String str = stringExtra;
                    C10612lN A4l = A05.A4l(str);
                    if (A4l == null || !(!C10622lO.A08.equals(A4l.A08))) {
                        return;
                    }
                    C2mg c2mg = this;
                    synchronized (c2mg.A05) {
                        c2mg.A06.put(str, A4l);
                        Set<C10612lN> set = c2mg.A07;
                        set.add(A4l);
                        c2mg.A04.A01(set);
                    }
                }
            }, this.A08);
        } else if (!"ACTION_NOTIFY".equals(action)) {
            if ("ACTION_CANCEL_WORK".equals(action)) {
                AbstractC11092nF.A00();
                String stringExtra2 = intent.getStringExtra("KEY_WORKSPEC_ID");
                if (stringExtra2 == null || TextUtils.isEmpty(stringExtra2)) {
                    return;
                }
                C2mJ c2mJ = this.A00;
                C11172nj.A00(new C2n6(c2mJ, UUID.fromString(stringExtra2)), c2mJ.A06);
                return;
            }
            if ("ACTION_STOP_FOREGROUND".equals(action)) {
                AbstractC11092nF.A00();
                InterfaceC11582pe interfaceC11582pe = this.A01;
                if (interfaceC11582pe != null) {
                    SystemForegroundService systemForegroundService = (SystemForegroundService) interfaceC11582pe;
                    systemForegroundService.A03 = true;
                    AbstractC11092nF.A00();
                    systemForegroundService.stopForeground(true);
                    SystemForegroundService.A04 = null;
                    systemForegroundService.stopSelf();
                    return;
                }
                return;
            }
            return;
        }
        int i = 0;
        final int intExtra = intent.getIntExtra("KEY_NOTIFICATION_ID", 0);
        int intExtra2 = intent.getIntExtra("KEY_FOREGROUND_SERVICE_TYPE", 0);
        String stringExtra3 = intent.getStringExtra("KEY_WORKSPEC_ID");
        final Notification notification = (Notification) intent.getParcelableExtra("KEY_NOTIFICATION");
        AbstractC11092nF.A00();
        if (notification == null || this.A01 == null) {
            return;
        }
        C2nK c2nK = new C2nK(intExtra, notification, intExtra2);
        Map<String, C2nK> map = this.A09;
        map.put(stringExtra3, c2nK);
        if (TextUtils.isEmpty(this.A02)) {
            this.A02 = stringExtra3;
            SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
            handler = systemForegroundService2.A02;
            c2oU = new C2oU(notification, systemForegroundService2, intExtra, intExtra2);
        } else {
            final SystemForegroundService systemForegroundService3 = (SystemForegroundService) this.A01;
            systemForegroundService3.A02.post(new Runnable() { // from class: X.2oT
                public static final String __redex_internal_original_name = "SystemForegroundService$2";

                @Override // java.lang.Runnable
                public final void run() {
                    systemForegroundService3.A00.notify(intExtra, notification);
                }
            });
            if (intExtra2 == 0 || Build.VERSION.SDK_INT < 29) {
                return;
            }
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                i |= ((C2nK) AnonymousClass001.A0w(A0t).getValue()).A00;
            }
            C2nK c2nK2 = map.get(this.A02);
            if (c2nK2 == null) {
                return;
            }
            InterfaceC11582pe interfaceC11582pe2 = this.A01;
            int i2 = c2nK2.A01;
            Notification notification2 = c2nK2.A02;
            SystemForegroundService systemForegroundService4 = (SystemForegroundService) interfaceC11582pe2;
            handler = systemForegroundService4.A02;
            c2oU = new C2oU(notification2, systemForegroundService4, i2, i);
        }
        handler.post(c2oU);
    }

    @Override // kotlin.InterfaceC11482pL
    public final void A5o(@NonNull List<String> workSpecIds) {
        if (workSpecIds.isEmpty()) {
            return;
        }
        Iterator<String> it = workSpecIds.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            AbstractC11092nF.A00();
            C2mJ c2mJ = this.A00;
            C11172nj.A00(new RunnableC10922md(c2mJ, A0d, true), c2mJ.A06);
        }
    }
}
