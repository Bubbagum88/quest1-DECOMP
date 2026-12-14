package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2nR {
    public final C2mL A00;
    public final InterfaceC10462jg A01;
    public final Map<String, Runnable> A02 = AnonymousClass001.A0p();

    static {
        AbstractC11092nF.A01("DelayedWorkTracker");
    }

    public C2nR(@NonNull InterfaceC10462jg scheduler, @NonNull C2mL runnableScheduler) {
        this.A00 = runnableScheduler;
        this.A01 = scheduler;
    }
}
