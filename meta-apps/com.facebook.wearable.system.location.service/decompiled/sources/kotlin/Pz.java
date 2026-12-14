package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.SharedFlowImpl", f = "SharedFlow.kt", i = {QPLConfigConstants.DUMMY_INSTANCE_KEY, QPLConfigConstants.DUMMY_INSTANCE_KEY, QPLConfigConstants.DUMMY_INSTANCE_KEY, 1, 1, 1, 1, 2, 2, 2, 2}, l = {373, 380, 383}, m = "collect$suspendImpl", n = {"this", "collector", "slot", "this", "collector", "slot", "collectorJob", "this", "collector", "slot", "collectorJob"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1", "L$2", "L$3", "L$0", "L$1", "L$2", "L$3"})
/* loaded from: classes2.dex */
public final class Pz extends AbstractC00434u {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ Q4<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/Q4<TT;>;LX/ET<-LX/Pz;>;)V */
    public Pz(ET et, Q4 q4) {
        super(et);
        this.this$0 = q4;
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= M1.DEFAULT_INT_KEY;
        return Q4.A01(this, null, this.this$0);
    }
}
