package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "<anonymous parameter 0>", "", "invoke"}, k = 3, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.24u, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24u extends AbstractC006006j implements C0C8<Throwable, C03120b7> {
    public final /* synthetic */ C22K this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C24u(C22K c22k) {
        super(1);
        this.this$0 = c22k;
    }

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ C03120b7 invoke(Throwable th) {
        this.this$0.release();
        return C03120b7.A00;
    }
}
