package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__ReduceKt", f = "Reduce.kt", i = {0, 0}, l = {183}, m = "first", n = {"result", "collector$iv"}, s = {"L$0", "L$1"})
/* renamed from: X.326, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass326<T> extends AbstractC14682yJ {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;

    public AnonymousClass326(InterfaceC14442xk<? super AnonymousClass326> interfaceC14442xk) {
        super(interfaceC14442xk);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return AnonymousClass322.A01(this, null);
    }
}
