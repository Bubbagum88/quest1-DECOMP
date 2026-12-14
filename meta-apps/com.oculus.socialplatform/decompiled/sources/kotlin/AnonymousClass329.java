package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__ReduceKt$first$$inlined$collectWhile$2", f = "Reduce.kt", i = {0, 0}, l = {143}, m = "emit", n = {"this", "it"}, s = {"L$0", "L$1"})
/* renamed from: X.329, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass329 extends AbstractC14682yJ {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ AnonymousClass328 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AnonymousClass329(InterfaceC14442xk interfaceC14442xk, AnonymousClass328 anonymousClass328) {
        super(interfaceC14442xk);
        this.this$0 = anonymousClass328;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.emit(null, this);
    }
}
