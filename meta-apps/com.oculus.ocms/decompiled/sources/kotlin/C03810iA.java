package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.concurrent.Executor;

@GwtCompatible(emulated = true)
/* renamed from: X.0iA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03810iA {
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Executor;LX/072<*>;)Ljava/util/concurrent/Executor; */
    public static Executor A00(AnonymousClass072 anonymousClass072, Executor executor) {
        if (executor != null) {
            return executor == EnumC03820iB.INSTANCE ? executor : new ExecutorC03830iC(anonymousClass072, executor);
        }
        throw null;
    }
}
