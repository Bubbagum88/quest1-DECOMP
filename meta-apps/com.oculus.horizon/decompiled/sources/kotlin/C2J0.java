package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.List;
import java.util.Set;

/* renamed from: X.2J0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2J0 implements C2Jg {

    @Nullable
    public final C2JB A00;
    public final Object A01;
    public final C2J1<?>[] A02;

    static {
        C20A.A01("WorkConstraintsTracker");
    }

    public final void A00() {
        synchronized (this.A01) {
            for (C2J1<?> c2j1 : this.A02) {
                List<String> list = c2j1.A03;
                if (!list.isEmpty()) {
                    list.clear();
                    c2j1.A01.A02(c2j1);
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A01(@NonNull Iterable<C2BQ> iterable) {
        T tValueOf;
        synchronized (this.A01) {
            C2J1<?>[] c2j1Arr = this.A02;
            for (C2J1<?> c2j1 : c2j1Arr) {
                if (c2j1.A00 != null) {
                    c2j1.A00 = null;
                    c2j1.A03.isEmpty();
                }
            }
            for (C2J1<?> c2j12 : c2j1Arr) {
                List<String> list = c2j12.A03;
                list.clear();
                for (C2BQ c2bq : iterable) {
                    if (c2j12.A01(c2bq)) {
                        list.add(c2bq.A0E);
                    }
                }
                boolean zIsEmpty = list.isEmpty();
                C2Iq<?> c2Iq = c2j12.A01;
                if (zIsEmpty) {
                    c2Iq.A02(c2j12);
                } else {
                    synchronized (c2Iq.A02) {
                        Set<C2Jf<?>> set = c2Iq.A03;
                        if (set.add(c2j12)) {
                            if (set.size() == 1) {
                                if (c2Iq instanceof C2Im) {
                                    tValueOf = ((C2Im) c2Iq).A04();
                                } else {
                                    if (c2Iq instanceof C2It) {
                                        C2Iu c2Iu = (C2Iu) c2Iq;
                                        tValueOf = 0;
                                        tValueOf = 0;
                                        tValueOf = 0;
                                        Intent intentRegisterReceiver = c2Iu.A01.registerReceiver(null, c2Iu.A04());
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
                                    if (c2Iq instanceof C11212Il) {
                                        tValueOf = 0;
                                        Intent intentRegisterReceiver2 = c2Iq.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                        if (intentRegisterReceiver2 == null) {
                                            C20A.A00().A03(C11212Il.A00, "getInitialState - null intent received", new Throwable[0]);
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
                                        Intent intentRegisterReceiver3 = c2Iq.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                        if (intentRegisterReceiver3 == null) {
                                            C20A.A00().A03(C2Ir.A00, "getInitialState - null intent received", new Throwable[0]);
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
                                c2Iq.A00 = tValueOf;
                                C20A.A00();
                                c2Iq.A00();
                            }
                            T t = c2Iq.A00;
                            c2j12.A02 = t;
                            C2J1.A00(c2j12.A00, c2j12, t);
                        }
                    }
                }
                C2J1.A00(c2j12.A00, c2j12, c2j12.A02);
            }
            for (C2J1<?> c2j13 : c2j1Arr) {
                if (c2j13.A00 != this) {
                    c2j13.A00 = this;
                    C2J1.A00(this, c2j13, c2j13.A02);
                }
            }
        }
    }

    public final boolean A02(@NonNull String str) {
        synchronized (this.A01) {
            for (C2J1<?> c2j1 : this.A02) {
                Object obj = c2j1.A02;
                if (obj != null && c2j1.A02(obj) && c2j1.A03.contains(str)) {
                    C20A.A00();
                    return false;
                }
            }
            return true;
        }
    }

    public C2J0(@NonNull Context context, @NonNull C2JB c2jb, @Nullable final C2Eo c2Eo) {
        final Context applicationContext = context.getApplicationContext();
        this.A00 = c2jb;
        this.A02 = new C2J1[]{new C2J1<Boolean>(applicationContext, c2Eo) { // from class: X.2J8
            {
                super(C2Iy.A00(applicationContext, c2Eo).A00);
            }
        }, new C2J1<Boolean>(applicationContext, c2Eo) { // from class: X.2J7
            {
                super(C2Iy.A00(applicationContext, c2Eo).A01);
            }
        }, new C2J1<Boolean>(applicationContext, c2Eo) { // from class: X.2J6
            {
                super(C2Iy.A00(applicationContext, c2Eo).A03);
            }
        }, new C2J1<C2JA>(applicationContext, c2Eo) { // from class: X.2J5
            @Override // kotlin.C2J1
            public final /* bridge */ /* synthetic */ boolean A02(@NonNull C2JA c2ja) {
                C2JA c2ja2 = c2ja;
                return Build.VERSION.SDK_INT >= 26 ? (c2ja2.A00 && c2ja2.A03) ? false : true : !c2ja2.A00;
            }

            {
                super(C2Iy.A00(applicationContext, c2Eo).A02);
            }
        }, new C2J1<C2JA>(applicationContext, c2Eo) { // from class: X.2J4
            @Override // kotlin.C2J1
            public final boolean A01(@NonNull C2BQ c2bq) {
                C2CJ c2cj = c2bq.A08.A02;
                if (c2cj != C2CJ.UNMETERED) {
                    return Build.VERSION.SDK_INT >= 30 && c2cj == C2CJ.TEMPORARILY_UNMETERED;
                }
                return true;
            }

            {
                super(C2Iy.A00(applicationContext, c2Eo).A02);
            }
        }, new C2J1<C2JA>(applicationContext, c2Eo) { // from class: X.2J2
            static {
                C20A.A01("NetworkNotRoamingCtrlr");
            }

            @Override // kotlin.C2J1
            public final /* bridge */ /* synthetic */ boolean A02(@NonNull C2JA c2ja) {
                C2JA c2ja2 = c2ja;
                if (Build.VERSION.SDK_INT >= 24) {
                    return (c2ja2.A00 && c2ja2.A02) ? false : true;
                }
                C20A.A00();
                return !c2ja2.A00;
            }

            {
                super(C2Iy.A00(applicationContext, c2Eo).A02);
            }
        }, new C2J1<C2JA>(applicationContext, c2Eo) { // from class: X.2J3
            static {
                C20A.A01("NetworkMeteredCtrlr");
            }

            @Override // kotlin.C2J1
            public final /* bridge */ /* synthetic */ boolean A02(@NonNull C2JA c2ja) {
                C2JA c2ja2 = c2ja;
                if (Build.VERSION.SDK_INT >= 26) {
                    return (c2ja2.A00 && c2ja2.A01) ? false : true;
                }
                C20A.A00();
                return !c2ja2.A00;
            }

            {
                super(C2Iy.A00(applicationContext, c2Eo).A02);
            }
        }};
        this.A01 = AnonymousClass001.A00();
    }
}
