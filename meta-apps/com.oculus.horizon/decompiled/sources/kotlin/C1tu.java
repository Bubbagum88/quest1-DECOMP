package kotlin;

import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1tu, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1tu implements Executor {
    INSTANCE;

    @Override // java.lang.Enum
    public String toString() {
        return "DirectExecutor";
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        runnable.run();
    }
}
