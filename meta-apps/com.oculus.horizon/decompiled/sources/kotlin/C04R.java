package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0004\b\u0005\u0010\u0006"}, d2 = {"<anonymous>", "", "<anonymous parameter 0>", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke", "(Lkotlin/Unit;Lkotlin/coroutines/CoroutineContext$Element;)V"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.04R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04R extends AbstractC006006j implements C0C4<C03120b7, C0DE, C03120b7> {
    public final /* synthetic */ InterfaceC03320bf[] $elements;
    public final /* synthetic */ C03920dV $index;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C04R(C03920dV c03920dV, InterfaceC03320bf[] interfaceC03320bfArr) {
        super(2);
        this.$elements = interfaceC03320bfArr;
        this.$index = c03920dV;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ C03120b7 A4C(C03120b7 c03120b7, C0DE c0de) {
        C03900dT.A01(1, c0de);
        InterfaceC03320bf[] interfaceC03320bfArr = this.$elements;
        C03920dV c03920dV = this.$index;
        int i = c03920dV.element;
        c03920dV.element = i + 1;
        interfaceC03320bfArr[i] = c0de;
        return C03120b7.A00;
    }
}
