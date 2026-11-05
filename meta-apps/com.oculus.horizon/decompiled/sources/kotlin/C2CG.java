package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2CG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CG {
    public final C2BT A00;
    public final C1u6 A01;
    public final Map<String, Runnable> A02 = AnonymousClass000.A0l();

    static {
        C20A.A01("DelayedWorkTracker");
    }

    public C2CG(@NonNull C1u6 c1u6, @NonNull C2BT c2bt) {
        this.A00 = c2bt;
        this.A01 = c1u6;
    }
}
