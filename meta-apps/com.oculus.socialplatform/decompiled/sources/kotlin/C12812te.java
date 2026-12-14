package kotlin;

import java.util.concurrent.Executor;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u0010\u0012\f\u0012\n \u0003*\u0004\u0018\u00010\u00020\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "kotlin.jvm.PlatformType", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2te, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12812te extends C2T7 implements C2Sy<InterfaceC13192uW<C12342sa>> {
    public final /* synthetic */ C12792tc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12812te(C12792tc c12792tc) {
        super(0);
        this.this$0 = c12792tc;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ InterfaceC13192uW<C12342sa> invoke() {
        C12792tc c12792tc = this.this$0;
        C47B.A00();
        C12662tD c12662tD = c12792tc.A03;
        Executor executor = c12662tD.A0D.A02;
        return new C12802td(C12792tc.A03(c12792tc, new C2jE(c12662tD.A00, c12662tD.A0G, executor)), c12792tc.A05);
    }
}
