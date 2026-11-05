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
/* renamed from: X.0Rc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Rc {
    public static final ExecutorService A03 = Executors.newSingleThreadExecutor();
    public static final Set<GlobalAppState.ForegroundListener> A02 = AnonymousClass001.A03();
    public static final Set<GlobalAppState.EndpointListener> A01 = AnonymousClass001.A03();
    public static final List<GlobalAppState.SetInstanceCallback> A00 = AnonymousClass000.A0j();
}
