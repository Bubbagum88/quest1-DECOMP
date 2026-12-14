package X;

import com.facebook.errorreporting.lacrima.session.SessionManager;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.StateFlowImpl", f = "StateFlow.kt", i = {0, 0, 0, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2}, l = {386, 398, 403}, m = "collect", n = {"this", SessionManager.FILE_POOL_COLLECTORS, "slot", "this", SessionManager.FILE_POOL_COLLECTORS, "slot", "collectorJob", "newState", "this", SessionManager.FILE_POOL_COLLECTORS, "slot", "collectorJob", "oldState"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1", "L$2", "L$3", "L$4", "L$0", "L$1", "L$2", "L$3", "L$4"})
/* renamed from: X.17b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C020417b extends ContinuationImpl {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C020317a this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C020417b(Continuation continuation, C020317a c020317a) {
        super(continuation);
        this.this$0 = c020317a;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A1W(null, this);
    }
}
