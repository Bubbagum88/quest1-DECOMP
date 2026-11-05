package com.oculus.panelapp.library.utils;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HmdInactivityUtil {
    private static final String TAG = LoggingUtil.tag(HmdInactivityUtil.class);
    private static final Set<HmdInactivityObserver> sHmdInactivityObservers = new HashSet();

    public interface HmdInactivityObserver {
        void onHmdInactivityEnd(long j);
    }

    public static void onHmdInactivityEnd(long j) {
        Iterator<HmdInactivityObserver> it = sHmdInactivityObservers.iterator();
        while (it.hasNext()) {
            it.next().onHmdInactivityEnd(j);
        }
    }

    public static void addHmdInactivityObserver(HmdInactivityObserver hmdInactivityObserver) {
        sHmdInactivityObservers.add(hmdInactivityObserver);
    }

    public static void removeHmdInactivityObserver(HmdInactivityObserver hmdInactivityObserver) {
        sHmdInactivityObservers.remove(hmdInactivityObserver);
    }
}
