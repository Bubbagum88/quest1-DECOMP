package kotlin;

import javax.annotation.Nullable;
import kotlin.InterfaceC13772wA;

/* renamed from: X.2wO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wO<DH extends InterfaceC13772wA> implements InterfaceC14292xS {

    @Nullable
    public DH A01;
    public boolean A03 = false;
    public boolean A02 = false;
    public boolean A04 = true;
    public InterfaceC14302xT A00 = null;
    public final C14132xB A05 = new C14132xB();

    /* JADX WARN: Removed duplicated region for block: B:24:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00a4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00() {
        /*
            Method dump skipped, instructions count: 246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2wO.A00():void");
    }

    private void A01() {
        if (this.A03) {
            C14132xB c14132xB = this.A05;
            EnumC13942wo enumC13942wo = EnumC13942wo.ON_DETACH_CONTROLLER;
            c14132xB.A00(enumC13942wo);
            this.A03 = false;
            InterfaceC14302xT interfaceC14302xT = this.A00;
            if (interfaceC14302xT != null) {
                C2wB c2wB = (C2wB) interfaceC14302xT;
                if (c2wB.A04 == this.A01) {
                    C47B.A00();
                    c2wB.A0E.A00(enumC13942wo);
                    c2wB.A09 = false;
                    c2wB.A0D.A01(c2wB);
                    C47B.A00();
                }
            }
        }
    }

    public static void A02(C2wO c2wO) {
        if (c2wO.A02 && c2wO.A04) {
            c2wO.A00();
        } else {
            c2wO.A01();
        }
    }

    public final void A03(@Nullable InterfaceC14302xT interfaceC14302xT) {
        boolean z = this.A03;
        if (z) {
            A01();
        }
        InterfaceC14302xT interfaceC14302xT2 = this.A00;
        if (interfaceC14302xT2 != null && ((C2wB) interfaceC14302xT2).A04 == this.A01) {
            this.A05.A00(EnumC13942wo.ON_CLEAR_OLD_CONTROLLER);
            this.A00.A8h(null);
        }
        this.A00 = interfaceC14302xT;
        C14132xB c14132xB = this.A05;
        if (interfaceC14302xT != null) {
            c14132xB.A00(EnumC13942wo.ON_SET_CONTROLLER);
            this.A00.A8h(this.A01);
        } else {
            c14132xB.A00(EnumC13942wo.ON_CLEAR_CONTROLLER);
        }
        if (z) {
            A00();
        }
    }

    @Override // kotlin.InterfaceC14292xS
    public final void A6B() {
        if (this.A03) {
            return;
        }
        C0Ny.A01(C14132xB.class, "%x: Draw requested for a non-attached controller %x. %s", C1Ge.A0Z(this), C1Ge.A0Z(this.A00), toString());
        this.A02 = true;
        this.A04 = true;
        A02(this);
    }

    @Override // kotlin.InterfaceC14292xS
    public final void A7E(boolean z) {
        if (this.A04 != z) {
            this.A05.A00(z ? EnumC13942wo.ON_DRAWABLE_SHOW : EnumC13942wo.ON_DRAWABLE_HIDE);
            this.A04 = z;
            A02(this);
        }
    }

    public final String toString() {
        C0Nm A00 = C0Nn.A00(this);
        A00.A01("controllerAttached", this.A03);
        A00.A01("holderAttached", this.A02);
        A00.A01("drawableVisible", this.A04);
        C0Nm.A00(A00, this.A05.toString(), "events");
        return A00.toString();
    }
}
