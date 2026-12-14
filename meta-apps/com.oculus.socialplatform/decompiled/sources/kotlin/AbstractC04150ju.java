package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0ju, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04150ju implements InterfaceC067413f {
    @NonNull
    public abstract InterfaceC067413f A02(@NonNull Runnable runnable, TimeUnit timeUnit, @NonNull long j);

    @NonNull
    public InterfaceC067413f A01(@NonNull Runnable runnable) {
        return A02(runnable, TimeUnit.NANOSECONDS, 0L);
    }
}
