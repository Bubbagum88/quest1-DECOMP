package kotlin;

import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2GQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2GQ extends AbstractC006006j implements C0CJ<C1u8<EncodedImage>> {
    public final /* synthetic */ C2G6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2GQ(C2G6 c2g6) {
        super(0);
        this.this$0 = c2g6;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C1u8<EncodedImage> invoke() {
        C2G4 c2g4;
        C2G6 c2g6 = this.this$0;
        C11052Gv.A00();
        final NetworkFetcher<?> networkFetcher = c2g6.A04;
        synchronized (c2g6) {
            C11052Gv.A00();
            C10802Ft c10802Ft = c2g6.A03;
            final C2FS c2fs = c10802Ft.A0G;
            final InterfaceC02320Pd interfaceC02320Pd = c10802Ft.A03;
            c2g4 = new C2G4(c2fs, new C11042Gu(C2G6.A02(c2g6, new C1u8<EncodedImage>(interfaceC02320Pd, c2fs, networkFetcher) { // from class: X.2Gp
                public final InterfaceC02320Pd A00;
                public final C2FS A01;
                public final C1g3 A02;

                {
                    this.A01 = c2fs;
                    this.A00 = interfaceC02320Pd;
                    this.A02 = networkFetcher;
                }
            })), c2g6.A06, c10802Ft.A0D.A00);
        }
        return c2g4;
    }
}
