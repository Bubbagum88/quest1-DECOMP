package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.Kb, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0096Kb extends AbstractC0073Dy {
    public final WeakReference<E0> A06;
    public C0111Lw<InterfaceC0074Dz, E1> A01 = new C0111Lw<>();
    public int A00 = 0;
    public boolean A04 = false;
    public boolean A05 = false;
    public ArrayList<EnumC0072Dx> A03 = AnonymousClass00.A0P();
    public EnumC0072Dx A02 = EnumC0072Dx.INITIALIZED;

    private EnumC0072Dx A00(InterfaceC0074Dz interfaceC0074Dz) {
        HashMap<InterfaceC0074Dz, C2x<InterfaceC0074Dz, E1>> hashMap = this.A01.A00;
        C2x<InterfaceC0074Dz, E1> c2x = hashMap.containsKey(interfaceC0074Dz) ? hashMap.get(interfaceC0074Dz).A01 : null;
        EnumC0072Dx enumC0072Dx = c2x != null ? c2x.getValue().A01 : null;
        ArrayList<EnumC0072Dx> arrayList = this.A03;
        EnumC0072Dx enumC0072Dx2 = arrayList.isEmpty() ? null : arrayList.get(arrayList.size() - 1);
        EnumC0072Dx enumC0072Dx3 = this.A02;
        if (enumC0072Dx != null && enumC0072Dx.compareTo(enumC0072Dx3) < 0) {
            enumC0072Dx3 = enumC0072Dx;
        }
        return (enumC0072Dx2 == null || enumC0072Dx2.compareTo(enumC0072Dx3) >= 0) ? enumC0072Dx3 : enumC0072Dx2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x005b, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00cd, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            Method dump skipped, instructions count: 297
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0096Kb.A01():void");
    }

    public static void A02(EnumC0072Dx enumC0072Dx, C0096Kb c0096Kb) {
        if (c0096Kb.A02 != enumC0072Dx) {
            c0096Kb.A02 = enumC0072Dx;
            if (c0096Kb.A04 || c0096Kb.A00 != 0) {
                c0096Kb.A05 = true;
                return;
            }
            c0096Kb.A04 = true;
            c0096Kb.A01();
            c0096Kb.A04 = false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (r8.A04 != false) goto L13;
     */
    @Override // kotlin.AbstractC0073Dy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@androidx.annotation.NonNull kotlin.InterfaceC0074Dz r9) {
        /*
            r8 = this;
            java.lang.String r0 = "addObserver"
            A03(r0)
            X.Dx r1 = r8.A02
            X.Dx r0 = kotlin.EnumC0072Dx.DESTROYED
            if (r1 == r0) goto Ld
            X.Dx r0 = kotlin.EnumC0072Dx.INITIALIZED
        Ld:
            X.E1 r5 = new X.E1
            r5.<init>(r0, r9)
            X.Lw<X.Dz, X.E1> r4 = r8.A01
            java.lang.Object r0 = r4.A02(r9, r5)
            if (r0 != 0) goto L78
            java.lang.ref.WeakReference<X.E0> r0 = r8.A06
            java.lang.Object r3 = r0.get()
            X.E0 r3 = (kotlin.E0) r3
            if (r3 == 0) goto L78
            int r0 = r8.A00
            r7 = 1
            if (r0 != 0) goto L2e
            boolean r0 = r8.A04
            r6 = 0
            if (r0 == 0) goto L2f
        L2e:
            r6 = 1
        L2f:
            X.Dx r1 = r8.A00(r9)
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
        L39:
            X.Dx r0 = r5.A01
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L6e
            java.util.HashMap<K, X.2x<K, V>> r0 = r4.A00
            boolean r0 = r0.containsKey(r9)
            if (r0 == 0) goto L6e
            X.Dx r2 = r5.A01
            java.util.ArrayList<X.Dx> r1 = r8.A03
            r1.add(r2)
            X.Dw r0 = kotlin.EnumC0071Dw.upFrom(r2)
            if (r0 == 0) goto L67
            r5.A00(r0, r3)
            int r0 = r1.size()
            int r0 = r0 + (-1)
            r1.remove(r0)
            X.Dx r1 = r8.A00(r9)
            goto L39
        L67:
            java.lang.String r0 = "no event up from "
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A09(r2, r0)
            throw r0
        L6e:
            if (r6 != 0) goto L73
            r8.A01()
        L73:
            int r0 = r8.A00
            int r0 = r0 - r7
            r8.A00 = r0
        L78:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0096Kb.A04(X.Dz):void");
    }

    @Override // kotlin.AbstractC0073Dy
    public final void A05(@NonNull InterfaceC0074Dz interfaceC0074Dz) {
        A03("removeObserver");
        this.A01.A01(interfaceC0074Dz);
    }

    public final void A06(@NonNull EnumC0071Dw enumC0071Dw) {
        A03("handleLifecycleEvent");
        A02(enumC0071Dw.getTargetState(), this);
    }

    public C0096Kb(@NonNull E0 e0) {
        this.A06 = new WeakReference<>(e0);
    }

    @SuppressLint({"RestrictedApi"})
    public static void A03(String str) {
        if (!Ly.A00().A01()) {
            throw AnonymousClass00.A0A(C0Z.A04("Method ", str, " must be called on the main thread"));
        }
    }
}
