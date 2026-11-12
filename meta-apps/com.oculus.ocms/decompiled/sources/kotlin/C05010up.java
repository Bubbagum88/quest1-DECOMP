package kotlin;

import com.facebook.errorreporting.appstate.GlobalAppState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* renamed from: X.0up, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05010up {
    public static final ExecutorService A03 = Executors.newSingleThreadExecutor();
    public static final Set<GlobalAppState.ForegroundListener> A02 = C04780kz.A11();
    public static final Set<GlobalAppState.EndpointListener> A01 = C04780kz.A11();
    public static final List<GlobalAppState.SetInstanceCallback> A00 = AnonymousClass000.A0c();
}
