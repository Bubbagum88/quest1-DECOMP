package X;

import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.AbstractFlow", f = "Flow.kt", i = {0}, l = {230}, m = "collect", n = {"safeCollector"}, s = {"L$0"})
/* renamed from: X.17V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17V extends ContinuationImpl {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C17S this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C17V(Continuation continuation, C17S c17s) {
        super(continuation);
        this.this$0 = c17s;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A1W(null, this);
    }
}
