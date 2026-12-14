package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "Lkotlin/coroutines/CoroutineContext;", "acc", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2yV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14772yV extends C2T7 implements C34i<InterfaceC14752yT, InterfaceC14782yW, InterfaceC14752yT> {
    public C14772yV() {
        super(2);
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ InterfaceC14752yT invoke(InterfaceC14752yT interfaceC14752yT, InterfaceC14782yW interfaceC14782yW) {
        InterfaceC14752yT interfaceC14752yT2 = interfaceC14752yT;
        InterfaceC14782yW interfaceC14782yW2 = interfaceC14782yW;
        C2PO.A0N(interfaceC14752yT2, interfaceC14782yW2);
        InterfaceC14752yT A5a = interfaceC14752yT2.A5a(interfaceC14782yW2.A3c());
        C14742yS c14742yS = C14742yS.A00;
        if (A5a == c14742yS) {
            return interfaceC14782yW2;
        }
        C14842yc c14842yc = InterfaceC14832yb.A00;
        InterfaceC14782yW A2q = A5a.A2q(c14842yc);
        if (A2q == null) {
            return new C14732yR(interfaceC14782yW2, A5a);
        }
        InterfaceC14752yT A5a2 = A5a.A5a(c14842yc);
        return A5a2 == c14742yS ? new C14732yR(A2q, interfaceC14782yW2) : new C14732yR(A2q, new C14732yR(interfaceC14782yW2, A5a2));
    }
}
