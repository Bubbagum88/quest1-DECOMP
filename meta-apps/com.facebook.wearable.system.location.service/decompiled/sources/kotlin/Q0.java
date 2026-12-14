package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__TransformKt$onEach$$inlined$unsafeTransform$1$2", f = "Transform.kt", i = {QPLConfigConstants.DUMMY_INSTANCE_KEY, QPLConfigConstants.DUMMY_INSTANCE_KEY}, l = {223, 224}, m = "emit", n = {"value", "$this$onEach_u24lambda_u2d7"}, s = {"L$0", "L$1"})
/* loaded from: classes2.dex */
public final class Q0 extends AbstractC00434u {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ Q1 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Q0(ET et, Q1 q1) {
        super(et);
        this.this$0 = q1;
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= M1.DEFAULT_INT_KEY;
        return this.this$0.A0k(null, this);
    }
}
