package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.SubscribedSharedFlow", f = "Share.kt", i = {}, l = {409}, m = "collect", n = {}, s = {})
/* renamed from: X.332, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass332 extends AbstractC14682yJ {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C32p<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/32p<TT;>;LX/2xk<-LX/332;>;)V */
    public AnonymousClass332(InterfaceC14442xk interfaceC14442xk, C32p c32p) {
        super(interfaceC14442xk);
        this.this$0 = c32p;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.collect(null, this);
    }
}
