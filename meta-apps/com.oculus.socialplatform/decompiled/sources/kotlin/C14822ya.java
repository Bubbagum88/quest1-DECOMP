package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "<anonymous parameter 0>", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke", "(Lkotlin/Unit;Lkotlin/coroutines/CoroutineContext$Element;)V"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2ya, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14822ya extends C2T7 implements C34i<C2TX, InterfaceC14782yW, C2TX> {
    public final /* synthetic */ InterfaceC14752yT[] $elements;
    public final /* synthetic */ C14852yd $index;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14822ya(C14852yd c14852yd, InterfaceC14752yT[] interfaceC14752yTArr) {
        super(2);
        this.$elements = interfaceC14752yTArr;
        this.$index = c14852yd;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ C2TX invoke(C2TX c2tx, InterfaceC14782yW interfaceC14782yW) {
        C2PO.A0K(interfaceC14782yW, 1);
        InterfaceC14752yT[] interfaceC14752yTArr = this.$elements;
        C14852yd c14852yd = this.$index;
        int i = c14852yd.element;
        c14852yd.element = i + 1;
        interfaceC14752yTArr[i] = interfaceC14782yW;
        return C2TX.A00;
    }
}
