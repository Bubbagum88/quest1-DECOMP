package X;

import java.util.concurrent.Executor;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1CW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1CW implements Executor {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1CW[] A01;
    public static final C1CW A02;

    static {
        C1CW c1cw = new C1CW();
        A02 = c1cw;
        C1CW[] c1cwArr = {c1cw};
        A01 = c1cwArr;
        A00 = new C12770hQ(c1cwArr);
    }

    public static C1CW valueOf(String str) {
        return (C1CW) Enum.valueOf(C1CW.class, str);
    }

    public static C1CW[] values() {
        return (C1CW[]) A01.clone();
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        runnable.run();
    }

    @Override // java.lang.Enum
    public final String toString() {
        return "DirectExecutor";
    }
}
