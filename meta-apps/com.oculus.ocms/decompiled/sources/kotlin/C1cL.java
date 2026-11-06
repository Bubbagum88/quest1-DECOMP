package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__LimitKt$takeWhile$$inlined$unsafeFlow$1", f = "Limit.kt", i = {0}, l = {124}, m = "collect", n = {"collector$iv"}, s = {"L$0"})
/* renamed from: X.1cL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cL extends C0AN {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C1cF this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1cL(InterfaceC03180aC interfaceC03180aC, C1cF c1cF) {
        super(interfaceC03180aC);
        this.this$0 = c1cF;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A1g(this, null);
    }
}
