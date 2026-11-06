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
/* renamed from: X.1YO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YO implements InterfaceC07361ks, C1ja {
    public static final String A0A = C1WM.A01("SystemFgDispatcher");
    public C05481Xx A00;

    @Nullable
    public C1m2 A01;
    public String A02;
    public Context A03;
    public final C1aj A04;
    public final Object A05 = C04790l0.A0i();
    public final Map<String, C1Y4> A06;
    public final Set<C1Y4> A07;
    public final InterfaceC05221Tn A08;
    public final Map<String, C1ZH> A09;

    @MainThread
    public final void A00() {
        this.A01 = null;
        synchronized (this.A05) {
            this.A04.A00();
        }
        this.A00.A03.A03(this);
    }

    @Override // kotlin.C1ja
    public final void A4Q(@NonNull List<String> list) {
    }

    @Override // kotlin.InterfaceC07361ks
    @MainThread
    public final void A4Z(@NonNull String str, boolean z) {
        Map.Entry entryA0h;
        synchronized (this.A05) {
            C1Y4 c1y4Remove = this.A06.remove(str);
            if (c1y4Remove != null) {
                Set<C1Y4> set = this.A07;
                if (set.remove(c1y4Remove)) {
                    this.A04.A01(set);
                }
            }
        }
        Map<String, C1ZH> map = this.A09;
        C1ZH c1zhRemove = map.remove(str);
        if (str.equals(this.A02) && map.size() > 0) {
            Iterator itA0g = AnonymousClass000.A0g(map);
            do {
                entryA0h = AnonymousClass000.A0h(itA0g);
            } while (itA0g.hasNext());
            this.A02 = C04780kz.A0v(entryA0h);
            if (this.A01 != null) {
                C1ZH c1zh = (C1ZH) entryA0h.getValue();
                C1m2 c1m2 = this.A01;
                final int i = c1zh.A01;
                int i2 = c1zh.A00;
                SystemForegroundService systemForegroundService = (SystemForegroundService) c1m2;
                systemForegroundService.A02.post(new C1k4(c1zh.A02, systemForegroundService, i, i2));
                final SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
                systemForegroundService2.A02.post(new Runnable() { // from class: X.1k5
                    public static final String __redex_internal_original_name = "SystemForegroundService$3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        systemForegroundService2.A00.cancel(i);
                    }
                });
            }
        }
        C1m2 c1m22 = this.A01;
        if (c1zhRemove == null || c1m22 == null) {
            return;
        }
        C1WM c1wmA00 = C1WM.A00();
        String str2 = A0A;
        Object[] objArr = new Object[3];
        final int i3 = c1zhRemove.A01;
        AnonymousClass000.A16(objArr, i3, 0);
        objArr[1] = str;
        AnonymousClass000.A16(objArr, c1zhRemove.A00, 2);
        C1WM.A02(c1wmA00, "Removing Notification (id: %s, workSpecId: %s ,notificationType: %s)", str2, objArr);
        final SystemForegroundService systemForegroundService3 = (SystemForegroundService) c1m22;
        systemForegroundService3.A02.post(new Runnable() { // from class: X.1k5
            public static final String __redex_internal_original_name = "SystemForegroundService$3";

            @Override // java.lang.Runnable
            public final void run() {
                systemForegroundService3.A00.cancel(i3);
            }
        });
    }

    public C1YO(@NonNull Context context) {
        this.A03 = context;
        C05481Xx c05481XxA00 = C05481Xx.A00(context);
        this.A00 = c05481XxA00;
        InterfaceC05221Tn interfaceC05221Tn = c05481XxA00.A06;
        this.A08 = interfaceC05221Tn;
        this.A02 = null;
        this.A09 = C04790l0.A0v();
        this.A07 = C04780kz.A11();
        this.A06 = AnonymousClass000.A0e();
        this.A04 = new C1aj(this.A03, this, interfaceC05221Tn);
        this.A00.A03.A02(this);
    }

    public final void A01(@NonNull Intent intent) {
        Handler handler;
        C1k4 c1k4;
        String action = intent.getAction();
        if ("ACTION_START_FOREGROUND".equals(action)) {
            C1WM c1wmA00 = C1WM.A00();
            String str = A0A;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = intent;
            C1WM.A04(c1wmA00, "Started foreground service %s", str, objArrA1R);
            final String stringExtra = intent.getStringExtra("KEY_WORKSPEC_ID");
            final WorkDatabase workDatabase = this.A00.A04;
            C05781Zq.A00(new Runnable() { // from class: X.1Ys
                public static final String __redex_internal_original_name = "SystemForegroundDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C1Yw c1YwA0J = workDatabase.A0J();
                    String str2 = stringExtra;
                    C1Y4 c1y4A3h = c1YwA0J.A3h(str2);
                    if (c1y4A3h == null || !(!C1Xd.A08.equals(c1y4A3h.A08))) {
                        return;
                    }
                    C1YO c1yo = this;
                    synchronized (c1yo.A05) {
                        c1yo.A06.put(str2, c1y4A3h);
                        Set<C1Y4> set = c1yo.A07;
                        set.add(c1y4A3h);
                        c1yo.A04.A01(set);
                    }
                }
            }, this.A08);
        } else if (!"ACTION_NOTIFY".equals(action)) {
            if (!"ACTION_CANCEL_WORK".equals(action)) {
                if ("ACTION_STOP_FOREGROUND".equals(action)) {
                    C1WM.A00().A07(A0A, "Stopping foreground service", new Throwable[0]);
                    C1m2 c1m2 = this.A01;
                    if (c1m2 != null) {
                        c1m2.stop();
                        return;
                    }
                    return;
                }
                return;
            }
            C1WM c1wmA002 = C1WM.A00();
            String str2 = A0A;
            Object[] objArrA1R2 = C04790l0.A1R();
            objArrA1R2[0] = intent;
            C1WM.A04(c1wmA002, "Stopping foreground work for %s", str2, objArrA1R2);
            String stringExtra2 = intent.getStringExtra("KEY_WORKSPEC_ID");
            if (stringExtra2 == null || TextUtils.isEmpty(stringExtra2)) {
                return;
            }
            C05481Xx c05481Xx = this.A00;
            C05781Zq.A00(new C1Z5(c05481Xx, UUID.fromString(stringExtra2)), c05481Xx.A06);
            return;
        }
        int i = 0;
        final int intExtra = intent.getIntExtra("KEY_NOTIFICATION_ID", 0);
        int intExtra2 = intent.getIntExtra("KEY_FOREGROUND_SERVICE_TYPE", 0);
        String stringExtra3 = intent.getStringExtra("KEY_WORKSPEC_ID");
        final Notification notification = (Notification) intent.getParcelableExtra("KEY_NOTIFICATION");
        C1WM c1wmA003 = C1WM.A00();
        String str3 = A0A;
        Object[] objArr = new Object[3];
        AnonymousClass000.A16(objArr, intExtra, 0);
        objArr[1] = stringExtra3;
        objArr[2] = Integer.valueOf(intExtra2);
        C1WM.A02(c1wmA003, "Notifying with (id: %s, workSpecId: %s, notificationType: %s)", str3, objArr);
        if (notification == null || this.A01 == null) {
            return;
        }
        C1ZH c1zh = new C1ZH(intExtra, notification, intExtra2);
        Map<String, C1ZH> map = this.A09;
        map.put(stringExtra3, c1zh);
        if (TextUtils.isEmpty(this.A02)) {
            this.A02 = stringExtra3;
            SystemForegroundService systemForegroundService = (SystemForegroundService) this.A01;
            handler = systemForegroundService.A02;
            c1k4 = new C1k4(notification, systemForegroundService, intExtra, intExtra2);
        } else {
            final SystemForegroundService systemForegroundService2 = (SystemForegroundService) this.A01;
            systemForegroundService2.A02.post(new Runnable() { // from class: X.1j9
                public static final String __redex_internal_original_name = "SystemForegroundService$2";

                @Override // java.lang.Runnable
                public final void run() {
                    systemForegroundService2.A00.notify(intExtra, notification);
                }
            });
            if (intExtra2 == 0 || Build.VERSION.SDK_INT < 29) {
                return;
            }
            Iterator itA0g = AnonymousClass000.A0g(map);
            while (itA0g.hasNext()) {
                i |= ((C1ZH) AnonymousClass000.A0h(itA0g).getValue()).A00;
            }
            C1ZH c1zh2 = map.get(this.A02);
            if (c1zh2 == null) {
                return;
            }
            C1m2 c1m22 = this.A01;
            int i2 = c1zh2.A01;
            Notification notification2 = c1zh2.A02;
            SystemForegroundService systemForegroundService3 = (SystemForegroundService) c1m22;
            handler = systemForegroundService3.A02;
            c1k4 = new C1k4(notification2, systemForegroundService3, i2, i);
        }
        handler.post(c1k4);
    }

    @Override // kotlin.C1ja
    public final void A4R(@NonNull List<String> list) {
        if (list.isEmpty()) {
            return;
        }
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            C1WM.A02(C1WM.A00(), "Constraints unmet for WorkSpec %s", A0A, new Object[]{strA0T});
            C05481Xx c05481Xx = this.A00;
            C05781Zq.A00(new C1YM(c05481Xx, strA0T, true), c05481Xx.A06);
        }
    }
}
