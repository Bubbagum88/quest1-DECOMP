package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0Zv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Zv extends C0EF {
    public final WeakReference<C0EH> A06;
    public C05990kx<C0EG, C0EI> A01 = new C05990kx<>();
    public int A00 = 0;
    public boolean A04 = false;
    public boolean A05 = false;
    public ArrayList<C0EE> A03 = AnonymousClass000.A0j();
    public C0EE A02 = C0EE.INITIALIZED;

    private C0EE A00(C0EG c0eg) {
        HashMap<C0EG, C02z<C0EG, C0EI>> map = this.A01.A00;
        C02z<C0EG, C0EI> c02z = map.containsKey(c0eg) ? map.get(c0eg).A01 : null;
        C0EE c0ee = c02z != null ? c02z.getValue().A01 : null;
        ArrayList<C0EE> arrayList = this.A03;
        C0EE c0ee2 = arrayList.isEmpty() ? null : arrayList.get(arrayList.size() - 1);
        C0EE c0ee3 = this.A02;
        if (c0ee != null && c0ee.compareTo(c0ee3) < 0) {
            c0ee3 = c0ee;
        }
        return (c0ee2 == null || c0ee2.compareTo(c0ee3) >= 0) ? c0ee3 : c0ee2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:73:0x005b, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x00c7, code lost:
    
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Zv.A01():void");
    }

    public static void A02(C0EE c0ee, C0Zv c0Zv) {
        if (c0Zv.A02 != c0ee) {
            c0Zv.A02 = c0ee;
            if (c0Zv.A04 || c0Zv.A00 != 0) {
                c0Zv.A05 = true;
                return;
            }
            c0Zv.A04 = true;
            c0Zv.A01();
            c0Zv.A04 = false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002e  */
    @Override // kotlin.C0EF
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@androidx.annotation.NonNull kotlin.C0EG r9) {
        /*
            r8 = this;
            java.lang.String r0 = "addObserver"
            A03(r0)
            X.0EE r1 = r8.A02
            X.0EE r0 = kotlin.C0EE.DESTROYED
            if (r1 == r0) goto Ld
            X.0EE r0 = kotlin.C0EE.INITIALIZED
        Ld:
            X.0EI r6 = new X.0EI
            r6.<init>(r0, r9)
            X.0kx<X.0EG, X.0EI> r5 = r8.A01
            java.lang.Object r0 = r5.A02(r9, r6)
            if (r0 != 0) goto L76
            java.lang.ref.WeakReference<X.0EH> r0 = r8.A06
            java.lang.Object r4 = r0.get()
            X.0EH r4 = (kotlin.C0EH) r4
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
            X.0EE r1 = r8.A00(r9)
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
        L39:
            X.0EE r0 = r6.A01
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L6c
            java.util.HashMap<K, X.02z<K, V>> r0 = r5.A00
            boolean r0 = r0.containsKey(r9)
            if (r0 == 0) goto L6c
            X.0EE r2 = r6.A01
            java.util.ArrayList<X.0EE> r1 = r8.A03
            r1.add(r2)
            X.0ED r0 = kotlin.C0ED.upFrom(r2)
            if (r0 == 0) goto L61
            r6.A00(r0, r4)
            kotlin.AnonymousClass000.A19(r1)
            X.0EE r1 = r8.A00(r9)
            goto L39
        L61:
            java.lang.String r0 = "no event up from "
            java.lang.String r0 = kotlin.AnonymousClass000.A0T(r0, r2)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Zv.A04(X.0EG):void");
    }

    @Override // kotlin.C0EF
    public final void A05(@NonNull C0EG c0eg) {
        A03("removeObserver");
        this.A01.A01(c0eg);
    }

    public final void A06(@NonNull C0ED c0ed) {
        A03("handleLifecycleEvent");
        A02(c0ed.getTargetState(), this);
    }

    public C0Zv(@NonNull C0EH c0eh) {
        this.A06 = new WeakReference<>(c0eh);
    }

    @SuppressLint({"RestrictedApi"})
    public static void A03(String str) {
        if (!C05970ku.A00().A03()) {
            throw AnonymousClass000.A0J(C003303x.A09("Method ", str, " must be called on the main thread"));
        }
    }
}
