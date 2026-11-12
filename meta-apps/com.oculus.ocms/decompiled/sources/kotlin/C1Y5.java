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
/* renamed from: X.1Y5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Y5 implements C1iU, InterfaceC07361ks, C1ja {
    public static final String A08 = C1WM.A01("GreedyScheduler");
    public Boolean A00;
    public boolean A01;
    public C1ZK A02;
    public final Context A03;
    public final C05481Xx A04;
    public final C1aj A05;
    public final Set<C1Y4> A07 = C04780kz.A11();
    public final Object A06 = C04790l0.A0i();

    @Override // kotlin.C1iU
    public final boolean A3i() {
        return false;
    }

    @Override // kotlin.C1iU
    public final void A1V(@NonNull String str) {
        Runnable runnableRemove;
        Boolean boolValueOf = this.A00;
        if (boolValueOf == null) {
            boolValueOf = Boolean.valueOf(C1VP.A00(this.A03));
            this.A00 = boolValueOf;
        }
        if (!boolValueOf.booleanValue()) {
            C1WM.A00().A07(A08, "Ignoring schedule request in non-main process", new Throwable[0]);
            return;
        }
        if (!this.A01) {
            this.A04.A03.A02(this);
            this.A01 = true;
        }
        C1WM c1wmA00 = C1WM.A00();
        String str2 = A08;
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = str;
        C1WM.A02(c1wmA00, "Cancelling work ID %s", str2, objArrA1R);
        C1ZK c1zk = this.A02;
        if (c1zk != null && (runnableRemove = c1zk.A02.remove(str)) != null) {
            ((C05271Uj) c1zk.A01).A00.removeCallbacks(runnableRemove);
        }
        this.A04.A04(str);
    }

    @Override // kotlin.InterfaceC07361ks
    public final void A4Z(@NonNull String str, boolean z) {
        synchronized (this.A06) {
            Set<C1Y4> set = this.A07;
            Iterator<C1Y4> it = set.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                C1Y4 next = it.next();
                if (next.A0E.equals(str)) {
                    C1WM c1wmA00 = C1WM.A00();
                    String str2 = A08;
                    Object[] objArrA1R = C04790l0.A1R();
                    objArrA1R[0] = str;
                    C1WM.A02(c1wmA00, "Stopping tracking for %s", str2, objArrA1R);
                    set.remove(next);
                    this.A05.A01(set);
                    break;
                }
            }
        }
    }

    @Override // kotlin.C1iU
    public final void A5y(@NonNull C1Y4... c1y4Arr) {
        C1WM c1wmA00;
        String str;
        Object[] objArr;
        String str2;
        Boolean boolValueOf = this.A00;
        if (boolValueOf == null) {
            boolValueOf = Boolean.valueOf(C1VP.A00(this.A03));
            this.A00 = boolValueOf;
        }
        if (!boolValueOf.booleanValue()) {
            C1WM.A00().A07(A08, "Ignoring schedule request in a secondary process", new Throwable[0]);
            return;
        }
        if (!this.A01) {
            this.A04.A03.A02(this);
            this.A01 = true;
        }
        HashSet hashSetA11 = C04780kz.A11();
        HashSet hashSetA112 = C04780kz.A11();
        for (final C1Y4 c1y4 : c1y4Arr) {
            long jA07 = c1y4.A07();
            long jCurrentTimeMillis = System.currentTimeMillis();
            if (c1y4.A0B == C1ZI.ENQUEUED) {
                if (jCurrentTimeMillis < jA07) {
                    final C1ZK c1zk = this.A02;
                    if (c1zk != null) {
                        Map<String, Runnable> map = c1zk.A02;
                        Runnable runnableRemove = map.remove(c1y4.A0E);
                        if (runnableRemove != null) {
                            ((C05271Uj) c1zk.A01).A00.removeCallbacks(runnableRemove);
                        }
                        Runnable runnable = new Runnable() { // from class: X.1Ze
                            public static final String __redex_internal_original_name = "DelayedWorkTracker$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C1WM c1wmA002 = C1WM.A00();
                                String str3 = C1ZK.A03;
                                C1Y4 c1y42 = c1y4;
                                C1WM.A02(c1wmA002, "Scheduling work %s", str3, new Object[]{c1y42.A0E});
                                c1zk.A00.A5y(c1y42);
                            }
                        };
                        map.put(c1y4.A0E, runnable);
                        ((C05271Uj) c1zk.A01).A00.postDelayed(runnable, c1y4.A07() - System.currentTimeMillis());
                    }
                } else if (!C1Xd.A08.equals(c1y4.A08)) {
                    C1Xd c1Xd = c1y4.A08;
                    if (c1Xd.A05) {
                        c1wmA00 = C1WM.A00();
                        str = A08;
                        objArr = new Object[]{c1y4};
                        str2 = "Ignoring WorkSpec %s, Requires device idle.";
                    } else if (Build.VERSION.SDK_INT < 24 || !c1Xd.A04()) {
                        hashSetA11.add(c1y4);
                        hashSetA112.add(c1y4.A0E);
                    } else {
                        c1wmA00 = C1WM.A00();
                        str = A08;
                        objArr = new Object[]{c1y4};
                        str2 = "Ignoring WorkSpec %s, Requires ContentUri triggers.";
                    }
                    C1WM.A02(c1wmA00, str2, str, objArr);
                } else {
                    C1WM.A02(C1WM.A00(), "Starting work for %s", A08, new Object[]{c1y4.A0E});
                    C05481Xx c05481Xx = this.A04;
                    C05781Zq.A00(new C1eJ(null, c05481Xx, c1y4.A0E), c05481Xx.A06);
                }
            }
        }
        synchronized (this.A06) {
            if (!hashSetA11.isEmpty()) {
                C1WM.A02(C1WM.A00(), "Starting tracking for [%s]", A08, new Object[]{TextUtils.join(",", hashSetA112)});
                Set<C1Y4> set = this.A07;
                set.addAll(hashSetA11);
                this.A05.A01(set);
            }
        }
    }

    public C1Y5(@NonNull Context context, @NonNull C1Vg c1Vg, @NonNull C05481Xx c05481Xx, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        this.A03 = context;
        this.A04 = c05481Xx;
        this.A05 = new C1aj(context, this, interfaceC05221Tn);
        this.A02 = new C1ZK(c1Vg.A02, this);
    }

    @Override // kotlin.C1ja
    public final void A4Q(@NonNull List<String> list) {
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            C1WM c1wmA00 = C1WM.A00();
            String str = A08;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = strA0T;
            C1WM.A02(c1wmA00, "Constraints met: Scheduling work ID %s", str, objArrA1R);
            C05481Xx c05481Xx = this.A04;
            C05781Zq.A00(new C1eJ(null, c05481Xx, strA0T), c05481Xx.A06);
        }
    }

    @Override // kotlin.C1ja
    public final void A4R(@NonNull List<String> list) {
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            C1WM c1wmA00 = C1WM.A00();
            String str = A08;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = strA0T;
            C1WM.A02(c1wmA00, "Constraints not met: Cancelling work ID %s", str, objArrA1R);
            this.A04.A04(strA0T);
        }
    }
}
