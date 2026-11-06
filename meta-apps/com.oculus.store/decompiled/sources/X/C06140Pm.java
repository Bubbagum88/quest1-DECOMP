package X;

import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0Pm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06140Pm implements InterfaceC04560Jh {
    public long A00;
    public final ImmutableList<C06130Pl> A01;

    public C06140Pm(List<? extends InterfaceC04560Jh> list, List<List<Integer>> list2) {
        ImmutableList.Builder builderA00 = ImmutableList.A00();
        C0PR.A03(AnonymousClass002.A1O(list.size(), list2.size()));
        for (int i = 0; i < list.size(); i++) {
            builderA00.add((ImmutableList.Builder) new C06130Pl(list.get(i), list2.get(i)));
        }
        this.A01 = builderA00.build();
        this.A00 = -9223372036854775807L;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002c  */
    @Override // X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A2z(X.C0MJ r14) {
        /*
            r13 = this;
            r12 = 0
        L1:
            long r10 = r13.A8T()
            r8 = -9223372036854775808
            int r0 = (r10 > r8 ? 1 : (r10 == r8 ? 0 : -1))
            if (r0 == 0) goto L46
            r5 = 0
            r7 = 0
        Ld:
            com.google.common.collect.ImmutableList<X.0Pl> r6 = r13.A01
            int r0 = r6.size()
            if (r5 >= r0) goto L43
            java.lang.Object r0 = r6.get(r5)
            X.0Pl r0 = (X.C06130Pl) r0
            X.0Jh r0 = r0.A00
            long r3 = r0.A8T()
            int r0 = (r3 > r8 ? 1 : (r3 == r8 ? 0 : -1))
            if (r0 == 0) goto L2c
            long r1 = r14.A02
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            r1 = 1
            if (r0 <= 0) goto L2d
        L2c:
            r1 = 0
        L2d:
            int r0 = (r3 > r10 ? 1 : (r3 == r10 ? 0 : -1))
            if (r0 == 0) goto L33
            if (r1 == 0) goto L40
        L33:
            java.lang.Object r0 = r6.get(r5)
            X.0Pl r0 = (X.C06130Pl) r0
            X.0Jh r0 = r0.A00
            boolean r0 = r0.A2z(r14)
            r7 = r7 | r0
        L40:
            int r5 = r5 + 1
            goto Ld
        L43:
            r12 = r12 | r7
            if (r7 != 0) goto L1
        L46:
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06140Pm.A2z(X.0MJ):boolean");
    }

    @Override // X.InterfaceC04560Jh
    public final /* synthetic */ long A5s(long j) {
        return A5u() - j;
    }

    @Override // X.InterfaceC04560Jh
    public final long A5u() {
        int i = 0;
        long jMin = Long.MAX_VALUE;
        long jMin2 = Long.MAX_VALUE;
        while (true) {
            ImmutableList<C06130Pl> immutableList = this.A01;
            if (i >= immutableList.size()) {
                break;
            }
            C06130Pl c06130Pl = immutableList.get(i);
            long jA5u = c06130Pl.A00.A5u();
            if ((c06130Pl.A01.contains(1) || c06130Pl.A01.contains(2) || c06130Pl.A01.contains(4)) && jA5u != Long.MIN_VALUE) {
                jMin = Math.min(jMin, jA5u);
            }
            if (jA5u != Long.MIN_VALUE) {
                jMin2 = Math.min(jMin2, jA5u);
            }
            i++;
        }
        if (jMin != Long.MAX_VALUE) {
            this.A00 = jMin;
        } else {
            if (jMin2 == Long.MAX_VALUE) {
                return Long.MIN_VALUE;
            }
            jMin = this.A00;
            if (jMin == -9223372036854775807L) {
                return jMin2;
            }
        }
        return jMin;
    }

    @Override // X.InterfaceC04560Jh
    public final long A8T() {
        int i = 0;
        long jMin = Long.MAX_VALUE;
        while (true) {
            ImmutableList<C06130Pl> immutableList = this.A01;
            if (i >= immutableList.size()) {
                break;
            }
            long jA8T = immutableList.get(i).A00.A8T();
            if (jA8T != Long.MIN_VALUE) {
                jMin = Math.min(jMin, jA8T);
            }
            i++;
        }
        if (jMin == Long.MAX_VALUE) {
            return Long.MIN_VALUE;
        }
        return jMin;
    }

    @Override // X.InterfaceC04560Jh
    public final boolean ABg() {
        int i = 0;
        while (true) {
            ImmutableList<C06130Pl> immutableList = this.A01;
            if (i >= immutableList.size()) {
                return false;
            }
            if (immutableList.get(i).A00.ABg()) {
                return true;
            }
            i++;
        }
    }

    @Override // X.InterfaceC04560Jh
    public final void AJq(long j) {
        int i = 0;
        while (true) {
            ImmutableList<C06130Pl> immutableList = this.A01;
            if (i >= immutableList.size()) {
                return;
            }
            immutableList.get(i).AJq(j);
            i++;
        }
    }
}
