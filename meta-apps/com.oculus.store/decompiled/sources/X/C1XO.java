package X;

import java.util.concurrent.Executor;

/* renamed from: X.1XO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XO {
    public static final int A01;
    public static final int A02;
    public static final C1XO A03 = new C1XO();
    public final Executor A00 = new AnonymousClass062();

    static {
        int iAvailableProcessors = Runtime.getRuntime().availableProcessors();
        A01 = iAvailableProcessors + 1;
        A02 = (iAvailableProcessors * 2) + 1;
    }
}
