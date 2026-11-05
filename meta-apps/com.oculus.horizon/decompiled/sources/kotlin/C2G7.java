package kotlin;

import com.facebook.imagepipeline.image.EncodedImage;
import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.Executor;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u0010\u0012\f\u0012\n \u0003*\u0004\u0018\u00010\u00020\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "kotlin.jvm.PlatformType", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2G7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2G7 extends AbstractC006006j implements C0CJ<C1u8<EncodedImage>> {
    public final /* synthetic */ C2G6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2G7(C2G6 c2g6) {
        super(0);
        this.this$0 = c2g6;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C1u8<EncodedImage> invoke() {
        C2G6 c2g6 = this.this$0;
        C11052Gv.A00();
        C10802Ft c10802Ft = c2g6.A03;
        Executor executor = c10802Ft.A0D.A02;
        return new C10822Fv(C2G6.A02(c2g6, new C2GR(c10802Ft.A00, c10802Ft.A0G, executor)), c2g6.A05);
    }
}
