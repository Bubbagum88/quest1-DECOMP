package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\"\u0014\u0010\u0000\u001a\u00020\u0001X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"ANDROID_DETECTED", "", "getANDROID_DETECTED", "()Z", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.1zP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1zP {
    public static final boolean A00;

    static {
        Object c03100b0;
        try {
            c03100b0 = Class.forName("android.os.Build");
        } catch (Throwable th) {
            c03100b0 = new C03100b0(th);
        }
        A00 = AnonymousClass000.A1N(c03100b0 instanceof C03100b0 ? 1 : 0);
    }
}
