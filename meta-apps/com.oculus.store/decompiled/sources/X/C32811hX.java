package X;

import android.app.Notification;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.text.TextUtils;
import androidx.work.OperationKt;
import androidx.work.impl.WorkerWrapper;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.Iterator;
import java.util.Map;
import java.util.UUID;

/* renamed from: X.1hX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32811hX implements InterfaceC34481ki, InterfaceC31231eg {
    public static final String A0A = C31661fW.A00("SystemFgDispatcher");
    public C32831ha A00;
    public InterfaceC34341kT A01;
    public C34181kD A02;
    public Context A03;
    public final C31271ek A04;
    public final InterfaceC31411ey A05;
    public final Object A06 = AnonymousClass000.A0b();
    public final Map<C34181kD, C33041hx> A07;
    public final Map<C34181kD, InterfaceC17130qB> A08;
    public final Map<C34181kD, C31571fK> A09;

    public C32811hX(Context context) {
        this.A03 = context;
        C32831ha c32831haA00 = C32831ha.A00(context);
        this.A00 = c32831haA00;
        this.A05 = c32831haA00.A06;
        this.A02 = null;
        this.A07 = AnonymousClass000.A0y();
        this.A08 = AnonymousClass000.A0w();
        this.A09 = AnonymousClass000.A0w();
        this.A04 = new C31271ek(c32831haA00.A09);
        this.A00.A03.A01(this);
    }

    public final void A00() {
        this.A01 = null;
        synchronized (this.A06) {
            Iterator itA11 = AnonymousClass002.A11(this.A08);
            while (itA11.hasNext()) {
                ((InterfaceC17130qB) itA11.next()).A2P(null);
            }
        }
        C32861hd c32861hd = this.A00.A03;
        synchronized (c32861hd.A09) {
            c32861hd.A0A.remove(this);
        }
    }

    public final void A01(int startId, int fgsType) {
        C31661fW.A01();
        Iterator itA10 = AnonymousClass002.A10(this.A07);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            if (((C33041hx) entryA0x.getValue()).A00 == fgsType) {
                C34181kD c34181kD = (C34181kD) entryA0x.getKey();
                C32831ha c32831ha = this.A00;
                InterfaceC31411ey interfaceC31411ey = c32831ha.A06;
                ((C33031hw) interfaceC31411ey).A01.execute(new RunnableC32971hp(c32831ha.A03, new C34911lQ(c34181kD), -128, true));
            }
        }
        InterfaceC34341kT interfaceC34341kT = this.A01;
        if (interfaceC34341kT != null) {
            SystemForegroundService systemForegroundService = (SystemForegroundService) interfaceC34341kT;
            systemForegroundService.A02 = true;
            C31661fW.A01();
            systemForegroundService.stopForeground(true);
            SystemForegroundService.A03 = null;
            systemForegroundService.stopSelf(startId);
        }
    }

    public final void A02(Intent intent, int startId) {
        String action = intent.getAction();
        if ("ACTION_START_FOREGROUND".equals(action)) {
            C31661fW.A01();
            final String stringExtra = intent.getStringExtra("KEY_WORKSPEC_ID");
            InterfaceC31411ey interfaceC31411ey = this.A05;
            ((C33031hw) interfaceC31411ey).A01.execute(new Runnable() { // from class: X.1hg
                public static final String __redex_internal_original_name = "SystemForegroundDispatcher$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C31571fK c31571fK;
                    C32811hX c32811hX = this.A00;
                    C32861hd c32861hd = c32811hX.A00.A03;
                    String str = stringExtra;
                    synchronized (c32861hd.A09) {
                        WorkerWrapper workerWrapper = c32861hd.A06.get(str);
                        c31571fK = (workerWrapper == null && (workerWrapper = c32861hd.A05.get(str)) == null) ? null : workerWrapper.A05;
                    }
                    if (c31571fK == null || !(!C31501fB.A09.equals(c31571fK.A0B))) {
                        return;
                    }
                    synchronized (c32811hX.A06) {
                        c32811hX.A09.put(AbstractC34441ke.A00(c31571fK), c31571fK);
                        C31271ek c31271ek = c32811hX.A04;
                        AbstractC32091gH abstractC32091gH = ((C33031hw) c32811hX.A05).A04;
                        C12060fs.A0U(c31271ek, abstractC32091gH);
                        c32811hX.A08.put(AbstractC34441ke.A00(c31571fK), AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new C12X(c32811hX, c31571fK, c31271ek, null, 8), AbstractC11960fg.A01(abstractC32091gH)));
                    }
                }
            });
        } else if (!"ACTION_NOTIFY".equals(action)) {
            if ("ACTION_CANCEL_WORK".equals(action)) {
                C31661fW.A01();
                String stringExtra2 = intent.getStringExtra("KEY_WORKSPEC_ID");
                if (stringExtra2 == null || TextUtils.isEmpty(stringExtra2)) {
                    return;
                }
                C32831ha c32831ha = this.A00;
                UUID uuidFromString = UUID.fromString(stringExtra2);
                C12060fs.A0P(uuidFromString, 0);
                InterfaceC32611hA interfaceC32611hA = c32831ha.A02.A05;
                ExecutorC33121i9 executorC33121i9 = ((C33031hw) c32831ha.A06).A01;
                C12060fs.A0L(executorC33121i9);
                OperationKt.A00(interfaceC32611hA, "CancelWorkById", executorC33121i9, new C0JA(uuidFromString, 2, c32831ha));
                return;
            }
            if ("ACTION_STOP_FOREGROUND".equals(action)) {
                C31661fW.A01();
                InterfaceC34341kT interfaceC34341kT = this.A01;
                if (interfaceC34341kT != null) {
                    SystemForegroundService systemForegroundService = (SystemForegroundService) interfaceC34341kT;
                    systemForegroundService.A02 = true;
                    C31661fW.A01();
                    systemForegroundService.stopForeground(true);
                    SystemForegroundService.A03 = null;
                    systemForegroundService.stopSelf(startId);
                    return;
                }
                return;
            }
            return;
        }
        if (this.A01 == null) {
            throw AnonymousClass000.A0Y("handleNotify was called on the destroyed dispatcher");
        }
        int i = 0;
        int intExtra = intent.getIntExtra("KEY_NOTIFICATION_ID", 0);
        int intExtra2 = intent.getIntExtra("KEY_FOREGROUND_SERVICE_TYPE", 0);
        C34181kD c34181kD = new C34181kD(intent.getStringExtra("KEY_WORKSPEC_ID"), intent.getIntExtra("KEY_GENERATION", 0));
        Notification notification = (Notification) intent.getParcelableExtra("KEY_NOTIFICATION");
        C31661fW.A01();
        if (notification == null) {
            throw AnonymousClass000.A0V("Notification passed in the intent was null.");
        }
        C33041hx c33041hx = new C33041hx(intExtra, notification, intExtra2);
        Map<C34181kD, C33041hx> map = this.A07;
        map.put(c34181kD, c33041hx);
        C33041hx c33041hx2 = map.get(this.A02);
        if (c33041hx2 == null) {
            this.A02 = c34181kD;
        } else {
            ((SystemForegroundService) this.A01).A00.notify(intExtra, notification);
            if (Build.VERSION.SDK_INT >= 29) {
                Iterator itA10 = AnonymousClass002.A10(map);
                while (itA10.hasNext()) {
                    i |= ((C33041hx) AnonymousClass002.A0h(itA10)).A00;
                }
                c33041hx = new C33041hx(c33041hx2.A01, c33041hx2.A02, i);
            } else {
                c33041hx = c33041hx2;
            }
        }
        this.A01.AN5(c33041hx.A01, c33041hx.A02, c33041hx.A00);
    }

    @Override // X.InterfaceC31231eg
    public final void ADm(AbstractC31421ez workSpec, C31571fK state) {
        if (workSpec instanceof C31201ed) {
            C31661fW.A01();
            C32831ha c32831ha = this.A00;
            C34181kD c34181kDA00 = AbstractC34441ke.A00(state);
            int i = ((C31201ed) workSpec).A00;
            InterfaceC31411ey interfaceC31411ey = c32831ha.A06;
            ((C33031hw) interfaceC31411ey).A01.execute(new RunnableC32971hp(c32831ha.A03, new C34911lQ(c34181kDA00), i, true));
        }
    }

    @Override // X.InterfaceC34481ki
    public final void AEL(C34181kD id, boolean needsReschedule) {
        Map.Entry entryA0x;
        InterfaceC17130qB interfaceC17130qBRemove;
        synchronized (this.A06) {
            if (this.A09.remove(id) != null && (interfaceC17130qBRemove = this.A08.remove(id)) != null) {
                interfaceC17130qBRemove.A2P(null);
            }
        }
        Map<C34181kD, C33041hx> map = this.A07;
        C33041hx c33041hxRemove = map.remove(id);
        if (id.equals(this.A02)) {
            if (map.size() > 0) {
                Iterator itA10 = AnonymousClass002.A10(map);
                do {
                    entryA0x = AnonymousClass001.A0x(itA10);
                } while (itA10.hasNext());
                this.A02 = (C34181kD) entryA0x.getKey();
                if (this.A01 != null) {
                    C33041hx c33041hx = (C33041hx) entryA0x.getValue();
                    InterfaceC34341kT interfaceC34341kT = this.A01;
                    int i = c33041hx.A01;
                    interfaceC34341kT.AN5(i, c33041hx.A02, c33041hx.A00);
                    ((SystemForegroundService) this.A01).A00.cancel(i);
                }
            } else {
                this.A02 = null;
            }
        }
        InterfaceC34341kT interfaceC34341kT2 = this.A01;
        if (c33041hxRemove == null || interfaceC34341kT2 == null) {
            return;
        }
        C31661fW.A01();
        ((SystemForegroundService) interfaceC34341kT2).A00.cancel(c33041hxRemove.A01);
    }
}
