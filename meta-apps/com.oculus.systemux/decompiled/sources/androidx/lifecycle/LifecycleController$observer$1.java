package androidx.lifecycle;

import androidx.lifecycle.Lifecycle;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.Job;
import org.jetbrains.annotations.NotNull;

/* compiled from: LifecycleController.kt */
@Metadata
/* loaded from: classes2.dex */
final class LifecycleController$observer$1 implements LifecycleEventObserver {
    final /* synthetic */ Job $parentJob;
    final /* synthetic */ LifecycleController this$0;

    @Override // androidx.lifecycle.LifecycleEventObserver
    public final void onStateChanged(@NotNull LifecycleOwner source, @NotNull Lifecycle.Event noName_1) {
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(noName_1, "$noName_1");
        if (source.getLifecycle().getCurrentState() != Lifecycle.State.DESTROYED) {
            if (source.getLifecycle().getCurrentState().compareTo(this.this$0.minState) < 0) {
                this.this$0.dispatchQueue.pause();
                return;
            } else {
                this.this$0.dispatchQueue.resume();
                return;
            }
        }
        LifecycleController lifecycleController = this.this$0;
        Job.DefaultImpls.cancel$default(this.$parentJob, null, 1, null);
        lifecycleController.finish();
    }
}
