package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "<anonymous parameter 0>", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke", "(Lkotlin/Unit;Lkotlin/coroutines/CoroutineContext$Element;)V"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.06E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06E extends C0A5 implements C0IB<C03310ae, C0Iw, C03310ae> {
    public final /* synthetic */ C0a6[] $elements;
    public final /* synthetic */ C03110Yy $index;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06E(C03110Yy c03110Yy, C0a6[] c0a6Arr) {
        super(2);
        this.$elements = c0a6Arr;
        this.$index = c03110Yy;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ C03310ae A3y(C03310ae c03310ae, C0Iw c0Iw) {
        C0Z0.A06(c0Iw, 1);
        C0a6[] c0a6Arr = this.$elements;
        C03110Yy c03110Yy = this.$index;
        int i = c03110Yy.element;
        c03110Yy.element = i + 1;
        c0a6Arr[i] = c0Iw;
        return C03310ae.A00;
    }
}
