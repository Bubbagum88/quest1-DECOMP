package kotlin;

import android.content.ContentResolver;
import java.util.concurrent.Executor;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2tU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2tU extends C2T7 implements C2Sy<InterfaceC13192uW<C2h2<C2vF>>> {
    public final /* synthetic */ C12792tc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2tU(C12792tc c12792tc) {
        super(0);
        this.this$0 = c12792tc;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ InterfaceC13192uW<C2h2<C2vF>> invoke() {
        C12662tD c12662tD = this.this$0.A03;
        Executor executor = c12662tD.A0D.A02;
        C2jE c2jE = new C2jE(c12662tD.A00, c12662tD.A0G, executor);
        C12792tc c12792tc = this.this$0;
        C12662tD c12662tD2 = c12792tc.A03;
        Executor executor2 = c12662tD2.A0D.A02;
        C2sI c2sI = c12662tD2.A0G;
        ContentResolver contentResolver = c12662tD2.A00;
        return C12792tc.A04(c12792tc, c2jE, new InterfaceC13242ue[]{new C11862qX(contentResolver, c2sI, executor2), new C12372sf(contentResolver, c2sI, executor2)});
    }
}
