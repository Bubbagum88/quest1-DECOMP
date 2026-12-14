package kotlin.jvm.internal;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C06910gm;
import X.C0U5;
import X.C12340ws;
import X.C12500xV;
import X.C12570xc;
import X.InterfaceC01550Fe;
import X.InterfaceC12520xX;
import X.InterfaceC12540xZ;
import X.InterfaceC12560xb;

/* loaded from: classes2.dex */
public class KtLambdaShape0S0000000 extends AbstractC12440xL implements InterfaceC01550Fe {
    public final int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S0000000(int i) {
        super(2);
        this.A00 = i;
    }

    @Override // X.InterfaceC01550Fe
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        switch (this.A00) {
            case 0:
                String str = (String) obj;
                C06910gm.A1D(str, obj2);
                return str.length() == 0 ? obj2.toString() : C06910gm.A0j(obj2, ", ", AnonymousClass000.A0g(str));
            case 1:
                InterfaceC12520xX interfaceC12520xX = (InterfaceC12520xX) obj;
                InterfaceC12540xZ interfaceC12540xZ = (InterfaceC12540xZ) obj2;
                C06910gm.A1D(interfaceC12520xX, interfaceC12540xZ);
                InterfaceC12520xX A52 = interfaceC12520xX.A52(interfaceC12540xZ.A3A());
                C12340ws c12340ws = C12340ws.A00;
                if (A52 == c12340ws) {
                    return interfaceC12540xZ;
                }
                C12570xc c12570xc = InterfaceC12560xb.A00;
                InterfaceC12540xZ A2b = A52.A2b(c12570xc);
                if (A2b == null) {
                    return new C12500xV(interfaceC12540xZ, A52);
                }
                InterfaceC12520xX A522 = A52.A52(c12570xc);
                return A522 == c12340ws ? new C12500xV(A2b, interfaceC12540xZ) : new C12500xV(A2b, new C12500xV(interfaceC12540xZ, A522));
            case 2:
                return ((InterfaceC12520xX) obj).A6e((InterfaceC12520xX) obj2);
            case 3:
                return Boolean.valueOf(AnonymousClass000.A1V(obj));
            case 4:
                return Boolean.valueOf(C0U5.A09(obj, obj2));
            case 5:
            case 7:
                return obj;
            case 6:
            default:
                return null;
        }
    }
}
