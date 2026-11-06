package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__LimitKt$takeWhile$lambda-6$$inlined$collectWhile$1", f = "Limit.kt", i = {0, 0, 1}, l = {143, 144}, m = "emit", n = {"this", "value", "this"}, s = {"L$0", "L$1", "L$0"})
/* renamed from: X.1cH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cH extends C0AN {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C1cG this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1cH(InterfaceC03180aC interfaceC03180aC, C1cG c1cG) {
        super(interfaceC03180aC);
        this.this$0 = c1cG;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A25(null, this);
    }
}
