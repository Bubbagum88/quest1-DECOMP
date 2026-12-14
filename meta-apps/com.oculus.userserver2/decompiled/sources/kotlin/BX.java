package kotlin;

import java.util.concurrent.Callable;

/* JADX INFO: Add missing generic type declarations: [V] */
/* loaded from: classes.dex */
public final class BX<V> extends WL<V> {
    public static final String __redex_internal_original_name = "TrustedListenableFutureTask$TrustedFutureInterruptibleTask";
    public final Callable<V> callable;
    public final /* synthetic */ C0M this$0;

    public BX(C0M c0m, Callable<V> callable) {
        this.this$0 = c0m;
        if (callable == null) {
            throw null;
        }
        this.callable = callable;
    }
}
