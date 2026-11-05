package kotlin;

import java.util.concurrent.Executor;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0R1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R1 {
    public static final C0R1 A03 = new C0R1(null, null);

    @NullableDecl
    public C0R1 A00;
    public final Runnable A01;
    public final Executor A02;

    public C0R1(Runnable runnable, Executor executor) {
        this.A01 = runnable;
        this.A02 = executor;
    }
}
