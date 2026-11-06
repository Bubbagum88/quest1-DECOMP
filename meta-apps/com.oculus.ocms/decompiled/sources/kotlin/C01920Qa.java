package kotlin;

import java.util.concurrent.Callable;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0Qa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01920Qa<V> extends AbstractRunnableC03860iG<V> {
    public static final String __redex_internal_original_name = "TrustedListenableFutureTask$TrustedFutureInterruptibleTask";
    public final Callable<V> callable;
    public final /* synthetic */ RunnableFutureC001300d this$0;

    public C01920Qa(RunnableFutureC001300d runnableFutureC001300d, Callable<V> callable) {
        this.this$0 = runnableFutureC001300d;
        if (callable == null) {
            throw null;
        }
        this.callable = callable;
    }
}
