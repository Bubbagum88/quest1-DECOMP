package kotlinx.coroutines.flow;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CancellableContinuationImpl;
import kotlinx.coroutines.flow.internal.AbstractSharedFlow;
import kotlinx.coroutines.flow.internal.FusibleFlow;
import kotlinx.coroutines.flow.internal.NullSurrogateKt;
import kotlinx.coroutines.internal.Symbol;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class StateFlowImpl<T> extends AbstractSharedFlow<StateFlowSlot> implements CancellableFlow<T>, MutableStateFlow<T>, FusibleFlow<T>, FusibleFlow {

    @NotNull
    public volatile /* synthetic */ Object _state;
    public int sequence;

    public StateFlowImpl(@NotNull Object obj) {
        this._state = obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x00ac, code lost:
    
        if (r9.equals(r1) == false) goto L35;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x00a3 A[Catch: all -> 0x00e4, TryCatch #0 {all -> 0x00e4, blocks: (B:13:0x009f, B:15:0x00a3, B:17:0x00a8, B:19:0x00c9, B:21:0x00cf, B:26:0x00ae, B:29:0x00b5, B:11:0x008d, B:12:0x0090), top: B:10:0x008d }] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x00a8 A[Catch: all -> 0x00e4, TryCatch #0 {all -> 0x00e4, blocks: (B:13:0x009f, B:15:0x00a3, B:17:0x00a8, B:19:0x00c9, B:21:0x00cf, B:26:0x00ae, B:29:0x00b5, B:11:0x008d, B:12:0x0090), top: B:10:0x008d }] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x00cf A[Catch: all -> 0x00e4, TryCatch #0 {all -> 0x00e4, blocks: (B:13:0x009f, B:15:0x00a3, B:17:0x00a8, B:19:0x00c9, B:21:0x00cf, B:26:0x00ae, B:29:0x00b5, B:11:0x008d, B:12:0x0090), top: B:10:0x008d }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00b2  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00b4  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001e  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:20:0x00cd -> B:13:0x009f). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:22:0x00df -> B:13:0x009f). Please report as a decompilation issue!!! */
    @Override // kotlinx.coroutines.flow.Flow
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Object collect(@org.jetbrains.annotations.NotNull kotlinx.coroutines.flow.FlowCollector<? super T> r13, @org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<?> r14) {
        /*
            Method dump skipped, instructions count: 238
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.flow.StateFlowImpl.collect(kotlinx.coroutines.flow.FlowCollector, kotlin.coroutines.Continuation):java.lang.Object");
    }

    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlow
    public /* bridge */ /* synthetic */ StateFlowSlot createSlot() {
        return new StateFlowSlot();
    }

    @Override // kotlinx.coroutines.flow.internal.AbstractSharedFlow
    public /* bridge */ /* synthetic */ StateFlowSlot[] createSlotArray(int i) {
        return new StateFlowSlot[i];
    }

    @Nullable
    public Object emit(T t, @NotNull Continuation<? super Unit> continuation) {
        setValue(t);
        return Unit.INSTANCE;
    }

    public void setValue(T t) {
        if (t == null) {
            t = (T) NullSurrogateKt.NULL;
        }
        updateState(null, t);
    }

    private final boolean updateState(Object obj, Object obj2) {
        Symbol symbol;
        synchronized (this) {
            Object obj3 = this._state;
            if (obj != null && !Intrinsics.areEqual(obj3, obj)) {
                return false;
            }
            if (Intrinsics.areEqual(obj3, obj2)) {
                return true;
            }
            this._state = obj2;
            int i = this.sequence;
            if ((i & 1) == 0) {
                int i2 = i + 1;
                this.sequence = i2;
                Object obj4 = this.slots;
                while (true) {
                    StateFlowSlot[] stateFlowSlotArr = (StateFlowSlot[]) obj4;
                    if (stateFlowSlotArr != null) {
                        int length = stateFlowSlotArr.length;
                        int i3 = 0;
                        while (i3 < length) {
                            StateFlowSlot stateFlowSlot = stateFlowSlotArr[i3];
                            i3++;
                            if (stateFlowSlot != null) {
                                while (true) {
                                    Object obj5 = stateFlowSlot._state;
                                    if (obj5 != null && obj5 != (symbol = StateFlowKt.PENDING)) {
                                        Symbol symbol2 = StateFlowKt.NONE;
                                        if (obj5 == symbol2) {
                                            if (StateFlowSlot._state$FU.compareAndSet(stateFlowSlot, obj5, symbol)) {
                                                break;
                                            }
                                        } else if (StateFlowSlot._state$FU.compareAndSet(stateFlowSlot, obj5, symbol2)) {
                                            ((CancellableContinuationImpl) obj5).resumeWith(Unit.INSTANCE);
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    synchronized (this) {
                        int i4 = this.sequence;
                        if (i4 == i2) {
                            this.sequence = i2 + 1;
                            return true;
                        }
                        i2 = i4;
                        obj4 = this.slots;
                    }
                }
            } else {
                this.sequence = i + 2;
                return true;
            }
        }
    }
}
