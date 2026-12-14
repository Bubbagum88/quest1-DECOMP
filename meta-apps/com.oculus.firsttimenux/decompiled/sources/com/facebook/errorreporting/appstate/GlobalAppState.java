package com.facebook.errorreporting.appstate;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GlobalAppState {
    private static String sDummySessionId;
    private static volatile IAppState sInstance;
    private static final ExecutorService sExecutorService = Executors.newSingleThreadExecutor();
    private static final Set<Object> sForegroundListeners = new HashSet();
    private static final Set<Object> sEndpointListeners = new HashSet();
    private static final List<Object> sInstanceCallbacks = new ArrayList();

    public interface IAppState {
        String getSessionId();
    }

    public static String getSessionId() {
        if (sInstance == null) {
            String str = sDummySessionId;
            return str != null ? str : "unknown";
        }
        return sInstance.getSessionId();
    }
}
