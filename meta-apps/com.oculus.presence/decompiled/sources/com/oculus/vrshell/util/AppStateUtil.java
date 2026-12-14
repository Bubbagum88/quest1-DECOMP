package com.oculus.vrshell.util;

import X.AnonymousClass002;
import X.C00170Hu;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes2.dex */
public class AppStateUtil {
    public static final Set permanentUnremovableApps;
    public static AppStateBroadcaster sAppStateBroadcaster;
    public static final Set unremovableApps;
    public static final String TAG = C00170Hu.A08(LoggingUtil.TAG_PREFIX, AppStateUtil.class.getSimpleName());
    public static final Set sAppStateObservers = AnonymousClass002.A0w();

    public interface AppStateBroadcaster {
    }

    public interface AppStateObserver {
    }

    static {
        HashSet hashSet = new HashSet(Arrays.asList("com.oculus.store", "com.oculus.explore"));
        permanentUnremovableApps = hashSet;
        unremovableApps = new HashSet(hashSet);
    }
}
