package kotlin;

import java.util.concurrent.Executor;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0iS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03980iS {
    public static final C03980iS A03 = new C03980iS(null, null);

    @NullableDecl
    public C03980iS A00;
    public final Runnable A01;
    public final Executor A02;

    public C03980iS(Runnable runnable, Executor executor) {
        this.A01 = runnable;
        this.A02 = executor;
    }
}
