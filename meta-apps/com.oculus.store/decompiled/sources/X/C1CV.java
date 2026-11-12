package X;

import java.util.concurrent.Executor;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1CV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1CV implements Executor {
    public static final /* synthetic */ C1CV[] A00;
    public static final C1CV A01;

    static {
        C1CV c1cv = new C1CV();
        A01 = c1cv;
        A00 = new C1CV[]{c1cv};
    }

    public static C1CV valueOf(String name) {
        return (C1CV) Enum.valueOf(C1CV.class, name);
    }

    public static C1CV[] values() {
        return (C1CV[]) A00.clone();
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable command) {
        command.run();
    }

    @Override // java.lang.Enum
    public final String toString() {
        return "MoreExecutors.directExecutor()";
    }
}
