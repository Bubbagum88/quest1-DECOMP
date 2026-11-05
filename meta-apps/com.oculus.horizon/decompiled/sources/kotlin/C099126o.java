package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0002\u0010\u0000\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\u001a\u0010\u0010\u0007\u001a\u00020\u0001*\u0006\u0012\u0002\b\u00030\bH\u0000\"\u0018\u0010\u0000\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0004\"\u0018\u0010\u0005\u001a\u00020\u0001*\u00020\u00028@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0004¨\u0006\t"}, d2 = {"classSimpleName", "", "", "getClassSimpleName", "(Ljava/lang/Object;)Ljava/lang/String;", "hexAddress", "getHexAddress", "toDebugString", "Lkotlin/coroutines/Continuation;", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C099126o {
    @NotNull
    public static final String A00(@NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        Object c03100b0;
        if (interfaceC03290bb instanceof C26R) {
            return interfaceC03290bb.toString();
        }
        try {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(interfaceC03290bb);
            sbA0b.append('@');
            c03100b0 = AnonymousClass000.A0U(C08540qd.A0m(interfaceC03290bb), sbA0b);
        } catch (Throwable th) {
            c03100b0 = new C03100b0(th);
        }
        if (Result.A00(c03100b0) != null) {
            StringBuilder sbA0b2 = AnonymousClass000.A0b();
            sbA0b2.append((Object) AnonymousClass000.A0Q(interfaceC03290bb));
            sbA0b2.append('@');
            c03100b0 = AnonymousClass000.A0U(C08540qd.A0m(interfaceC03290bb), sbA0b2);
        }
        return (String) c03100b0;
    }
}
