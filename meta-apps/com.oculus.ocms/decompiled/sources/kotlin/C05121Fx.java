package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* renamed from: X.1Fx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05121Fx {
    public final List<C1G2> A00;
    public final InterfaceC03370bJ<C1G0> A01 = new C1Fo(new InterfaceC03370bJ<C1G0>() { // from class: X.1Fy
        private void A00(Map<Integer, Integer> map, Map<Integer, C1GB> map2, int i, int i2) {
            if (i >= 0) {
                List<C1G2> list = this.A00.A00;
                if (i2 <= list.size() && i < i2) {
                    C1G2 c1g2 = list.get(i);
                    Integer numValueOf = Integer.valueOf(c1g2.A02);
                    map2.put(numValueOf, new C1GB(i, i2));
                    int i3 = c1g2.A03;
                    if (i3 <= 0 || i3 >= 1048576) {
                        return;
                    }
                    map.put(Integer.valueOf(i3), numValueOf);
                    return;
                }
            }
            Object[] objArr = new Object[3];
            AnonymousClass000.A16(objArr, i, 0);
            AnonymousClass000.A16(objArr, i2, 1);
            AnonymousClass000.A16(objArr, this.A00.A00.size(), 2);
            C0LP.A0V("ParamsMapList", "trying to insert invalid params map region, begin:%d, end:%d, pm_size:%d", objArr);
        }

        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ C1G0 get() {
            HashMap mapA0e = AnonymousClass000.A0e();
            HashMap mapA0e2 = AnonymousClass000.A0e();
            List<C1G2> list = this.A00.A00;
            Iterator<C1G2> it = list.iterator();
            int i = -1;
            int i2 = -1;
            int i3 = -1;
            while (it.hasNext()) {
                i2++;
                int i4 = it.next().A02;
                if (i4 != i) {
                    if (i >= 0) {
                        A00(mapA0e, mapA0e2, i3, i2);
                    }
                    i = i4;
                    i3 = i2;
                }
            }
            if (i >= 0) {
                A00(mapA0e, mapA0e2, i3, list.size());
            }
            return new C1G0(mapA0e, mapA0e2);
        }
    });
    public final InterfaceC03370bJ<C1G1> A02 = new C1Fo(new InterfaceC03370bJ() { // from class: X.1Fz
        @Override // kotlin.InterfaceC03370bJ
        public final Object get() {
            C05121Fx c05121Fx = this.A00;
            HashMap mapA0e = AnonymousClass000.A0e();
            int i = -1;
            for (C1G2 c1g2 : c05121Fx.A00) {
                int i2 = c1g2.A02;
                if (i2 != i) {
                    String str = c1g2.A00;
                    if (!str.isEmpty()) {
                        mapA0e.put(str, Integer.valueOf(i2));
                    }
                    i = i2;
                }
            }
            return new C1G1(mapA0e);
        }
    });

    public final List<C1G2> A00(int i) {
        C1GB c1gb = this.A01.get().A00.get(Integer.valueOf(i));
        return c1gb != null ? this.A00.subList(c1gb.A00, c1gb.A01) : Collections.emptyList();
    }

    public C05121Fx(List<C1G2> list) {
        this.A00 = C04790l0.A0x(list);
    }
}
