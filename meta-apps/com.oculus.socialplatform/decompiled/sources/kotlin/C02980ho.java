package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02980ho extends C13s {
    public static final C02980ho A00 = new C02980ho();

    @Override // kotlin.C13s
    @NonNull
    public final AbstractC04150ju A01() {
        return new C09i();
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A02(@NonNull Runnable runnable) {
        C13F.A02(runnable);
        runnable.run();
        return C05y.INSTANCE;
    }

    @Override // kotlin.C13s
    @NonNull
    public final InterfaceC067413f A03(@NonNull Runnable runnable, TimeUnit timeUnit, long j) {
        try {
            timeUnit.sleep(j);
            C13F.A02(runnable);
            runnable.run();
        } catch (InterruptedException e) {
            AnonymousClass001.A13();
            C12U.A07(e);
        }
        return C05y.INSTANCE;
    }
}
