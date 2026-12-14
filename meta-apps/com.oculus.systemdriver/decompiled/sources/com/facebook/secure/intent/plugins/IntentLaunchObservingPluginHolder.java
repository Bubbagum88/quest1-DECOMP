package com.facebook.secure.intent.plugins;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public abstract class IntentLaunchObservingPluginHolder {
    private static final List<IntentLaunchObservingPlugin> INTENT_LAUNCH_OBSERVING_PLUGINS = Collections.synchronizedList(new ArrayList());

    public static synchronized void addPlugin(IntentLaunchObservingPlugin intentLaunchObservingPlugin) {
        synchronized (IntentLaunchObservingPluginHolder.class) {
            INTENT_LAUNCH_OBSERVING_PLUGINS.add(intentLaunchObservingPlugin);
        }
    }

    public static List<IntentLaunchObservingPlugin> getPlugins() {
        return Collections.unmodifiableList(INTENT_LAUNCH_OBSERVING_PLUGINS);
    }

    public static synchronized void clearPlugins() {
        synchronized (IntentLaunchObservingPluginHolder.class) {
            INTENT_LAUNCH_OBSERVING_PLUGINS.clear();
        }
    }
}
