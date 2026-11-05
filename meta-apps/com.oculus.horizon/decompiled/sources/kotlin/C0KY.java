package kotlin;

import java.util.concurrent.Callable;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0KY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KY<V> extends C0LR<V> {
    public static final String __redex_internal_original_name = "TrustedListenableFutureTask$TrustedFutureInterruptibleTask";
    public final Callable<V> callable;
    public final /* synthetic */ RunnableFutureC001100e this$0;

    public C0KY(RunnableFutureC001100e runnableFutureC001100e, Callable<V> callable) {
        this.this$0 = runnableFutureC001100e;
        if (callable == null) {
            throw null;
        }
        this.callable = callable;
    }
}
