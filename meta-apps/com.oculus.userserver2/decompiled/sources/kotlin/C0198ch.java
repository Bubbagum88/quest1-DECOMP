package kotlin;

import java.util.concurrent.Executor;

/* renamed from: X.ch, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0198ch {
    public static final int A01;
    public static final int A02;
    public static final C0198ch A03 = new C0198ch();
    public final Executor A00 = new eA();

    static {
        int availableProcessors = Runtime.getRuntime().availableProcessors();
        A01 = availableProcessors + 1;
        A02 = (availableProcessors << 1) + 1;
    }
}
