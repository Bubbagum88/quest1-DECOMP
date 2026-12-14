package X;

/* renamed from: X.0xW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12510xW extends AbstractC12440xL implements InterfaceC01550Fe {
    public final /* synthetic */ InterfaceC12520xX[] $elements;
    public final /* synthetic */ C0U4 $index;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12510xW(C0U4 c0u4, InterfaceC12520xX[] interfaceC12520xXArr) {
        super(2);
        this.$elements = interfaceC12520xXArr;
        this.$index = c0u4;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01550Fe
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        C0U5.A04(obj2, 1);
        InterfaceC12520xX[] interfaceC12520xXArr = this.$elements;
        C0U4 c0u4 = this.$index;
        int i = c0u4.element;
        c0u4.element = i + 1;
        interfaceC12520xXArr[i] = obj2;
        return C0UD.A00;
    }
}
