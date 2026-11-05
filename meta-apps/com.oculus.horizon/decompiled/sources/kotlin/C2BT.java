package kotlin;

import android.content.Context;
import android.os.Build;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BT implements C2DQ, C2E8, C2JB {
    public static final String A08 = C20A.A01("GreedyScheduler");
    public Boolean A00;
    public boolean A01;
    public C2CG A02;
    public final Context A03;
    public final C2BI A04;
    public final C2J0 A05;
    public final Set<C2BQ> A07 = AnonymousClass001.A03();
    public final Object A06 = AnonymousClass001.A00();

    @Override // kotlin.C2DQ
    public final boolean A3w() {
        return false;
    }

    @Override // kotlin.C2DQ
    public final void A1X(@NonNull String str) {
        Runnable runnableRemove;
        Boolean boolValueOf = this.A00;
        if (boolValueOf == null) {
            boolValueOf = Boolean.valueOf(C1jt.A00(this.A03));
            this.A00 = boolValueOf;
        }
        if (!boolValueOf.booleanValue()) {
            C20A.A00().A04(A08, "Ignoring schedule request in non-main process", new Throwable[0]);
            return;
        }
        if (!this.A01) {
            this.A04.A03.A02(this);
            this.A01 = true;
        }
        C20A.A00();
        C2CG c2cg = this.A02;
        if (c2cg != null && (runnableRemove = c2cg.A02.remove(str)) != null) {
            ((C1u5) c2cg.A01).A00.removeCallbacks(runnableRemove);
        }
        this.A04.A04(str);
    }

    @Override // kotlin.C2E8
    public final void A5L(@NonNull String str, boolean z) {
        synchronized (this.A06) {
            Set<C2BQ> set = this.A07;
            Iterator<C2BQ> it = set.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                C2BQ next = it.next();
                if (next.A0E.equals(str)) {
                    C20A.A00();
                    set.remove(next);
                    this.A05.A01(set);
                    break;
                }
            }
        }
    }

    @Override // kotlin.C2DQ
    public final void A7N(@NonNull C2BQ... c2bqArr) {
        Boolean boolValueOf = this.A00;
        if (boolValueOf == null) {
            boolValueOf = Boolean.valueOf(C1jt.A00(this.A03));
            this.A00 = boolValueOf;
        }
        if (!boolValueOf.booleanValue()) {
            C20A.A00().A04(A08, "Ignoring schedule request in a secondary process", new Throwable[0]);
            return;
        }
        if (!this.A01) {
            this.A04.A03.A02(this);
            this.A01 = true;
        }
        HashSet hashSetA03 = AnonymousClass001.A03();
        HashSet hashSetA032 = AnonymousClass001.A03();
        for (final C2BQ c2bq : c2bqArr) {
            long jA07 = c2bq.A07();
            long jCurrentTimeMillis = System.currentTimeMillis();
            if (c2bq.A0B == C2CC.ENQUEUED) {
                if (jCurrentTimeMillis < jA07) {
                    final C2CG c2cg = this.A02;
                    if (c2cg != null) {
                        Map<String, Runnable> map = c2cg.A02;
                        Runnable runnableRemove = map.remove(c2bq.A0E);
                        if (runnableRemove != null) {
                            ((C1u5) c2cg.A01).A00.removeCallbacks(runnableRemove);
                        }
                        Runnable runnable = new Runnable() { // from class: X.2Cb
                            public static final String __redex_internal_original_name = "DelayedWorkTracker$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C20A.A00();
                                c2cg.A00.A7N(c2bq);
                            }
                        };
                        map.put(c2bq.A0E, runnable);
                        ((C1u5) c2cg.A01).A00.postDelayed(runnable, c2bq.A07() - System.currentTimeMillis());
                    }
                } else if (!C2Bf.A08.equals(c2bq.A08)) {
                    C2Bf c2Bf = c2bq.A08;
                    if (c2Bf.A05 || (Build.VERSION.SDK_INT >= 24 && c2Bf.A02())) {
                        C20A.A00();
                    } else {
                        hashSetA03.add(c2bq);
                        hashSetA032.add(c2bq.A0E);
                    }
                } else {
                    C20A.A00();
                    String str = c2bq.A0E;
                    C2BI c2bi = this.A04;
                    C2CR.A00(new RunnableC10592Ch(null, c2bi, str), c2bi.A06);
                }
            }
        }
        synchronized (this.A06) {
            if (!hashSetA03.isEmpty()) {
                C20A.A00();
                TextUtils.join(",", hashSetA032);
                Set<C2BQ> set = this.A07;
                set.addAll(hashSetA03);
                this.A05.A01(set);
            }
        }
    }

    public C2BT(@NonNull Context context, @NonNull C1uy c1uy, @NonNull C2BI c2bi, @NonNull C2Eo c2Eo) {
        this.A03 = context;
        this.A04 = c2bi;
        this.A05 = new C2J0(context, this, c2Eo);
        this.A02 = new C2CG(c1uy.A02, this);
    }

    @Override // kotlin.C2JB
    public final void A53(@NonNull List<String> list) {
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            C20A.A00();
            C2BI c2bi = this.A04;
            C2CR.A00(new RunnableC10592Ch(null, c2bi, strA0Z), c2bi.A06);
        }
    }

    @Override // kotlin.C2JB
    public final void A54(@NonNull List<String> list) {
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            C20A.A00();
            this.A04.A04(strA0Z);
        }
    }
}
