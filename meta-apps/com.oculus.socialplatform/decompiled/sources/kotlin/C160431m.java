package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.channels.AbstractChannel", f = "AbstractChannel.kt", i = {}, l = {633}, m = "receiveCatching-JP2dKIU", n = {}, s = {})
/* renamed from: X.31m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C160431m extends AbstractC14682yJ {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C31J<E> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/31J<TE;>;LX/2xk<-LX/31m;>;)V */
    public C160431m(InterfaceC14442xk interfaceC14442xk, C31J c31j) {
        super(interfaceC14442xk);
        this.this$0 = c31j;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        Object A7i = this.this$0.A7i(this);
        return A7i != C2X1.COROUTINE_SUSPENDED ? new C14962yp(A7i) : A7i;
    }
}
