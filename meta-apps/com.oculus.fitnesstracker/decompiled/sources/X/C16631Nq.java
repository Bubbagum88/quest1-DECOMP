package X;

import android.app.Application;
import android.content.Context;
import android.text.TextUtils;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1Nq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16631Nq implements C1SC, C1Ub, C1UZ {
    public Boolean A00;
    public boolean A01;
    public C1RL A02;
    public final C1N6 A03;
    public final C16771Qd A04;
    public final Context A07;
    public final Set A06 = AnonymousClass001.A0R();
    public final Object A05 = AnonymousClass001.A0F();

    @Override // X.C1SC
    public final boolean A4I() {
        return false;
    }

    static {
        C16v.A01("GreedyScheduler");
    }

    private void A00() {
        this.A00 = Boolean.valueOf(TextUtils.equals(Application.getProcessName(), TextUtils.isEmpty(null) ? this.A07.getApplicationInfo().processName : null));
    }

    @Override // X.C1SC
    public final void A1a(String workSpecId) {
        Runnable runnable;
        if (this.A00 == null) {
            A00();
        }
        if (!this.A00.booleanValue()) {
            C16v.A00();
            return;
        }
        if (!this.A01) {
            this.A03.A03.A02(this);
            this.A01 = true;
        }
        C16v.A00();
        C1RL c1rl = this.A02;
        if (c1rl != null && (runnable = (Runnable) c1rl.A02.remove(workSpecId)) != null) {
            ((C16r) c1rl.A01).A00.removeCallbacks(runnable);
        }
        this.A03.A05(workSpecId);
    }

    @Override // X.C1Ub
    public final void A5U(String workSpecId, boolean needsReschedule) {
        synchronized (this.A05) {
            Set set = this.A06;
            Iterator it = set.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                C16691Ny c16691Ny = (C16691Ny) it.next();
                if (c16691Ny.A0E.equals(workSpecId)) {
                    C16v.A00();
                    set.remove(c16691Ny);
                    this.A04.A01(set);
                    break;
                }
            }
        }
    }

    @Override // X.C1SC
    public final void A7H(C16691Ny... workSpecs) {
        if (this.A00 == null) {
            A00();
        }
        if (!this.A00.booleanValue()) {
            C16v.A00();
            return;
        }
        if (!this.A01) {
            this.A03.A03.A02(this);
            this.A01 = true;
        }
        HashSet A0R = AnonymousClass001.A0R();
        HashSet A0R2 = AnonymousClass001.A0R();
        for (final C16691Ny c16691Ny : workSpecs) {
            long A04 = c16691Ny.A04();
            long currentTimeMillis = System.currentTimeMillis();
            if (c16691Ny.A0B == C1PJ.ENQUEUED) {
                if (currentTimeMillis < A04) {
                    final C1RL c1rl = this.A02;
                    if (c1rl != null) {
                        Map map = c1rl.A02;
                        Runnable runnable = (Runnable) map.remove(c16691Ny.A0E);
                        if (runnable != null) {
                            ((C16r) c1rl.A01).A00.removeCallbacks(runnable);
                        }
                        Runnable runnable2 = new Runnable() { // from class: X.1RK
                            public static final String __redex_internal_original_name = "DelayedWorkTracker$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C16v.A00();
                                C1RL.this.A00.A7H(c16691Ny);
                            }
                        };
                        map.put(c16691Ny.A0E, runnable2);
                        ((C16r) c1rl.A01).A00.postDelayed(runnable2, c16691Ny.A04() - System.currentTimeMillis());
                    }
                } else if (!C1OV.A08.equals(c16691Ny.A08)) {
                    C1OV c1ov = c16691Ny.A08;
                    if (c1ov.A06 || c1ov.A02.A00.size() > 0) {
                        C16v.A00();
                    } else {
                        A0R.add(c16691Ny);
                        A0R2.add(c16691Ny.A0E);
                    }
                } else {
                    C16v.A00();
                    String str = c16691Ny.A0E;
                    C1N6 c1n6 = this.A03;
                    C18t.A00(new C1RQ(null, c1n6, str), c1n6.A06);
                }
            }
        }
        synchronized (this.A05) {
            if (!A0R.isEmpty()) {
                C16v.A00();
                TextUtils.join(",", A0R2);
                Set set = this.A06;
                set.addAll(A0R);
                this.A04.A01(set);
            }
        }
    }

    public C16631Nq(Context context, C16q configuration, C1N6 taskExecutor, C0yM workManagerImpl) {
        this.A07 = context;
        this.A03 = taskExecutor;
        this.A04 = new C16771Qd(context, this, workManagerImpl);
        this.A02 = new C1RL(configuration.A03, this);
    }

    @Override // X.C1UZ
    public final void A5B(List workSpecIds) {
        Iterator it = workSpecIds.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            C16v.A00();
            C1N6 c1n6 = this.A03;
            C18t.A00(new C1RQ(null, c1n6, A0T), c1n6.A06);
        }
    }

    @Override // X.C1UZ
    public final void A5C(List workSpecIds) {
        Iterator it = workSpecIds.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            C16v.A00();
            this.A03.A05(A0T);
        }
    }
}
