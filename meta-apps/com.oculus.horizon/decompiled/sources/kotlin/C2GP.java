package kotlin;

import com.facebook.imagepipeline.image.EncodedImage;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/SwallowResultProducer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2GP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2GP extends AbstractC006006j implements C0CJ<C10972Gn<EncodedImage>> {
    public final /* synthetic */ C2G6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2GP(C2G6 c2g6) {
        super(0);
        this.this$0 = c2g6;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C10972Gn<EncodedImage> invoke() {
        C2G6 c2g6 = this.this$0;
        C11052Gv.A00();
        Object value = c2g6.A09.getValue();
        C03900dT.A03(value);
        return new C10972Gn<>((C1u8) value);
    }
}
