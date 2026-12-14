package X;

import java.util.concurrent.Executor;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0Hv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC00180Hv implements Executor {
    public static final /* synthetic */ EnumC00180Hv[] A00;
    public static final EnumC00180Hv A01;

    @Override // java.lang.Enum
    public final String toString() {
        return "MoreExecutors.directExecutor()";
    }

    static {
        EnumC00180Hv enumC00180Hv = new EnumC00180Hv();
        A01 = enumC00180Hv;
        A00 = new EnumC00180Hv[]{enumC00180Hv};
    }

    public static EnumC00180Hv valueOf(String str) {
        return (EnumC00180Hv) Enum.valueOf(EnumC00180Hv.class, str);
    }

    public static EnumC00180Hv[] values() {
        return (EnumC00180Hv[]) A00.clone();
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        runnable.run();
    }
}
