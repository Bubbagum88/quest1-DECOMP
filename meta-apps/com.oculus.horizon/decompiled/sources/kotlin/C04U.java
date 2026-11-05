package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "", "acc", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.04U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04U extends AbstractC006006j implements C0C4<String, C0DE, String> {
    public C04U() {
        super(2);
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ String A4C(String str, C0DE c0de) {
        String str2 = str;
        C03900dT.A07(str2, c0de);
        return str2.length() == 0 ? c0de.toString() : AnonymousClass000.A0R(c0de, ", ", AnonymousClass000.A0e(str2));
    }
}
