package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.List;
import java.util.Set;

/* renamed from: X.1aj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1aj implements C1mx {
    public static final String A03 = C1WM.A01("WorkConstraintsTracker");

    @Nullable
    public final C1ja A00;
    public final Object A01;
    public final C1al<?>[] A02;

    public final void A00() {
        synchronized (this.A01) {
            for (C1al<?> c1al : this.A02) {
                List<String> list = c1al.A03;
                if (!list.isEmpty()) {
                    list.clear();
                    c1al.A01.A02(c1al);
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A01(@NonNull Iterable<C1Y4> iterable) {
        T tValueOf;
        synchronized (this.A01) {
            C1al<?>[] c1alArr = this.A02;
            for (C1al<?> c1al : c1alArr) {
                if (c1al.A00 != null) {
                    c1al.A00 = null;
                    c1al.A03.isEmpty();
                }
            }
            for (C1al<?> c1al2 : c1alArr) {
                List<String> list = c1al2.A03;
                list.clear();
                for (C1Y4 c1y4 : iterable) {
                    if (c1al2.A01(c1y4)) {
                        list.add(c1y4.A0E);
                    }
                }
                boolean zIsEmpty = list.isEmpty();
                C1ZF<?> c1zf = c1al2.A01;
                if (zIsEmpty) {
                    c1zf.A02(c1al2);
                } else {
                    synchronized (c1zf.A02) {
                        Set<C1mq<?>> set = c1zf.A03;
                        if (set.add(c1al2)) {
                            if (set.size() == 1) {
                                if (c1zf instanceof C1YY) {
                                    tValueOf = ((C1YY) c1zf).A04();
                                } else {
                                    if (c1zf instanceof C1ZD) {
                                        C1ZE c1ze = (C1ZE) c1zf;
                                        tValueOf = 0;
                                        tValueOf = 0;
                                        tValueOf = 0;
                                        Intent intentRegisterReceiver = c1ze.A01.registerReceiver(null, c1ze.A04());
                                        if (intentRegisterReceiver == null || intentRegisterReceiver.getAction() == null) {
                                            tValueOf = true;
                                        } else {
                                            String action = intentRegisterReceiver.getAction();
                                            int iHashCode = action.hashCode();
                                            if (iHashCode != -1181163412) {
                                                if (iHashCode == -730838620 && action.equals("android.intent.action.DEVICE_STORAGE_OK")) {
                                                    tValueOf = true;
                                                }
                                            } else if (action.equals("android.intent.action.DEVICE_STORAGE_LOW")) {
                                                tValueOf = false;
                                            }
                                        }
                                    }
                                    if (c1zf instanceof C1ZB) {
                                        tValueOf = 0;
                                        Intent intentRegisterReceiver2 = c1zf.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                        if (intentRegisterReceiver2 == null) {
                                            C1WM.A00().A06(C1ZB.A00, "getInitialState - null intent received", new Throwable[0]);
                                        } else {
                                            int intExtra = intentRegisterReceiver2.getIntExtra("status", -1);
                                            float intExtra2 = intentRegisterReceiver2.getIntExtra("level", -1) / intentRegisterReceiver2.getIntExtra("scale", -1);
                                            boolean z = true;
                                            if (intExtra != 1 && intExtra2 <= 0.15f) {
                                                z = false;
                                            }
                                            tValueOf = Boolean.valueOf(z);
                                        }
                                    } else {
                                        tValueOf = 0;
                                        Intent intentRegisterReceiver3 = c1zf.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                        if (intentRegisterReceiver3 == null) {
                                            C1WM.A00().A06(C1ZC.A00, "getInitialState - null intent received", new Throwable[0]);
                                        } else {
                                            boolean z2 = true;
                                            int intExtra3 = intentRegisterReceiver3.getIntExtra("status", -1);
                                            if (intExtra3 != 2 && intExtra3 != 5) {
                                                z2 = false;
                                            }
                                            tValueOf = Boolean.valueOf(z2);
                                        }
                                    }
                                }
                                c1zf.A00 = tValueOf;
                                C1WM c1wmA00 = C1WM.A00();
                                String str = C1ZF.A05;
                                Object[] objArrA1S = C04790l0.A1S();
                                objArrA1S[0] = AnonymousClass000.A0L(c1zf);
                                objArrA1S[1] = c1zf.A00;
                                C1WM.A02(c1wmA00, "%s: initial state = %s", str, objArrA1S);
                                c1zf.A00();
                            }
                            T t = c1zf.A00;
                            c1al2.A02 = t;
                            C1al.A00(c1al2.A00, c1al2, t);
                        }
                    }
                }
                C1al.A00(c1al2.A00, c1al2, c1al2.A02);
            }
            for (C1al<?> c1al3 : c1alArr) {
                if (c1al3.A00 != this) {
                    c1al3.A00 = this;
                    C1al.A00(this, c1al3, c1al3.A02);
                }
            }
        }
    }

    public final boolean A02(@NonNull String str) {
        synchronized (this.A01) {
            for (C1al<?> c1al : this.A02) {
                Object obj = c1al.A02;
                if (obj != null && c1al.A02(obj) && c1al.A03.contains(str)) {
                    C1WM c1wmA00 = C1WM.A00();
                    String str2 = A03;
                    Object[] objArrA1S = C04790l0.A1S();
                    objArrA1S[0] = str;
                    objArrA1S[1] = AnonymousClass000.A0L(c1al);
                    C1WM.A02(c1wmA00, "Work %s constrained by %s", str2, objArrA1S);
                    return false;
                }
            }
            return true;
        }
    }

    public C1aj(@NonNull Context context, @NonNull C1ja c1ja, @Nullable final InterfaceC05221Tn interfaceC05221Tn) {
        final Context applicationContext = context.getApplicationContext();
        this.A00 = c1ja;
        this.A02 = new C1al[]{new C1al<Boolean>(applicationContext, interfaceC05221Tn) { // from class: X.1cw
            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A00);
            }
        }, new C1al<Boolean>(applicationContext, interfaceC05221Tn) { // from class: X.1cv
            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A01);
            }
        }, new C1al<Boolean>(applicationContext, interfaceC05221Tn) { // from class: X.1cu
            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A03);
            }
        }, new C1al<C1hg>(applicationContext, interfaceC05221Tn) { // from class: X.1cT
            @Override // kotlin.C1al
            public final /* bridge */ /* synthetic */ boolean A02(@NonNull C1hg c1hg) {
                C1hg c1hg2 = c1hg;
                return Build.VERSION.SDK_INT >= 26 ? (c1hg2.A00 && c1hg2.A03) ? false : true : !c1hg2.A00;
            }

            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A02);
            }
        }, new C1al<C1hg>(applicationContext, interfaceC05221Tn) { // from class: X.1cI
            @Override // kotlin.C1al
            public final boolean A01(@NonNull C1Y4 c1y4) {
                C1ZO c1zo = c1y4.A08.A02;
                if (c1zo != C1ZO.UNMETERED) {
                    return Build.VERSION.SDK_INT >= 30 && c1zo == C1ZO.TEMPORARILY_UNMETERED;
                }
                return true;
            }

            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A02);
            }
        }, new C1al<C1hg>(applicationContext, interfaceC05221Tn) { // from class: X.1bk
            public static final String A00 = C1WM.A01("NetworkNotRoamingCtrlr");

            @Override // kotlin.C1al
            public final /* bridge */ /* synthetic */ boolean A02(@NonNull C1hg c1hg) {
                C1hg c1hg2 = c1hg;
                if (Build.VERSION.SDK_INT >= 24) {
                    return (c1hg2.A00 && c1hg2.A02) ? false : true;
                }
                C1WM.A00().A05(A00, "Not-roaming network constraint is not supported before API 24, only checking for connected state.", new Throwable[0]);
                return !c1hg2.A00;
            }

            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A02);
            }
        }, new C1al<C1hg>(applicationContext, interfaceC05221Tn) { // from class: X.1bl
            public static final String A00 = C1WM.A01("NetworkMeteredCtrlr");

            @Override // kotlin.C1al
            public final /* bridge */ /* synthetic */ boolean A02(@NonNull C1hg c1hg) {
                C1hg c1hg2 = c1hg;
                if (Build.VERSION.SDK_INT >= 26) {
                    return (c1hg2.A00 && c1hg2.A01) ? false : true;
                }
                C1WM.A00().A05(A00, "Metered network constraint is not supported before API 26, only checking for connected state.", new Throwable[0]);
                return !c1hg2.A00;
            }

            {
                super(C1a6.A00(applicationContext, interfaceC05221Tn).A02);
            }
        }};
        this.A01 = C04790l0.A0i();
    }
}
