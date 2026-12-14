package kotlin;

import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2c5, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2c5 implements Executor {
    INSTANCE;

    @Override // java.lang.Enum
    public String toString() {
        return "DirectExecutor";
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable command) {
        command.run();
    }
}
