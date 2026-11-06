package X;

import java.util.concurrent.Callable;
import java.util.concurrent.Executor;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.1n8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35971n8<V> extends C35721mj<V>.CombinedFutureInterruptibleTask<V> {
    public static final String __redex_internal_original_name = "CombinedFuture$CallableInterruptibleTask";
    public final Callable<V> callable;
    public final /* synthetic */ C35721mj this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C35971n8(final C35721mj this$0, Callable<V> callable, Executor listenerExecutor) {
        super(this$0, listenerExecutor);
        this.this$0 = this$0;
        this.callable = callable;
    }
}
