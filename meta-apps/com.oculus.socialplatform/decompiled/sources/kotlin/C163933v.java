package kotlin;

import com.facebook.assistant.sdk.app.smartcomms.message.RequestWithMailbox;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.message.RequestWithMailbox", f = "Request.kt", i = {}, l = {29}, m = "sendAsync", n = {}, s = {})
/* renamed from: X.33v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C163933v extends AbstractC14682yJ {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ RequestWithMailbox<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C163933v(RequestWithMailbox<T> requestWithMailbox, InterfaceC14442xk<? super C163933v> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.this$0 = requestWithMailbox;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A00(this);
    }
}
