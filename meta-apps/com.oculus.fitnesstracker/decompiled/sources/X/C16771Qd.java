package X;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.1Qd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16771Qd implements C1ZO {
    public final C1UZ A00;
    public final Object A01;
    public final AbstractC16781Qe[] A02;

    static {
        C16v.A01("WorkConstraintsTracker");
    }

    public final void A00() {
        synchronized (this.A01) {
            for (AbstractC16781Qe abstractC16781Qe : this.A02) {
                List list = abstractC16781Qe.A03;
                if (!list.isEmpty()) {
                    list.clear();
                    abstractC16781Qe.A01.A00(abstractC16781Qe);
                }
            }
        }
    }

    public final void A01(Iterable workSpecs) {
        Object obj;
        synchronized (this.A01) {
            AbstractC16781Qe[] abstractC16781QeArr = this.A02;
            for (AbstractC16781Qe abstractC16781Qe : abstractC16781QeArr) {
                if (abstractC16781Qe.A00 != null) {
                    abstractC16781Qe.A00 = null;
                    abstractC16781Qe.A03.isEmpty();
                }
            }
            for (AbstractC16781Qe abstractC16781Qe2 : abstractC16781QeArr) {
                List list = abstractC16781Qe2.A03;
                list.clear();
                Iterator it = workSpecs.iterator();
                while (it.hasNext()) {
                    C16691Ny c16691Ny = (C16691Ny) it.next();
                    if (abstractC16781Qe2.A01(c16691Ny)) {
                        list.add(c16691Ny.A0E);
                    }
                }
                boolean isEmpty = list.isEmpty();
                AbstractC16761Qc abstractC16761Qc = abstractC16781Qe2.A01;
                if (isEmpty) {
                    abstractC16761Qc.A00(abstractC16781Qe2);
                } else {
                    synchronized (abstractC16761Qc.A02) {
                        Set set = abstractC16761Qc.A03;
                        if (set.add(abstractC16781Qe2)) {
                            boolean z = true;
                            if (set.size() == 1) {
                                boolean z2 = abstractC16761Qc instanceof C16811Qi;
                                if (z2) {
                                    obj = ((C16811Qi) abstractC16761Qc).A02();
                                } else if (abstractC16761Qc instanceof C1Qh) {
                                    C1Qn c1Qn = (C1Qn) abstractC16761Qc;
                                    obj = null;
                                    Intent registerReceiver = c1Qn.A01.registerReceiver(null, c1Qn.A02());
                                    if (registerReceiver != null && registerReceiver.getAction() != null) {
                                        String action = registerReceiver.getAction();
                                        if (action.equals("android.intent.action.DEVICE_STORAGE_LOW")) {
                                            obj = false;
                                        } else if (!action.equals("android.intent.action.DEVICE_STORAGE_OK")) {
                                        }
                                    }
                                    obj = true;
                                } else if (abstractC16761Qc instanceof C16801Qg) {
                                    obj = null;
                                    Intent registerReceiver2 = abstractC16761Qc.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                    if (registerReceiver2 == null) {
                                        C16v.A00().A03(C16801Qg.A00, "getInitialState - null intent received", new Throwable[0]);
                                    } else {
                                        obj = Boolean.valueOf(registerReceiver2.getIntExtra("status", -1) == 1 || ((float) registerReceiver2.getIntExtra("level", -1)) / ((float) registerReceiver2.getIntExtra("scale", -1)) > 0.15f);
                                    }
                                } else {
                                    obj = null;
                                    Intent registerReceiver3 = abstractC16761Qc.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                                    if (registerReceiver3 == null) {
                                        C16v.A00().A03(C16791Qf.A00, "getInitialState - null intent received", new Throwable[0]);
                                    } else {
                                        int intExtra = registerReceiver3.getIntExtra("status", -1);
                                        if (intExtra != 2 && intExtra != 5) {
                                            z = false;
                                        }
                                        obj = Boolean.valueOf(z);
                                    }
                                }
                                abstractC16761Qc.A00 = obj;
                                C16v.A00();
                                if (z2) {
                                    C16811Qi c16811Qi = (C16811Qi) abstractC16761Qc;
                                    try {
                                        C16v.A00();
                                        c16811Qi.A01.registerDefaultNetworkCallback(c16811Qi.A00);
                                    } catch (IllegalArgumentException | SecurityException e) {
                                        C16v.A00().A03(C16811Qi.A02, "Received exception while registering network callback", e);
                                    }
                                } else {
                                    C1Qn c1Qn2 = (C1Qn) abstractC16761Qc;
                                    C16v.A00();
                                    c1Qn2.A01.registerReceiver(c1Qn2.A00, c1Qn2.A02());
                                }
                            }
                            Object obj2 = abstractC16761Qc.A00;
                            abstractC16781Qe2.A02 = obj2;
                            AbstractC16781Qe.A00(abstractC16781Qe2.A00, abstractC16781Qe2, obj2);
                        }
                    }
                }
                AbstractC16781Qe.A00(abstractC16781Qe2.A00, abstractC16781Qe2, abstractC16781Qe2.A02);
            }
            for (AbstractC16781Qe abstractC16781Qe3 : abstractC16781QeArr) {
                if (abstractC16781Qe3.A00 != this) {
                    abstractC16781Qe3.A00 = this;
                    AbstractC16781Qe.A00(this, abstractC16781Qe3, abstractC16781Qe3.A02);
                }
            }
        }
    }

    public final boolean A02(String workSpecId) {
        synchronized (this.A01) {
            for (AbstractC16781Qe abstractC16781Qe : this.A02) {
                Object obj = abstractC16781Qe.A02;
                if (obj != null && abstractC16781Qe.A02(obj) && abstractC16781Qe.A03.contains(workSpecId)) {
                    C16v.A00();
                    return false;
                }
            }
            return true;
        }
    }

    public C16771Qd(Context context, C1UZ taskExecutor, final C0yM callback) {
        final Context applicationContext = context.getApplicationContext();
        this.A00 = taskExecutor;
        this.A02 = new AbstractC16781Qe[]{new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Qq
            {
                super(C1Qr.A00(applicationContext, callback).A00);
            }
        }, new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Qp
            {
                super(C1Qr.A00(applicationContext, callback).A01);
            }
        }, new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Qo
            {
                super(C1Qr.A00(applicationContext, callback).A03);
            }
        }, new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Qm
            {
                super(C1Qr.A00(applicationContext, callback).A02);
            }
        }, new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Qj
            @Override // X.AbstractC16781Qe
            public final boolean A01(C16691Ny workSpec) {
                EnumC16721Pb enumC16721Pb = workSpec.A08.A03;
                if (enumC16721Pb != EnumC16721Pb.UNMETERED) {
                    return Build.VERSION.SDK_INT >= 30 && enumC16721Pb == EnumC16721Pb.TEMPORARILY_UNMETERED;
                }
                return true;
            }

            {
                super(C1Qr.A00(applicationContext, callback).A02);
            }
        }, new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Ql
            static {
                C16v.A01("NetworkNotRoamingCtrlr");
            }

            {
                super(C1Qr.A00(applicationContext, callback).A02);
            }
        }, new AbstractC16781Qe(applicationContext, callback) { // from class: X.1Qk
            static {
                C16v.A01("NetworkMeteredCtrlr");
            }

            {
                super(C1Qr.A00(applicationContext, callback).A02);
            }
        }};
        this.A01 = AnonymousClass001.A0F();
    }
}
