package X;

import android.os.Handler;
import android.os.Looper;
import android.util.Pair;
import androidx.media3.common.Timeline;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.IdentityHashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Uc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07290Uc {
    public boolean A01;
    public C0CB A02;
    public final InterfaceC07620Vl A03;
    public final C0WY A04;
    public final InterfaceC07440Us A05;
    public final C0VL A09;
    public C0WX A00 = new C0VS(new Random(), new int[0]);
    public final IdentityHashMap<C0MI, C0VG> A0A = new IdentityHashMap<>();
    public final Map<Object, C0VG> A0B = new HashMap();
    public final List<C0VG> A07 = new ArrayList();
    public final HashMap<C0VG, C0W2> A06 = new HashMap<>();
    public final Set<C0VG> A08 = new HashSet();

    public C07290Uc(InterfaceC07620Vl interfaceC07620Vl, C0WY c0wy, InterfaceC07440Us interfaceC07440Us, C0VL c0vl) {
        this.A09 = c0vl;
        this.A04 = c0wy;
        this.A05 = interfaceC07440Us;
        this.A03 = interfaceC07620Vl;
    }

    private void A00() {
        Iterator<C0VG> it = this.A08.iterator();
        while (it.hasNext()) {
            C0VG next = it.next();
            if (next.A04.isEmpty()) {
                C0W2 c0w2 = this.A06.get(next);
                if (c0w2 != null) {
                    c0w2.A02.A3y(c0w2.A01);
                }
                it.remove();
            }
        }
    }

    private void A01(C0VG c0vg) {
        if (c0vg.A01 && c0vg.A04.isEmpty()) {
            C0W2 c0w2Remove = this.A06.remove(c0vg);
            c0w2Remove.getClass();
            C0W2 c0w2 = c0w2Remove;
            InterfaceC05550Ne interfaceC05550Ne = c0w2.A02;
            interfaceC05550Ne.AK8(c0w2.A01);
            C07810We c07810We = c0w2.A00;
            interfaceC05550Ne.AKI(c07810We);
            interfaceC05550Ne.AKH(c07810We);
            this.A08.remove(c0vg);
        }
    }

    private void A02(C0VG c0vg) {
        C05520Nb c05520Nb = c0vg.A02;
        InterfaceC05660Np interfaceC05660Np = new InterfaceC05660Np() { // from class: X.0W1
            @Override // X.InterfaceC05660Np
            public final void AHC(Timeline timeline, InterfaceC05550Ne interfaceC05550Ne) {
                this.A00.A04.AFz();
            }
        };
        C07810We c07810We = new C07810We(c0vg, this);
        this.A06.put(c0vg, new C0W2(c07810We, interfaceC05660Np, c05520Nb));
        Looper looperMyLooper = Looper.myLooper();
        if (looperMyLooper == null) {
            looperMyLooper = Looper.getMainLooper();
        }
        c05520Nb.A1d(new Handler(looperMyLooper, null), c07810We);
        Looper looperMyLooper2 = Looper.myLooper();
        if (looperMyLooper2 == null) {
            looperMyLooper2 = Looper.getMainLooper();
        }
        Handler handler = new Handler(looperMyLooper2, null);
        CopyOnWriteArrayList<C05620Nl> copyOnWriteArrayList = ((AbstractC05640Nn) c05520Nb).A03.A02;
        C05620Nl c05620Nl = new C05620Nl();
        c05620Nl.A00 = handler;
        c05620Nl.A01 = c07810We;
        copyOnWriteArrayList.add(c05620Nl);
        c05520Nb.AIs(this.A02, this.A09, interfaceC05660Np);
    }

    public static void A03(C07290Uc c07290Uc, int i, int i2) {
        for (int i3 = i2 - 1; i3 >= i; i3--) {
            List<C0VG> list = c07290Uc.A07;
            C0VG c0vgRemove = list.remove(i3);
            c07290Uc.A0B.remove(c0vgRemove.A03);
            int i4 = -c0vgRemove.A02.A01.A03();
            for (int i5 = i3; i5 < list.size(); i5++) {
                list.get(i5).A00 += i4;
            }
            c0vgRemove.A01 = true;
            if (c07290Uc.A01) {
                c07290Uc.A01(c0vgRemove);
            }
        }
    }

    public final Timeline A04() {
        List<C0VG> list = this.A07;
        if (list.isEmpty()) {
            return Timeline.A00;
        }
        int iA03 = 0;
        for (int i = 0; i < list.size(); i++) {
            C0VG c0vg = list.get(i);
            c0vg.A00 = iA03;
            iA03 += c0vg.A02.A01.A03();
        }
        return new C0V0(this.A00, list);
    }

    public final Timeline A05(C0WX c0wx) {
        int size = this.A07.size();
        C0VS c0vs = (C0VS) c0wx;
        if (c0vs.A02.length != size) {
            c0wx = new C0VS(new Random(c0vs.A00.nextLong()), new int[0]).A2c(0, size);
        }
        this.A00 = c0wx;
        return A04();
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<LX/0VG;>;LX/0WX;)Landroidx/media3/common/Timeline; */
    public final Timeline A06(C0WX c0wx, List list, int i) {
        int iA03;
        List<C0VG> list2;
        if (!list.isEmpty()) {
            this.A00 = c0wx;
            for (int i2 = i; i2 < list.size() + i; i2++) {
                C0VG c0vg = (C0VG) list.get(i2 - i);
                if (i2 > 0) {
                    C0VG c0vg2 = this.A07.get(i2 - 1);
                    iA03 = c0vg2.A00 + c0vg2.A02.A01.A03();
                } else {
                    iA03 = 0;
                }
                c0vg.A00 = iA03;
                c0vg.A01 = false;
                c0vg.A04.clear();
                int iA032 = c0vg.A02.A01.A03();
                int i3 = i2;
                while (true) {
                    list2 = this.A07;
                    if (i3 >= list2.size()) {
                        break;
                    }
                    list2.get(i3).A00 += iA032;
                    i3++;
                }
                list2.add(i2, c0vg);
                this.A0B.put(c0vg.A03, c0vg);
                if (this.A01) {
                    A02(c0vg);
                    if (this.A0A.isEmpty()) {
                        this.A08.add(c0vg);
                    } else {
                        C0W2 c0w2 = this.A06.get(c0vg);
                        if (c0w2 != null) {
                            c0w2.A02.A3y(c0w2.A01);
                        }
                    }
                }
            }
        }
        return A04();
    }

    /* JADX WARN: Incorrect types in method signature: (IILjava/util/List<LX/0LI;>;)Landroidx/media3/common/Timeline; */
    /* JADX WARN: Removed duplicated region for block: B:7:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final androidx.media3.common.Timeline A07(java.util.List r4, int r5, int r6) {
        /*
            r3 = this;
            r2 = 0
            if (r5 < 0) goto Le
            if (r5 > r6) goto Le
            java.util.List<X.0VG> r0 = r3.A07
            int r1 = r0.size()
            r0 = 1
            if (r6 <= r1) goto Lf
        Le:
            r0 = 0
        Lf:
            X.C0PR.A03(r0)
            int r1 = r4.size()
            int r0 = r6 - r5
            if (r1 != r0) goto L1b
            r2 = 1
        L1b:
            X.C0PR.A03(r2)
            r2 = r5
        L1f:
            if (r2 >= r6) goto L39
            java.util.List<X.0VG> r0 = r3.A07
            java.lang.Object r0 = r0.get(r2)
            X.0VG r0 = (X.C0VG) r0
            X.0Nb r1 = r0.A02
            int r0 = r2 - r5
            java.lang.Object r0 = r4.get(r0)
            X.0LI r0 = (X.C0LI) r0
            r1.ANt(r0)
            int r2 = r2 + 1
            goto L1f
        L39:
            androidx.media3.common.Timeline r0 = r3.A04()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07290Uc.A07(java.util.List, int, int):androidx.media3.common.Timeline");
    }

    public final C0NY A08(C0PM c0pm, C01E c01e, long j) {
        Object obj = c0pm.A04;
        Timeline timeline = Timeline.A00;
        Pair pair = (Pair) obj;
        Object obj2 = pair.first;
        C0PM c0pmA00 = c0pm.A00(pair.second);
        C0VG c0vg = this.A0B.get(obj2);
        c0vg.getClass();
        C0VG c0vg2 = c0vg;
        this.A08.add(c0vg2);
        C0W2 c0w2 = this.A06.get(c0vg2);
        if (c0w2 != null) {
            c0w2.A02.A4J(c0w2.A01);
        }
        c0vg2.A04.add(c0pmA00);
        C0NY c0nyA3Q = c0vg2.A02.A3Q(c0pmA00, c01e, j);
        this.A0A.put(c0nyA3Q, c0vg2);
        A00();
        return c0nyA3Q;
    }

    public final void A09() {
        HashMap<C0VG, C0W2> map = this.A06;
        for (C0W2 c0w2 : map.values()) {
            try {
                c0w2.A02.AK8(c0w2.A01);
            } catch (RuntimeException e) {
                AbstractC06100Pi.A05("MediaSourceList", "Failed to release child source.", e);
            }
            InterfaceC05550Ne interfaceC05550Ne = c0w2.A02;
            C07810We c07810We = c0w2.A00;
            interfaceC05550Ne.AKI(c07810We);
            interfaceC05550Ne.AKH(c07810We);
        }
        map.clear();
        this.A08.clear();
        this.A01 = false;
    }

    public final void A0A(C0CB c0cb) {
        C0PR.A04(!this.A01);
        this.A02 = c0cb;
        int i = 0;
        while (true) {
            List<C0VG> list = this.A07;
            if (i >= list.size()) {
                this.A01 = true;
                return;
            }
            C0VG c0vg = list.get(i);
            A02(c0vg);
            this.A08.add(c0vg);
            i++;
        }
    }

    public final void A0B(C0MI c0mi) {
        IdentityHashMap<C0MI, C0VG> identityHashMap = this.A0A;
        C0VG c0vgRemove = identityHashMap.remove(c0mi);
        c0vgRemove.getClass();
        C0VG c0vg = c0vgRemove;
        c0vg.A02.AK7(c0mi);
        c0vg.A04.remove(((C0NY) c0mi).A05);
        if (!identityHashMap.isEmpty()) {
            A00();
        }
        A01(c0vg);
    }
}
