package X;

import java.io.IOException;

/* renamed from: X.1vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40711vv extends AbstractC40301vG<C39501tl, C39501tl> {
    public InterfaceC40391vP A00;
    public final /* synthetic */ C40741vy A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C40711vv(C40741vy c40741vy, InterfaceC40921wI<C39501tl> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        super(interfaceC40921wI);
        this.A01 = c40741vy;
        this.A00 = interfaceC40391vP;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1U0
    public final /* bridge */ /* synthetic */ void A04(Object obj, int i) throws IOException {
        C39501tl c39501tl = (C39501tl) obj;
        InterfaceC40391vP interfaceC40391vP = this.A00;
        C437627t c437627t = ((C437827v) interfaceC40391vP).A07;
        boolean z = (i & 1) == 1;
        boolean zA01 = AbstractC39701uA.A01(c437627t.A08, c39501tl);
        if (c39501tl != null && (zA01 || c437627t.A0L)) {
            if (z && zA01) {
                ((AbstractC40301vG) this).A00.AFW(c39501tl, i);
                return;
            }
            ((AbstractC40301vG) this).A00.AFW(c39501tl, i & (-2));
        }
        if (!z || zA01 || c437627t.A01()) {
            return;
        }
        if (c39501tl != null) {
            c39501tl.close();
        }
        this.A01.A00.AIw(((AbstractC40301vG) this).A00, interfaceC40391vP);
    }
}
