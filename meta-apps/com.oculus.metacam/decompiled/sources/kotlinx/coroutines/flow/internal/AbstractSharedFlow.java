package kotlinx.coroutines.flow.internal;

import java.util.Arrays;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public abstract class AbstractSharedFlow<S extends AbstractSharedFlowSlot<?>> {

    @Nullable
    public SubscriptionCountStateFlow _subscriptionCount;
    public int nCollectors;
    public int nextIndex;

    @Nullable
    public S[] slots;

    @NotNull
    public abstract S createSlot();

    @NotNull
    public abstract S[] createSlotArray(int i);

    @NotNull
    public final S allocateSlot() {
        S s;
        synchronized (this) {
            S[] sArr = this.slots;
            if (sArr == null) {
                sArr = createSlotArray(2);
                this.slots = sArr;
            } else {
                int i = this.nCollectors;
                int length = sArr.length;
                if (i >= length) {
                    Object[] copyOf = Arrays.copyOf(sArr, length * 2);
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(copyOf);
                    sArr = (S[]) ((AbstractSharedFlowSlot[]) copyOf);
                    this.slots = sArr;
                }
            }
            int i2 = this.nextIndex;
            do {
                s = sArr[i2];
                if (s == null) {
                    s = createSlot();
                    sArr[i2] = s;
                }
                i2++;
                if (i2 >= sArr.length) {
                    i2 = 0;
                }
            } while (!s.allocateLocked(this));
            this.nextIndex = i2;
            this.nCollectors++;
        }
        if (0 == 0) {
            return s;
        }
        throw new NullPointerException("increment");
    }

    public final void freeSlot(@NotNull S s) {
        int i;
        Continuation<Unit>[] freeLocked;
        synchronized (this) {
            int i2 = this.nCollectors - 1;
            this.nCollectors = i2;
            i = 0;
            if (i2 == 0) {
                this.nextIndex = 0;
            }
            freeLocked = s.freeLocked(this);
        }
        int length = freeLocked.length;
        while (i < length) {
            Continuation<Unit> continuation = freeLocked[i];
            i++;
            if (continuation != null) {
                continuation.resumeWith(Unit.INSTANCE);
            }
        }
        if (0 != 0) {
            throw new NullPointerException("increment");
        }
    }
}
