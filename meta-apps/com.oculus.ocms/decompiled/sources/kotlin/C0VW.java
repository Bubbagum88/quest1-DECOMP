package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0VW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VW extends AbstractC01000Dw {
    public final WeakReference<InterfaceC01020Dy> A06;
    public C0WX<InterfaceC01010Dx, C01030Dz> A01 = new C0WX<>();
    public int A00 = 0;
    public boolean A04 = false;
    public boolean A05 = false;
    public ArrayList<EnumC00990Dv> A03 = AnonymousClass000.A0c();
    public EnumC00990Dv A02 = EnumC00990Dv.INITIALIZED;

    private EnumC00990Dv A00(InterfaceC01010Dx interfaceC01010Dx) {
        HashMap<InterfaceC01010Dx, C02z<InterfaceC01010Dx, C01030Dz>> map = this.A01.A00;
        C02z<InterfaceC01010Dx, C01030Dz> c02z = map.containsKey(interfaceC01010Dx) ? map.get(interfaceC01010Dx).A01 : null;
        EnumC00990Dv enumC00990Dv = c02z != null ? c02z.getValue().A01 : null;
        ArrayList<EnumC00990Dv> arrayList = this.A03;
        EnumC00990Dv enumC00990Dv2 = arrayList.isEmpty() ? null : arrayList.get(arrayList.size() - 1);
        EnumC00990Dv enumC00990Dv3 = this.A02;
        if (enumC00990Dv != null && enumC00990Dv.compareTo(enumC00990Dv3) < 0) {
            enumC00990Dv3 = enumC00990Dv;
        }
        return (enumC00990Dv2 == null || enumC00990Dv2.compareTo(enumC00990Dv3) >= 0) ? enumC00990Dv3 : enumC00990Dv2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:73:0x005b, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x00cd, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            Method dump skipped, instructions count: 299
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0VW.A01():void");
    }

    public static void A02(EnumC00990Dv enumC00990Dv, C0VW c0vw) {
        if (c0vw.A02 != enumC00990Dv) {
            c0vw.A02 = enumC00990Dv;
            if (c0vw.A04 || c0vw.A00 != 0) {
                c0vw.A05 = true;
                return;
            }
            c0vw.A04 = true;
            c0vw.A01();
            c0vw.A04 = false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002e  */
    @Override // kotlin.AbstractC01000Dw
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@androidx.annotation.NonNull kotlin.InterfaceC01010Dx r9) {
        /*
            r8 = this;
            java.lang.String r0 = "addObserver"
            A03(r0)
            X.0Dv r1 = r8.A02
            X.0Dv r0 = kotlin.EnumC00990Dv.DESTROYED
            if (r1 == r0) goto Ld
            X.0Dv r0 = kotlin.EnumC00990Dv.INITIALIZED
        Ld:
            X.0Dz r5 = new X.0Dz
            r5.<init>(r0, r9)
            X.0WX<X.0Dx, X.0Dz> r4 = r8.A01
            java.lang.Object r0 = r4.A02(r9, r5)
            if (r0 != 0) goto L7c
            java.lang.ref.WeakReference<X.0Dy> r0 = r8.A06
            java.lang.Object r3 = r0.get()
            X.0Dy r3 = (kotlin.InterfaceC01020Dy) r3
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
            X.0Dv r1 = r8.A00(r9)
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
        L39:
            X.0Dv r0 = r5.A01
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L72
            java.util.HashMap<K, X.02z<K, V>> r0 = r4.A00
            boolean r0 = r0.containsKey(r9)
            if (r0 == 0) goto L72
            X.0Dv r2 = r5.A01
            java.util.ArrayList<X.0Dv> r1 = r8.A03
            r1.add(r2)
            X.0Du r0 = kotlin.C0Du.upFrom(r2)
            if (r0 == 0) goto L67
            r5.A00(r0, r3)
            int r0 = r1.size()
            int r0 = r0 + (-1)
            r1.remove(r0)
            X.0Dv r1 = r8.A00(r9)
            goto L39
        L67:
            java.lang.String r0 = "no event up from "
            java.lang.String r0 = kotlin.AnonymousClass000.A0P(r0, r2)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0VW.A04(X.0Dx):void");
    }

    @Override // kotlin.AbstractC01000Dw
    public final void A05(@NonNull InterfaceC01010Dx interfaceC01010Dx) {
        A03("removeObserver");
        this.A01.A01(interfaceC01010Dx);
    }

    public final void A06(@NonNull C0Du c0Du) {
        A03("handleLifecycleEvent");
        A02(c0Du.getTargetState(), this);
    }

    public C0VW(@NonNull InterfaceC01020Dy interfaceC01020Dy) {
        this.A06 = new WeakReference<>(interfaceC01020Dy);
    }

    @SuppressLint({"RestrictedApi"})
    public static void A03(String str) {
        if (!C0WZ.A00().A03()) {
            throw AnonymousClass000.A0H(AnonymousClass008.A0C("Method ", str, " must be called on the main thread"));
        }
    }
}
