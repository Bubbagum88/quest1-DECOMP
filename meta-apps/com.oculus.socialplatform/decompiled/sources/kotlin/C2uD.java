package kotlin;

import com.facebook.imagepipeline.producers.NetworkFetcher;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2uD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2uD extends C2T7 implements C2Sy<InterfaceC13192uW<C12342sa>> {
    public final /* synthetic */ C12792tc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2uD(C12792tc c12792tc) {
        super(0);
        this.this$0 = c12792tc;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ InterfaceC13192uW<C12342sa> invoke() {
        C12702tH A01;
        C12792tc c12792tc = this.this$0;
        C47B.A00();
        NetworkFetcher<?> networkFetcher = c12792tc.A04;
        synchronized (c12792tc) {
            C47B.A00();
            C12662tD c12662tD = c12792tc.A03;
            A01 = c12662tD.A01(new C13372us(C12792tc.A03(c12792tc, new C12232sL(c12662tD.A03, c12662tD.A0G, networkFetcher))), c12792tc.A06, c12792tc.A0J);
        }
        return A01;
    }
}
