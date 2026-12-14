package X;

import androidx.recyclerview.widget.RecyclerView;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.StateFlowImpl", f = "StateFlow.kt", i = {0, 0, 0, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2}, l = {386, 398, 403}, m = "collect", n = {"this", "collector", "slot", "this", "collector", "slot", "collectorJob", "newState", "this", "collector", "slot", "collectorJob", "oldState"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1", "L$2", "L$3", "L$4", "L$0", "L$1", "L$2", "L$3", "L$4"})
/* renamed from: X.0gJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0gJ extends C04P {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C0gK this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0gJ(C0Gs c0Gs, C0gK c0gK) {
        super(c0Gs);
        this.this$0 = c0gK;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= RecyclerView.UNDEFINED_DURATION;
        return this.this$0.A1Z(this, null);
    }
}
