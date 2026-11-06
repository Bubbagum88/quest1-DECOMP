package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1ZK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZK {
    public static final String A03 = C1WM.A01("DelayedWorkTracker");
    public final C1Y5 A00;
    public final C1Ul A01;
    public final Map<String, Runnable> A02 = AnonymousClass000.A0e();

    public C1ZK(@NonNull C1Ul c1Ul, @NonNull C1Y5 c1y5) {
        this.A00 = c1y5;
        this.A01 = c1Ul;
    }
}
