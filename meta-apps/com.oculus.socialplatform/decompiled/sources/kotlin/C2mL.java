package kotlin;

import android.app.Application;
import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mL implements InterfaceC10742lf, InterfaceC11472oz, InterfaceC11482pL {
    public Boolean A00;
    public boolean A01;
    public C2nR A02;
    public final C2mJ A03;
    public final C2q7 A04;
    public final Context A07;
    public final Set<C10612lN> A06 = AnonymousClass001.A0q();
    public final Object A05 = C1Gd.A0e();

    @Override // kotlin.InterfaceC10742lf
    public final boolean A4p() {
        return false;
    }

    static {
        AbstractC11092nF.A01("GreedyScheduler");
    }

    private void A00() {
        this.A00 = Boolean.valueOf(TextUtils.equals(Application.getProcessName(), TextUtils.isEmpty(null) ? this.A07.getApplicationInfo().processName : null));
    }

    @Override // kotlin.InterfaceC10742lf
    public final void A1f(@NonNull String workSpecId) {
        Runnable remove;
        if (this.A00 == null) {
            A00();
        }
        if (!this.A00.booleanValue()) {
            AbstractC11092nF.A00();
            return;
        }
        if (!this.A01) {
            this.A03.A03.A02(this);
            this.A01 = true;
        }
        AbstractC11092nF.A00();
        C2nR c2nR = this.A02;
        if (c2nR != null && (remove = c2nR.A02.remove(workSpecId)) != null) {
            ((C10442je) c2nR.A01).A00.removeCallbacks(remove);
        }
        this.A03.A05(workSpecId);
    }

    @Override // kotlin.InterfaceC11472oz
    public final void A6D(@NonNull String workSpecId, boolean needsReschedule) {
        synchronized (this.A05) {
            Set<C10612lN> set = this.A06;
            Iterator<C10612lN> it = set.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                C10612lN next = it.next();
                if (next.A0E.equals(workSpecId)) {
                    AbstractC11092nF.A00();
                    set.remove(next);
                    this.A04.A01(set);
                    break;
                }
            }
        }
    }

    @Override // kotlin.InterfaceC10742lf
    public final void A8J(@NonNull C10612lN... workSpecs) {
        if (this.A00 == null) {
            A00();
        }
        if (!this.A00.booleanValue()) {
            AbstractC11092nF.A00();
            return;
        }
        if (!this.A01) {
            this.A03.A03.A02(this);
            this.A01 = true;
        }
        HashSet A0q = AnonymousClass001.A0q();
        HashSet A0q2 = AnonymousClass001.A0q();
        for (final C10612lN c10612lN : workSpecs) {
            long A04 = c10612lN.A04();
            long currentTimeMillis = System.currentTimeMillis();
            if (c10612lN.A0B == C2lG.ENQUEUED) {
                if (currentTimeMillis < A04) {
                    final C2nR c2nR = this.A02;
                    if (c2nR != null) {
                        Map<String, Runnable> map = c2nR.A02;
                        Runnable remove = map.remove(c10612lN.A0E);
                        if (remove != null) {
                            ((C10442je) c2nR.A01).A00.removeCallbacks(remove);
                        }
                        Runnable runnable = new Runnable() { // from class: X.2o9
                            public static final String __redex_internal_original_name = "DelayedWorkTracker$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                AbstractC11092nF.A00();
                                C2nR.this.A00.A8J(c10612lN);
                            }
                        };
                        map.put(c10612lN.A0E, runnable);
                        ((C10442je) c2nR.A01).A00.postDelayed(runnable, c10612lN.A04() - System.currentTimeMillis());
                    }
                } else if (!C10622lO.A08.equals(c10612lN.A08)) {
                    C10622lO c10622lO = c10612lN.A08;
                    if (c10622lO.A06 || c10622lO.A02.A00.size() > 0) {
                        AbstractC11092nF.A00();
                    } else {
                        A0q.add(c10612lN);
                        A0q2.add(c10612lN.A0E);
                    }
                } else {
                    AbstractC11092nF.A00();
                    String str = c10612lN.A0E;
                    C2mJ c2mJ = this.A03;
                    C11172nj.A00(new C2o8(null, c2mJ, str), c2mJ.A06);
                }
            }
        }
        synchronized (this.A05) {
            if (!A0q.isEmpty()) {
                AbstractC11092nF.A00();
                TextUtils.join(",", A0q2);
                Set<C10612lN> set = this.A06;
                set.addAll(A0q);
                this.A04.A01(set);
            }
        }
    }

    public C2mL(@NonNull Context context, @NonNull C10432jd configuration, @NonNull C2mJ taskExecutor, @NonNull InterfaceC11562pY workManagerImpl) {
        this.A07 = context;
        this.A03 = taskExecutor;
        this.A04 = new C2q7(context, this, workManagerImpl);
        this.A02 = new C2nR(configuration.A02, this);
    }

    @Override // kotlin.InterfaceC11482pL
    public final void A5n(@NonNull List<String> workSpecIds) {
        Iterator<String> it = workSpecIds.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            AbstractC11092nF.A00();
            C2mJ c2mJ = this.A03;
            C11172nj.A00(new C2o8(null, c2mJ, A0d), c2mJ.A06);
        }
    }

    @Override // kotlin.InterfaceC11482pL
    public final void A5o(@NonNull List<String> workSpecIds) {
        Iterator<String> it = workSpecIds.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            AbstractC11092nF.A00();
            this.A03.A05(A0d);
        }
    }
}
