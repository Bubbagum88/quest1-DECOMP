package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.CancellableFlowImpl$collect$2", f = "Context.kt", i = {}, l = {275}, m = "emit", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Q7 extends AbstractC00434u {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ Q5<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/Q5<-TT;>;LX/ET<-LX/Q7;>;)V */
    public Q7(ET et, Q5 q5) {
        super(et);
        this.this$0 = q5;
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= M1.DEFAULT_INT_KEY;
        return this.this$0.A0k(null, this);
    }
}
