package kotlin;

import java.util.Collections;
import java.util.List;
import java.util.concurrent.AbstractExecutorService;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2tl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12882tl extends C2T7 implements C2Sy<InterfaceC13192uW<C2h2<C2vF>>> {
    public final /* synthetic */ C12792tc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12882tl(C12792tc c12792tc) {
        super(0);
        this.this$0 = c12792tc;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ InterfaceC13192uW<C2h2<C2vF>> invoke() {
        C12792tc c12792tc = this.this$0;
        C12662tD c12662tD = c12792tc.A03;
        final C2sI c2sI = c12662tD.A0G;
        return c12792tc.A06(c12662tD.A01(new C13372us(new AbstractC12222sK(c2sI) { // from class: X.2W0
            {
                C2W1 c2w1 = new AbstractExecutorService() { // from class: X.2W1
                    @Override // java.util.concurrent.ExecutorService
                    public final boolean awaitTermination(long j, TimeUnit timeUnit) throws InterruptedException {
                        return true;
                    }

                    @Override // java.util.concurrent.ExecutorService
                    public final boolean isShutdown() {
                        return false;
                    }

                    @Override // java.util.concurrent.ExecutorService
                    public final boolean isTerminated() {
                        return false;
                    }

                    @Override // java.util.concurrent.ExecutorService
                    public final void shutdown() {
                    }

                    @Override // java.util.concurrent.Executor
                    public final void execute(Runnable runnable) {
                        runnable.run();
                    }

                    @Override // java.util.concurrent.ExecutorService
                    public final List<Runnable> shutdownNow() {
                        return Collections.emptyList();
                    }
                };
            }
        }), c12792tc.A06, true));
    }
}
