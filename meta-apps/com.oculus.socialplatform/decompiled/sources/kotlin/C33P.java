package kotlin;

import com.facebook.assistant.sdk.app.smartcomms.client.Connection$Companion;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.Connection$Companion", f = "Connection.kt", i = {0, 0, 0, 0, 0}, l = {64}, m = "createBidirectionalConnection", n = {"this", "context", "clientHandler", "serviceConnection", "succeed"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4"})
/* renamed from: X.33P, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C33P extends AbstractC14682yJ {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ Connection$Companion this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C33P(Connection$Companion connection$Companion, InterfaceC14442xk<? super C33P> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.this$0 = connection$Companion;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A00(null, null, null, this);
    }
}
