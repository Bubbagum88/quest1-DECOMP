package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.List;
import java.util.Set;

/* renamed from: X.2q7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2q7 implements InterfaceC11782qK {

    @Nullable
    public final InterfaceC11482pL A00;
    public final Object A01;
    public final C2q8<?>[] A02;

    static {
        AbstractC11092nF.A01("WorkConstraintsTracker");
    }

    public final void A00() {
        synchronized (this.A01) {
            for (C2q8<?> c2q8 : this.A02) {
                List<String> list = c2q8.A03;
                if (!list.isEmpty()) {
                    list.clear();
                    c2q8.A01.A00(c2q8);
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A01(@NonNull Iterable<C10612lN> iterable) {
        T t;
        synchronized (this.A01) {
            C2q8<?>[] c2q8Arr = this.A02;
            for (C2q8<?> c2q8 : c2q8Arr) {
                if (c2q8.A00 != null) {
                    c2q8.A00 = null;
                    c2q8.A03.isEmpty();
                }
            }
            for (C2q8<?> c2q82 : c2q8Arr) {
                List<String> list = c2q82.A03;
                list.clear();
                for (C10612lN c10612lN : iterable) {
                    if (c2q82.A01(c10612lN)) {
                        list.add(c10612lN.A0E);
                    }
                }
                boolean isEmpty = list.isEmpty();
                C2q6<?> c2q6 = c2q82.A01;
                if (isEmpty) {
                    c2q6.A00(c2q82);
                } else {
                    synchronized (c2q6.A02) {
                        Set<InterfaceC11772qJ<?>> set = c2q6.A03;
                        if (set.add(c2q82)) {
                            boolean z = true;
                            if (set.size() == 1) {
                                boolean z2 = c2q6 instanceof C11642pz;
                                if (z2) {
                                    t = ((C11642pz) c2q6).A02();
                                } else if (c2q6 instanceof C11672q3) {
                                    AbstractC11682q4 abstractC11682q4 = (AbstractC11682q4) c2q6;
                                    t = 0;
                                    Intent registerReceiver = abstractC11682q4.A01.registerReceiver(null, abstractC11682q4.A02());
                                    Boolean A0i = C1Gc.A0i();
                                    if (registerReceiver != null && registerReceiver.getAction() != null) {
                                        String action = registerReceiver.getAction();
                                        if (action.equals("android.intent.action.DEVICE_STORAGE_LOW")) {
                                            t = C1Gc.A0h();
                                        } else if (!action.equals("android.intent.action.DEVICE_STORAGE_OK")) {
                                        }
                                    }
                                    t = A0i;
                                } else if (c2q6 instanceof C2q1) {
                                    t = 0;
                                    Intent registerReceiver2 = c2q6.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                    if (registerReceiver2 == null) {
                                        AbstractC11092nF.A00().A03(C2q1.A00, "getInitialState - null intent received", new Throwable[0]);
                                    } else {
                                        t = Boolean.valueOf(registerReceiver2.getIntExtra("status", -1) == 1 || ((float) registerReceiver2.getIntExtra("level", -1)) / ((float) registerReceiver2.getIntExtra("scale", -1)) > 0.15f);
                                    }
                                } else {
                                    t = 0;
                                    Intent registerReceiver3 = c2q6.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                    if (registerReceiver3 == null) {
                                        AbstractC11092nF.A00().A03(C11662q2.A00, "getInitialState - null intent received", new Throwable[0]);
                                    } else {
                                        int intExtra = registerReceiver3.getIntExtra("status", -1);
                                        if (intExtra != 2 && intExtra != 5) {
                                            z = false;
                                        }
                                        t = Boolean.valueOf(z);
                                    }
                                }
                                c2q6.A00 = t;
                                AbstractC11092nF.A00();
                                if (z2) {
                                    C11642pz c11642pz = (C11642pz) c2q6;
                                    try {
                                        AbstractC11092nF.A00();
                                        c11642pz.A01.registerDefaultNetworkCallback(c11642pz.A00);
                                    } catch (IllegalArgumentException | SecurityException e) {
                                        AbstractC11092nF.A00().A03(C11642pz.A02, "Received exception while registering network callback", e);
                                    }
                                } else {
                                    AbstractC11682q4 abstractC11682q42 = (AbstractC11682q4) c2q6;
                                    AbstractC11092nF.A00();
                                    abstractC11682q42.A01.registerReceiver(abstractC11682q42.A00, abstractC11682q42.A02());
                                }
                            }
                            T t2 = c2q6.A00;
                            c2q82.A02 = t2;
                            C2q8.A00(c2q82.A00, c2q82, t2);
                        }
                    }
                }
                C2q8.A00(c2q82.A00, c2q82, c2q82.A02);
            }
            for (C2q8<?> c2q83 : c2q8Arr) {
                if (c2q83.A00 != this) {
                    c2q83.A00 = this;
                    C2q8.A00(this, c2q83, c2q83.A02);
                }
            }
        }
    }

    public final boolean A02(@NonNull String workSpecId) {
        synchronized (this.A01) {
            for (C2q8<?> c2q8 : this.A02) {
                Object obj = c2q8.A02;
                if (obj != null && c2q8.A02(obj) && c2q8.A03.contains(workSpecId)) {
                    AbstractC11092nF.A00();
                    return false;
                }
            }
            return true;
        }
    }

    public C2q7(@NonNull Context context, @NonNull InterfaceC11482pL taskExecutor, @Nullable final InterfaceC11562pY callback) {
        final Context applicationContext = context.getApplicationContext();
        this.A00 = taskExecutor;
        this.A02 = new C2q8[]{new C2q8<Boolean>(applicationContext, callback) { // from class: X.2qF
            {
                super(C2q5.A00(applicationContext, callback).A00);
            }
        }, new C2q8<Boolean>(applicationContext, callback) { // from class: X.2qE
            {
                super(C2q5.A00(applicationContext, callback).A01);
            }
        }, new C2q8<Boolean>(applicationContext, callback) { // from class: X.2qD
            {
                super(C2q5.A00(applicationContext, callback).A03);
            }
        }, new C2q8<C11762qI>(applicationContext, callback) { // from class: X.2qC
            {
                super(C2q5.A00(applicationContext, callback).A02);
            }
        }, new C2q8<C11762qI>(applicationContext, callback) { // from class: X.2q9
            @Override // kotlin.C2q8
            public final boolean A01(@NonNull C10612lN workSpec) {
                EnumC10552lH enumC10552lH = workSpec.A08.A03;
                if (enumC10552lH != EnumC10552lH.UNMETERED) {
                    return Build.VERSION.SDK_INT >= 30 && enumC10552lH == EnumC10552lH.TEMPORARILY_UNMETERED;
                }
                return true;
            }

            {
                super(C2q5.A00(applicationContext, callback).A02);
            }
        }, new C2q8<C11762qI>(applicationContext, callback) { // from class: X.2qB
            static {
                AbstractC11092nF.A01("NetworkNotRoamingCtrlr");
            }

            {
                super(C2q5.A00(applicationContext, callback).A02);
            }
        }, new C2q8<C11762qI>(applicationContext, callback) { // from class: X.2qA
            static {
                AbstractC11092nF.A01("NetworkMeteredCtrlr");
            }

            {
                super(C2q5.A00(applicationContext, callback).A02);
            }
        }};
        this.A01 = C1Gd.A0e();
    }
}
