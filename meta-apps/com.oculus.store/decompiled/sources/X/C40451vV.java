package X;

import android.net.Uri;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Executor;

/* renamed from: X.1vV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40451vV implements InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> {
    public final InterfaceC39391ta<Boolean> A00;
    public final C40151v0 A01;
    public final EnumC40471vX A02;
    public final InterfaceC40511vb A03;
    public final C2DO A04;
    public final Executor A05;
    public final boolean A06;
    public final int A07 = 2048;
    public final C39921uX A08;
    public final InterfaceC39771uH<C39501tl> A09;

    public C40451vV(InterfaceC39391ta interfaceC39391ta, C40151v0 c40151v0, EnumC40471vX enumC40471vX, InterfaceC40511vb interfaceC40511vb, C2DO c2do, C39921uX c39921uX, InterfaceC39771uH interfaceC39771uH, Executor executor, boolean z) {
        this.A08 = c39921uX;
        this.A05 = executor;
        this.A03 = interfaceC40511vb;
        this.A04 = c2do;
        this.A02 = enumC40471vX;
        this.A06 = z;
        this.A09 = interfaceC39771uH;
        this.A01 = c40151v0;
        this.A00 = interfaceC39391ta;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(final InterfaceC40921wI<AbstractC40081ut<InterfaceC40611vl>> interfaceC40921wI, final InterfaceC40391vP interfaceC40391vP) {
        InterfaceC40921wI<C39501tl> c40441vU;
        C12060fs.A0P(interfaceC40921wI, 0);
        C12060fs.A0P(interfaceC40391vP, 1);
        C2DL.A00();
        Uri uri = ((C437827v) interfaceC40391vP).A07.A04;
        if (AbstractC19160uP.A01(uri)) {
            c40441vU = new C40441vU(new C40501va(this.A08), this.A04, interfaceC40921wI, this, interfaceC40391vP);
            break;
        }
        Set<String> set = C437727u.A0N;
        if (uri != null) {
            Iterator<String> it = set.iterator();
            while (it.hasNext()) {
                if (it.next().equals(uri.getScheme())) {
                    c40441vU = new C40441vU(new C40501va(this.A08), this.A04, interfaceC40921wI, this, interfaceC40391vP);
                    break;
                }
            }
        }
        c40441vU = new AbstractC40431vT(interfaceC40921wI, this, interfaceC40391vP) { // from class: X.1vW
            public final /* synthetic */ C40451vV A00;

            {
                this.A00 = this;
            }

            @Override // X.AbstractC40431vT
            public final synchronized boolean A05(C39501tl c39501tl, int i) {
                return (i & 1) == 1 ? this.A03.A04(c39501tl, i) : false;
            }
        };
        this.A09.AIw(c40441vU, interfaceC40391vP);
    }
}
