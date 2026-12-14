package X;

import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0SB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SB extends C0C8 {
    public final WeakReference A06;
    public C0TX A01 = new C0TX();
    public int A00 = 0;
    public boolean A04 = false;
    public boolean A05 = false;
    public ArrayList A03 = AnonymousClass000.A0i();
    public C0C7 A02 = C0C7.INITIALIZED;

    private C0C7 A00(C0C9 c0c9) {
        HashMap hashMap = this.A01.A00;
        C01j c01j = hashMap.containsKey(c0c9) ? ((C01j) hashMap.get(c0c9)).A01 : null;
        C0C7 c0c7 = c01j != null ? ((C0CB) c01j.getValue()).A01 : null;
        ArrayList arrayList = this.A03;
        C0C7 c0c72 = arrayList.isEmpty() ? null : (C0C7) arrayList.get(arrayList.size() - 1);
        C0C7 c0c73 = this.A02;
        if (c0c7 != null && c0c7.compareTo(c0c73) < 0) {
            c0c73 = c0c7;
        }
        return (c0c72 == null || c0c72.compareTo(c0c73) >= 0) ? c0c73 : c0c72;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x0057, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c5, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            Method dump skipped, instructions count: 291
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SB.A01():void");
    }

    private void A02(C0C7 c0c7) {
        if (this.A02 != c0c7) {
            this.A02 = c0c7;
            if (this.A04 || this.A00 != 0) {
                this.A05 = true;
                return;
            }
            this.A04 = true;
            A01();
            this.A04 = false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (r8.A04 != false) goto L13;
     */
    @Override // X.C0C8
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(X.C0C9 r9) {
        /*
            r8 = this;
            java.lang.String r0 = "addObserver"
            A03(r0)
            X.0C7 r1 = r8.A02
            X.0C7 r0 = X.C0C7.DESTROYED
            if (r1 == r0) goto Ld
            X.0C7 r0 = X.C0C7.INITIALIZED
        Ld:
            X.0CB r5 = new X.0CB
            r5.<init>(r0, r9)
            X.0TX r4 = r8.A01
            java.lang.Object r0 = r4.A02(r9, r5)
            if (r0 != 0) goto L7c
            java.lang.ref.WeakReference r0 = r8.A06
            java.lang.Object r3 = r0.get()
            X.0CA r3 = (X.C0CA) r3
            if (r3 == 0) goto L7c
            int r0 = r8.A00
            r7 = 1
            if (r0 != 0) goto L2e
            boolean r0 = r8.A04
            r6 = 0
            if (r0 == 0) goto L2f
        L2e:
            r6 = 1
        L2f:
            X.0C7 r1 = r8.A00(r9)
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
        L39:
            X.0C7 r0 = r5.A01
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L72
            java.util.HashMap r0 = r4.A00
            boolean r0 = r0.containsKey(r9)
            if (r0 == 0) goto L72
            X.0C7 r2 = r5.A01
            java.util.ArrayList r1 = r8.A03
            r1.add(r2)
            X.0C6 r0 = X.C0C6.upFrom(r2)
            if (r0 == 0) goto L67
            r5.A00(r3, r0)
            int r0 = r1.size()
            int r0 = r0 + (-1)
            r1.remove(r0)
            X.0C7 r1 = r8.A00(r9)
            goto L39
        L67:
            java.lang.String r0 = "no event up from "
            java.lang.String r0 = X.AnonymousClass000.A0O(r0, r2)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        L72:
            if (r6 != 0) goto L77
            r8.A01()
        L77:
            int r0 = r8.A00
            int r0 = r0 - r7
            r8.A00 = r0
        L7c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SB.A04(X.0C9):void");
    }

    @Override // X.C0C8
    public final void A05(C0C9 c0c9) {
        A03("removeObserver");
        this.A01.A01(c0c9);
    }

    public final void A06(C0C6 c0c6) {
        A03("handleLifecycleEvent");
        A02(c0c6.getTargetState());
    }

    public final void A07(C0C7 c0c7) {
        A03("setCurrentState");
        A02(c0c7);
    }

    public C0SB(C0CA c0ca) {
        this.A06 = new WeakReference(c0ca);
    }

    public static void A03(String str) {
        if (!C0TZ.A00().A03()) {
            throw AnonymousClass000.A0G(C000200j.A0H("Method ", str, " must be called on the main thread"));
        }
    }
}
