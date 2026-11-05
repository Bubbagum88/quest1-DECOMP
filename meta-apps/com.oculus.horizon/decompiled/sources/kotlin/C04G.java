package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "Lkotlin/coroutines/CoroutineContext;", "acc", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.04G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04G extends AbstractC006006j implements C0C4<InterfaceC03320bf, C0DE, InterfaceC03320bf> {
    public C04G() {
        super(2);
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ InterfaceC03320bf A4C(InterfaceC03320bf interfaceC03320bf, C0DE c0de) {
        InterfaceC03320bf interfaceC03320bf2 = interfaceC03320bf;
        C0DE c0de2 = c0de;
        C03900dT.A07(interfaceC03320bf2, c0de2);
        InterfaceC03320bf interfaceC03320bfA4u = interfaceC03320bf2.A4u(c0de2.A37());
        C0CU c0cu = C0CU.A00;
        if (interfaceC03320bfA4u == c0cu) {
            return c0de2;
        }
        C0DR c0dr = C06s.A00;
        C0DE c0deA2X = interfaceC03320bfA4u.A2X(c0dr);
        if (c0deA2X == null) {
            return new C0DS(c0de2, interfaceC03320bfA4u);
        }
        InterfaceC03320bf interfaceC03320bfA4u2 = interfaceC03320bfA4u.A4u(c0dr);
        return interfaceC03320bfA4u2 == c0cu ? new C0DS(c0deA2X, c0de2) : new C0DS(c0deA2X, new C0DS(c0de2, interfaceC03320bfA4u2));
    }
}
