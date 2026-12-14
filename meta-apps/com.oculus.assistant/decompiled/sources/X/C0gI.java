package X;

import androidx.recyclerview.widget.RecyclerView;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.SharedFlowImpl", f = "SharedFlow.kt", i = {0, 0, 0, 1, 1, 1, 1, 2, 2, 2, 2}, l = {373, 380, 383}, m = "collect$suspendImpl", n = {"this", "collector", "slot", "this", "collector", "slot", "collectorJob", "this", "collector", "slot", "collectorJob"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1", "L$2", "L$3", "L$0", "L$1", "L$2", "L$3"})
/* renamed from: X.0gI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0gI extends C04P {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C06280gL this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0gI(C0Gs c0Gs, C06280gL c06280gL) {
        super(c0Gs);
        this.this$0 = c06280gL;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= RecyclerView.UNDEFINED_DURATION;
        return C06280gL.A01(this, null, this.this$0);
    }
}
