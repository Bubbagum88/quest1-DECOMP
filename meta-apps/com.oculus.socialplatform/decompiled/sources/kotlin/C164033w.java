package kotlin;

import java.util.concurrent.Executor;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.33w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C164033w extends C2T7 implements C2Sy<C33F> {
    public final /* synthetic */ AnonymousClass346 $canStartMsg;
    public final /* synthetic */ Executor $executor;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C164033w(AnonymousClass346 anonymousClass346, Executor executor) {
        super(0);
        this.$executor = executor;
        this.$canStartMsg = anonymousClass346;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ C33F invoke() {
        return new C33F(C2RM.A08(new AnonymousClass340(), new AnonymousClass341(), this.$canStartMsg), this.$executor);
    }
}
