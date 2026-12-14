package kotlin;

import com.facebook.errorreporting.appstate.GlobalAppState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public final class NC {
    public static final ExecutorService A03 = Executors.newSingleThreadExecutor();
    public static final Set<GlobalAppState.ForegroundListener> A02 = new HashSet();
    public static final Set<GlobalAppState.EndpointListener> A01 = new HashSet();
    public static final List<GlobalAppState.SetInstanceCallback> A00 = AnonymousClass00.A0P();
}
