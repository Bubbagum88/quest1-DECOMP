package X;

import java.util.concurrent.Executor;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1CX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1CX implements Executor {
    public static final /* synthetic */ C1CX[] A00;
    public static final C1CX A01;

    static {
        C1CX c1cx = new C1CX();
        A01 = c1cx;
        A00 = new C1CX[]{c1cx};
    }

    public static C1CX valueOf(String str) {
        return (C1CX) Enum.valueOf(C1CX.class, str);
    }

    public static C1CX[] values() {
        return (C1CX[]) A00.clone();
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        runnable.run();
    }

    @Override // java.lang.Enum
    public final String toString() {
        return "DirectExecutor";
    }
}
