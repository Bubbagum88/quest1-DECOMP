package X;

import android.app.Notification;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Handler;
import android.text.TextUtils;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.1O1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O1 implements C1Ub, C1UZ {
    public static final String A0A = C16v.A01("SystemFgDispatcher");
    public C1N6 A00;
    public C1ZQ A01;
    public String A02;
    public Context A03;
    public final C16771Qd A04;
    public final Object A05 = AnonymousClass001.A0F();
    public final Map A06;
    public final Set A07;
    public final C0yM A08;
    public final Map A09;

    public final void A00() {
        this.A01 = null;
        synchronized (this.A05) {
            this.A04.A00();
        }
        this.A00.A03.A03(this);
    }

    @Override // X.C1UZ
    public final void A5B(List workSpecIds) {
    }

    @Override // X.C1Ub
    public final void A5U(String workSpecId, boolean needsReschedule) {
        Map.Entry A0p;
        synchronized (this.A05) {
            C16691Ny c16691Ny = (C16691Ny) this.A06.remove(workSpecId);
            if (c16691Ny != null) {
                Set set = this.A07;
                if (set.remove(c16691Ny)) {
                    this.A04.A01(set);
                }
            }
        }
        Map map = this.A09;
        C16701Ov c16701Ov = (C16701Ov) map.remove(workSpecId);
        if (workSpecId.equals(this.A02) && map.size() > 0) {
            Iterator A0o = AnonymousClass000.A0o(map);
            do {
                A0p = AnonymousClass000.A0p(A0o);
            } while (A0o.hasNext());
            this.A02 = AnonymousClass000.A0U(A0p);
            if (this.A01 != null) {
                C16701Ov c16701Ov2 = (C16701Ov) A0p.getValue();
                C1ZQ c1zq = this.A01;
                final int i = c16701Ov2.A01;
                int i2 = c16701Ov2.A00;
                SystemForegroundService systemForegroundService = (SystemForegroundService) c1zq;
                systemForegroundService.A02.post(new RunnableC16901Rs(c16701Ov2.A02, systemForegroundService, i, i2));
                final SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
                systemForegroundService2.A02.post(new Runnable() { // from class: X.1Rz
                    public static final String __redex_internal_original_name = "SystemForegroundService$3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        SystemForegroundService.this.A00.cancel(i);
                    }
                });
            }
        }
        C1ZQ c1zq2 = this.A01;
        if (c16701Ov == null || c1zq2 == null) {
            return;
        }
        C16v.A00();
        final int i3 = c16701Ov.A01;
        final SystemForegroundService systemForegroundService3 = (SystemForegroundService) c1zq2;
        systemForegroundService3.A02.post(new Runnable() { // from class: X.1Rz
            public static final String __redex_internal_original_name = "SystemForegroundService$3";

            @Override // java.lang.Runnable
            public final void run() {
                SystemForegroundService.this.A00.cancel(i3);
            }
        });
    }

    public C1O1(Context context) {
        this.A03 = context;
        C1N6 A00 = C1N6.A00(context);
        this.A00 = A00;
        C0yM c0yM = A00.A06;
        this.A08 = c0yM;
        this.A02 = null;
        this.A09 = new LinkedHashMap();
        this.A07 = AnonymousClass001.A0R();
        this.A06 = AnonymousClass000.A0j();
        this.A04 = new C16771Qd(this.A03, this, c0yM);
        this.A00.A03.A02(this);
    }

    public final void A01(Intent intent) {
        Handler handler;
        RunnableC16901Rs runnableC16901Rs;
        String action = intent.getAction();
        if ("ACTION_START_FOREGROUND".equals(action)) {
            C16v.A00();
            final String stringExtra = intent.getStringExtra("KEY_WORKSPEC_ID");
            final WorkDatabase workDatabase = this.A00.A04;
            C18t.A00(new Runnable() { // from class: X.1OP
                public static final String __redex_internal_original_name = "SystemForegroundDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C1Os A0A2 = workDatabase.A0A();
                    String str = stringExtra;
                    C16691Ny A49 = A0A2.A49(str);
                    if (A49 == null || !(!C1OV.A08.equals(A49.A08))) {
                        return;
                    }
                    C1O1 c1o1 = this;
                    synchronized (c1o1.A05) {
                        c1o1.A06.put(str, A49);
                        Set set = c1o1.A07;
                        set.add(A49);
                        c1o1.A04.A01(set);
                    }
                }
            }, this.A08);
        } else if (!"ACTION_NOTIFY".equals(action)) {
            if ("ACTION_CANCEL_WORK".equals(action)) {
                C16v.A00();
                String stringExtra2 = intent.getStringExtra("KEY_WORKSPEC_ID");
                if (stringExtra2 == null || TextUtils.isEmpty(stringExtra2)) {
                    return;
                }
                C1N6 c1n6 = this.A00;
                C18t.A00(new C1NS(c1n6, UUID.fromString(stringExtra2)), c1n6.A06);
                return;
            }
            if ("ACTION_STOP_FOREGROUND".equals(action)) {
                C16v.A00();
                C1ZQ c1zq = this.A01;
                if (c1zq != null) {
                    SystemForegroundService systemForegroundService = (SystemForegroundService) c1zq;
                    systemForegroundService.A03 = true;
                    C16v.A00();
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
        C16v.A00();
        if (notification == null || this.A01 == null) {
            return;
        }
        C16701Ov c16701Ov = new C16701Ov(intExtra, notification, intExtra2);
        Map map = this.A09;
        map.put(stringExtra3, c16701Ov);
        if (TextUtils.isEmpty(this.A02)) {
            this.A02 = stringExtra3;
            SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
            handler = systemForegroundService2.A02;
            runnableC16901Rs = new RunnableC16901Rs(notification, systemForegroundService2, intExtra, intExtra2);
        } else {
            final SystemForegroundService systemForegroundService3 = (SystemForegroundService) this.A01;
            systemForegroundService3.A02.post(new Runnable() { // from class: X.1Rt
                public static final String __redex_internal_original_name = "SystemForegroundService$2";

                @Override // java.lang.Runnable
                public final void run() {
                    systemForegroundService3.A00.notify(intExtra, notification);
                }
            });
            if (intExtra2 == 0 || Build.VERSION.SDK_INT < 29) {
                return;
            }
            Iterator A0o = AnonymousClass000.A0o(map);
            while (A0o.hasNext()) {
                i |= ((C16701Ov) AnonymousClass000.A0p(A0o).getValue()).A00;
            }
            C16701Ov c16701Ov2 = (C16701Ov) map.get(this.A02);
            if (c16701Ov2 == null) {
                return;
            }
            C1ZQ c1zq2 = this.A01;
            int i2 = c16701Ov2.A01;
            Notification notification2 = c16701Ov2.A02;
            SystemForegroundService systemForegroundService4 = (SystemForegroundService) c1zq2;
            handler = systemForegroundService4.A02;
            runnableC16901Rs = new RunnableC16901Rs(notification2, systemForegroundService4, i2, i);
        }
        handler.post(runnableC16901Rs);
    }

    @Override // X.C1UZ
    public final void A5C(List workSpecIds) {
        if (workSpecIds.isEmpty()) {
            return;
        }
        Iterator it = workSpecIds.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            C16v.A00();
            C1N6 c1n6 = this.A00;
            C18t.A00(new C1O5(c1n6, A0T, true), c1n6.A06);
        }
    }
}
