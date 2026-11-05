package kotlin;

import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.CloseableImage;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.AbstractExecutorService;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u0001H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2GD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2GD extends AbstractC006006j implements C0CJ<C1u8<CloseableReference<CloseableImage>>> {
    public final /* synthetic */ C2G6 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2GD(C2G6 c2g6) {
        super(0);
        this.this$0 = c2g6;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C1u8<CloseableReference<CloseableImage>> invoke() {
        C2G6 c2g6 = this.this$0;
        C10802Ft c10802Ft = c2g6.A03;
        final C2FS c2fs = c10802Ft.A0G;
        return c2g6.A04(new C2G4(c2fs, new C11042Gu(new AbstractC11022Gs(c2fs) { // from class: X.2Gr
            {
                C09231tI c09231tI = new AbstractExecutorService() { // from class: X.1tI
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

                    @Override // java.util.concurrent.ExecutorService
                    public final List<Runnable> shutdownNow() {
                        return Collections.emptyList();
                    }

                    @Override // java.util.concurrent.Executor
                    public final void execute(Runnable runnable) {
                        runnable.run();
                    }
                };
            }
        }), c2g6.A06, c10802Ft.A0D.A00));
    }
}
