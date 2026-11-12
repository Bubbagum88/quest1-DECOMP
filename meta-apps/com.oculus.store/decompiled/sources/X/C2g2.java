package X;

import java.util.concurrent.Executor;

/* renamed from: X.2g2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2g2 implements InterfaceC25131Hb {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final Object A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C2g2(InterfaceC25131Hb interfaceC25131Hb, C1HL<TContinuationResult> c1hl, InterfaceC25131Hb<TResult, TContinuationResult> interfaceC25131Hb2, Executor executor) {
        this.$t = executor;
        this.A02 = c1hl;
        this.A00 = interfaceC25131Hb;
        this.A01 = interfaceC25131Hb2;
    }

    @Override // X.InterfaceC25131Hb
    public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj) {
        int i = this.$t;
        C12060fs.A0P(c1hj, 0);
        Executor executor = C1HJ.A0B;
        C1HL c1hl = (C1HL) this.A02;
        Object obj = this.A00;
        if (i != 0) {
            InterfaceC25131Hb interfaceC25131Hb = (InterfaceC25131Hb) obj;
            try {
                ((Executor) this.A01).execute(new C1HN(interfaceC25131Hb, c1hj, c1hl));
            } catch (Exception e) {
                c1hl.A01(new C25251Hy("An exception was thrown by an Executor", e));
            }
        } else {
            InterfaceC25131Hb interfaceC25131Hb2 = (InterfaceC25131Hb) obj;
            try {
                ((Executor) this.A01).execute(new C1HO(interfaceC25131Hb2, c1hj, c1hl));
            } catch (Exception e2) {
                c1hl.A01(new C25251Hy("An exception was thrown by an Executor", e2));
            }
        }
        return C2RN.A00;
    }
}
