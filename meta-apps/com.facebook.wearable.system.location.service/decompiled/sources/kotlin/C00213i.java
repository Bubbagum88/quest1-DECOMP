package kotlin;

import java.util.concurrent.Executor;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.3i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00213i {
    public static final C00213i A03 = new C00213i(null, null);

    @NullableDecl
    public C00213i A00;
    public final Runnable A01;
    public final Executor A02;

    public C00213i(Runnable runnable, Executor executor) {
        this.A01 = runnable;
        this.A02 = executor;
    }
}
