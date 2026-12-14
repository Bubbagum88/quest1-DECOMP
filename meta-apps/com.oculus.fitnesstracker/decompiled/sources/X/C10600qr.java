package X;

import android.graphics.drawable.Drawable;
import android.os.Looper;
import java.util.ArrayList;

/* renamed from: X.0qr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10600qr {
    public InterfaceC08870nj A01;
    public boolean A02 = false;
    public boolean A03 = false;
    public boolean A04 = true;
    public InterfaceC08900nm A00 = null;
    public final C10980re A05 = new C10980re();

    /* JADX WARN: Removed duplicated region for block: B:24:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00a4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00() {
        /*
            Method dump skipped, instructions count: 252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10600qr.A00():void");
    }

    private void A01() {
        if (this.A02) {
            C10980re c10980re = this.A05;
            EnumC10630qu enumC10630qu = EnumC10630qu.ON_DETACH_CONTROLLER;
            c10980re.A00(enumC10630qu);
            this.A02 = false;
            InterfaceC08900nm interfaceC08900nm = this.A00;
            if (interfaceC08900nm != null) {
                AbstractC10880rU abstractC10880rU = (AbstractC10880rU) interfaceC08900nm;
                if (abstractC10880rU.A03 == this.A01) {
                    AnonymousClass148.A00();
                    abstractC10880rU.A0D.A00(enumC10630qu);
                    abstractC10880rU.A08 = false;
                    C10610qs c10610qs = abstractC10880rU.A0C;
                    if (Looper.getMainLooper().getThread() == Thread.currentThread()) {
                        synchronized (c10610qs.A03) {
                            if (!c10610qs.A00.contains(abstractC10880rU)) {
                                ArrayList arrayList = c10610qs.A00;
                                arrayList.add(abstractC10880rU);
                                boolean A1O = AnonymousClass000.A1O(arrayList.size());
                                if (A1O) {
                                    c10610qs.A02.post(c10610qs.A04);
                                }
                            }
                        }
                    } else {
                        abstractC10880rU.A08();
                    }
                    AnonymousClass148.A00();
                }
            }
        }
    }

    public static void A02(C10600qr c10600qr) {
        if (c10600qr.A03 && c10600qr.A04) {
            c10600qr.A00();
        } else {
            c10600qr.A01();
        }
    }

    public final Drawable A03() {
        InterfaceC08870nj interfaceC08870nj = this.A01;
        if (interfaceC08870nj == null) {
            return null;
        }
        return ((C08760nX) interfaceC08870nj).A05;
    }

    public final void A06() {
        this.A05.A00(EnumC10630qu.ON_HOLDER_ATTACH);
        this.A03 = true;
        A02(this);
    }

    public final void A07() {
        this.A05.A00(EnumC10630qu.ON_HOLDER_DETACH);
        this.A03 = false;
        A02(this);
    }

    public final void A08(InterfaceC08900nm interfaceC08900nm) {
        boolean z = this.A02;
        if (z) {
            A01();
        }
        InterfaceC08900nm interfaceC08900nm2 = this.A00;
        if (interfaceC08900nm2 != null && ((AbstractC10880rU) interfaceC08900nm2).A03 == this.A01) {
            this.A05.A00(EnumC10630qu.ON_CLEAR_OLD_CONTROLLER);
            this.A00.A7Y(null);
        }
        this.A00 = interfaceC08900nm;
        C10980re c10980re = this.A05;
        if (interfaceC08900nm != null) {
            c10980re.A00(EnumC10630qu.ON_SET_CONTROLLER);
            this.A00.A7Y(this.A01);
        } else {
            c10980re.A00(EnumC10630qu.ON_CLEAR_CONTROLLER);
        }
        if (z) {
            A00();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0032, code lost:
    
        if (r0.isVisible() != false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0012, code lost:
    
        if (((X.AbstractC10880rU) r0).A03 != r5.A01) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A09(X.InterfaceC08870nj r6) {
        /*
            r5 = this;
            X.0re r4 = r5.A05
            X.0qu r0 = X.EnumC10630qu.ON_SET_HIERARCHY
            r4.A00(r0)
            X.0nm r0 = r5.A00
            if (r0 == 0) goto L14
            X.0rU r0 = (X.AbstractC10880rU) r0
            X.0nX r1 = r0.A03
            X.0nj r0 = r5.A01
            r3 = 1
            if (r1 == r0) goto L15
        L14:
            r3 = 0
        L15:
            r2 = 0
            android.graphics.drawable.Drawable r1 = r5.A03()
            boolean r0 = r1 instanceof X.InterfaceC08860ni
            if (r0 == 0) goto L24
            X.0ni r1 = (X.InterfaceC08860ni) r1
            X.0nf r1 = (X.C08830nf) r1
            r1.A00 = r2
        L24:
            r5.A01 = r6
            r0 = r6
            X.0nX r0 = (X.C08760nX) r0
            X.0nf r0 = r0.A05
            if (r0 == 0) goto L34
            boolean r0 = r0.isVisible()
            r1 = 0
            if (r0 == 0) goto L35
        L34:
            r1 = 1
        L35:
            boolean r0 = r5.A04
            if (r0 == r1) goto L45
            if (r1 == 0) goto L5b
            X.0qu r0 = X.EnumC10630qu.ON_DRAWABLE_SHOW
        L3d:
            r4.A00(r0)
            r5.A04 = r1
            A02(r5)
        L45:
            android.graphics.drawable.Drawable r1 = r5.A03()
            boolean r0 = r1 instanceof X.InterfaceC08860ni
            if (r0 == 0) goto L53
            X.0ni r1 = (X.InterfaceC08860ni) r1
            X.0nf r1 = (X.C08830nf) r1
            r1.A00 = r5
        L53:
            if (r3 == 0) goto L5a
            X.0nm r0 = r5.A00
            r0.A7Y(r6)
        L5a:
            return
        L5b:
            X.0qu r0 = X.EnumC10630qu.ON_DRAWABLE_HIDE
            goto L3d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10600qr.A09(X.0nj):void");
    }

    public C10600qr(InterfaceC08870nj interfaceC08870nj) {
        if (interfaceC08870nj != null) {
            A09(interfaceC08870nj);
        }
    }

    public final InterfaceC08900nm A04() {
        return this.A00;
    }

    public final InterfaceC08870nj A05() {
        return this.A01;
    }

    public final String toString() {
        C0G5 A00 = C0G6.A00(this);
        A00.A01("controllerAttached", this.A02);
        A00.A01("holderAttached", this.A03);
        A00.A01("drawableVisible", this.A04);
        C0G5.A00(A00, this.A05.toString(), "events");
        return A00.toString();
    }
}
