package com.facebook.errorreporting.appstate;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public class GlobalAppState {

    @Nullable
    public static String sDummySessionId;
    public static volatile IAppState sInstance;
    public static final ExecutorService sExecutorService = Executors.newSingleThreadExecutor();
    public static final Set<Object> sForegroundListeners = new HashSet();
    public static final Set<Object> sEndpointListeners = new HashSet();
    public static final List<Object> sInstanceCallbacks = new ArrayList();

    public interface IAppState {
        String getSessionId();
    }

    public static String getSessionId() {
        if (0 == 0) {
            String str = sDummySessionId;
            return str != null ? str : "unknown";
        }
        throw new NullPointerException("getSessionId");
    }
}
