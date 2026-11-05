package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0002\u0010\b\n\u0000\u001a\f\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u0000¨\u0006\u0003"}, d2 = {"checkParallelism", "", "", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.28n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C28n {
    public static final void A00(int i) {
        if (i < 1) {
            throw AnonymousClass000.A0H(C08530qc.A0m("Expected positive parallelism level, but got ", Integer.valueOf(i)));
        }
    }
}
