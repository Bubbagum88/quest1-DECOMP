package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/RemoveImageTransformMetaDataProducer;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2GN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2GN extends AbstractC006006j implements C0CJ<C10832Fw> {
    public final /* synthetic */ C2G6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2GN(C2G6 c2g6) {
        super(0);
        this.this$0 = c2g6;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C10832Fw invoke() {
        C2G6 c2g6 = this.this$0;
        C11052Gv.A00();
        Object value = c2g6.A09.getValue();
        C03900dT.A03(value);
        return new C10832Fw((C1u8) value);
    }
}
