package X;

import java.util.Map;

/* renamed from: X.1v7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40221v7<T> extends AbstractRunnableC39721uC<T> {
    public static final String __redex_internal_original_name = "StatefulProducerRunnable";
    public final InterfaceC40921wI<T> A00;
    public final InterfaceC40391vP A01;
    public final C1vE A02;
    public final String A03;

    /* JADX WARN: Incorrect types in method signature: (LX/1wI<TT;>;LX/1vE;LX/1vP;Ljava/lang/String;)V */
    public AbstractC40221v7(InterfaceC40921wI interfaceC40921wI, InterfaceC40391vP interfaceC40391vP, C1vE c1vE, String str) {
        C12060fs.A0P(interfaceC40921wI, 0);
        C12060fs.A0P(c1vE, 1);
        C12060fs.A0P(str, 3);
        this.A00 = interfaceC40921wI;
        this.A02 = c1vE;
        this.A01 = interfaceC40391vP;
        this.A03 = str;
        c1vE.AGN(interfaceC40391vP, str);
    }

    @Override // X.AbstractRunnableC39721uC
    public void A02() {
        C1vE c1vE = this.A02;
        InterfaceC40391vP interfaceC40391vP = this.A01;
        String str = this.A03;
        c1vE.AKn(interfaceC40391vP, str);
        c1vE.AGH(interfaceC40391vP, str, null);
        this.A00.ADc();
    }

    @Override // X.AbstractRunnableC39721uC
    public void A03(Exception exc) {
        C12060fs.A0P(exc, 0);
        C1vE c1vE = this.A02;
        InterfaceC40391vP interfaceC40391vP = this.A01;
        String str = this.A03;
        c1vE.AKn(interfaceC40391vP, str);
        c1vE.AGJ(interfaceC40391vP, str, exc, null);
        this.A00.AES(exc);
    }

    @Override // X.AbstractRunnableC39721uC
    public void A05(T t) {
        C1vE c1vE = this.A02;
        InterfaceC40391vP interfaceC40391vP = this.A01;
        String str = this.A03;
        c1vE.AGL(interfaceC40391vP, str, c1vE.AKn(interfaceC40391vP, str) ? A06(t) : null);
        this.A00.AFW(t, 1);
    }

    public Map<String, String> A06(T t) {
        String string;
        if (this instanceof C40181v3) {
            string = String.valueOf(AnonymousClass000.A1V(t));
        } else {
            if (!(this instanceof C39491tk)) {
                return null;
            }
            string = Boolean.toString(AnonymousClass000.A1V(t));
        }
        return AnonymousClass104.A00("createdThumbnail", string);
    }
}
