package kotlin;

import java.util.concurrent.Executor;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0AO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AO {
    public static final C0AO A03 = new C0AO(null, null);

    @NullableDecl
    public C0AO A00;
    public final Runnable A01;
    public final Executor A02;

    public C0AO(Runnable runnable, Executor executor) {
        this.A01 = runnable;
        this.A02 = executor;
    }
}
