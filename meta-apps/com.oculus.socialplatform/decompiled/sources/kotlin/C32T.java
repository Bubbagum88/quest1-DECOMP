package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.DistinctFlowImpl$collect$2", f = "Distinct.kt", i = {}, l = {81}, m = "emit", n = {}, s = {})
/* renamed from: X.32T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C32T extends AbstractC14682yJ {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C32S<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/32S<-TT;>;LX/2xk<-LX/32T;>;)V */
    public C32T(InterfaceC14442xk interfaceC14442xk, C32S c32s) {
        super(interfaceC14442xk);
        this.this$0 = c32s;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.emit(null, this);
    }
}
