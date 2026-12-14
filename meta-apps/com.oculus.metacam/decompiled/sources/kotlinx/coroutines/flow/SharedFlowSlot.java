package kotlinx.coroutines.flow;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.DebugKt;
import kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class SharedFlowSlot extends AbstractSharedFlowSlot<SharedFlowImpl<?>> {

    @JvmField
    @Nullable
    public Continuation<? super Unit> cont;

    @JvmField
    public long index = -1;

    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot
    public /* bridge */ /* synthetic */ boolean allocateLocked(SharedFlowImpl<?> sharedFlowImpl) {
        return allocateLocked2((SharedFlowImpl<?>) null);
    }

    /* renamed from: allocateLocked, reason: avoid collision after fix types in other method */
    public boolean allocateLocked2(@NotNull SharedFlowImpl<?> sharedFlowImpl) {
        if (this.index >= 0) {
            return false;
        }
        throw new NullPointerException("updateNewCollectorIndexLocked$kotlinx_coroutines_core");
    }

    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot
    public /* bridge */ /* synthetic */ Continuation[] freeLocked(SharedFlowImpl<?> sharedFlowImpl) {
        freeLocked2((SharedFlowImpl<?>) null);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @NotNull
    /* renamed from: freeLocked, reason: avoid collision after fix types in other method */
    public Continuation<Unit>[] freeLocked2(@NotNull SharedFlowImpl<?> sharedFlowImpl) {
        if (DebugKt.ASSERTIONS_ENABLED) {
            if (!(this.index >= 0)) {
                throw new AssertionError();
            }
        }
        this.index = -1L;
        this.cont = null;
        throw new NullPointerException("updateCollectorIndexLocked$kotlinx_coroutines_core");
    }
}
