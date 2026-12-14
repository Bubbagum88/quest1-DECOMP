package kotlin;

import java.util.concurrent.Executor;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class WV {
    public static final WV A03 = new WV(null, null);

    @NullableDecl
    public WV A00;
    public final Runnable A01;
    public final Executor A02;

    public WV(Runnable runnable, Executor executor) {
        this.A01 = runnable;
        this.A02 = executor;
    }
}
