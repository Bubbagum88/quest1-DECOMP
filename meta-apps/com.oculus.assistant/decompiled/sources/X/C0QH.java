package X;

import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0QH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QH extends C0BM {
    public final WeakReference A06;
    public AnonymousClass020 A01 = new AnonymousClass020();
    public int A00 = 0;
    public boolean A04 = false;
    public boolean A05 = false;
    public ArrayList A03 = AnonymousClass000.A0R();
    public C0BL A02 = C0BL.INITIALIZED;

    private C0BL A00(C0BN c0bn) {
        HashMap hashMap = this.A01.A00;
        C01Y c01y = hashMap.containsKey(c0bn) ? ((C01Y) hashMap.get(c0bn)).A01 : null;
        C0BL c0bl = c01y != null ? ((C0BQ) c01y.getValue()).A01 : null;
        ArrayList arrayList = this.A03;
        C0BL c0bl2 = arrayList.isEmpty() ? null : (C0BL) arrayList.get(arrayList.size() - 1);
        C0BL c0bl3 = this.A02;
        if (c0bl != null && c0bl.compareTo(c0bl3) < 0) {
            c0bl3 = c0bl;
        }
        return (c0bl2 == null || c0bl2.compareTo(c0bl3) >= 0) ? c0bl3 : c0bl2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x005b, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c7, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            Method dump skipped, instructions count: 287
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0QH.A01():void");
    }

    public static void A02(C0BL c0bl, C0QH c0qh) {
        if (c0qh.A02 != c0bl) {
            c0qh.A02 = c0bl;
            if (c0qh.A04 || c0qh.A00 != 0) {
                c0qh.A05 = true;
                return;
            }
            c0qh.A04 = true;
            c0qh.A01();
            c0qh.A04 = false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (r8.A04 != false) goto L13;
     */
    @Override // X.C0BM
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(X.C0BN r9) {
        /*
            r8 = this;
            java.lang.String r0 = "addObserver"
            A03(r0)
            X.0BL r1 = r8.A02
            X.0BL r0 = X.C0BL.DESTROYED
            if (r1 == r0) goto Ld
            X.0BL r0 = X.C0BL.INITIALIZED
        Ld:
            X.0BQ r6 = new X.0BQ
            r6.<init>(r0, r9)
            X.020 r5 = r8.A01
            java.lang.Object r0 = r5.A02(r9, r6)
            if (r0 != 0) goto L76
            java.lang.ref.WeakReference r0 = r8.A06
            java.lang.Object r4 = r0.get()
            X.0BO r4 = (X.C0BO) r4
            if (r4 == 0) goto L76
            int r0 = r8.A00
            r7 = 1
            if (r0 != 0) goto L2e
            boolean r0 = r8.A04
            r3 = 0
            if (r0 == 0) goto L2f
        L2e:
            r3 = 1
        L2f:
            X.0BL r1 = r8.A00(r9)
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
        L39:
            X.0BL r0 = r6.A01
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L6c
            java.util.HashMap r0 = r5.A00
            boolean r0 = r0.containsKey(r9)
            if (r0 == 0) goto L6c
            X.0BL r2 = r6.A01
            java.util.ArrayList r1 = r8.A03
            r1.add(r2)
            X.0BK r0 = X.C0BK.upFrom(r2)
            if (r0 == 0) goto L61
            r6.A00(r0, r4)
            X.AnonymousClass000.A0c(r1)
            X.0BL r1 = r8.A00(r9)
            goto L39
        L61:
            java.lang.String r0 = "no event up from "
            java.lang.String r0 = X.AnonymousClass000.A0F(r0, r2)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        L6c:
            if (r3 != 0) goto L71
            r8.A01()
        L71:
            int r0 = r8.A00
            int r0 = r0 - r7
            r8.A00 = r0
        L76:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0QH.A04(X.0BN):void");
    }

    public final void A05(C0BK c0bk) {
        A03("handleLifecycleEvent");
        A02(c0bk.getTargetState(), this);
    }

    public C0QH(C0BO c0bo) {
        this.A06 = new WeakReference(c0bo);
    }

    public static void A03(String str) {
        if (!C009907z.A00().A01()) {
            throw AnonymousClass000.A0A(AnonymousClass002.A07("Method ", str, " must be called on the main thread"));
        }
    }
}
