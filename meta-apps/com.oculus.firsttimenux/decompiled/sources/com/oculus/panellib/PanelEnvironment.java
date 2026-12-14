package com.oculus.panellib;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class PanelEnvironment {
    private static List<Listener> sListeners = new ArrayList();

    public interface Listener {
        void onPanelEnvironment(String[] strArr);
    }

    public static void addListener(Listener listener) {
        synchronized (sListeners) {
            sListeners.add(listener);
        }
    }

    public static void onPanelEnvironment(String[] strArr) {
        synchronized (sListeners) {
            Iterator<Listener> it = sListeners.iterator();
            while (it.hasNext()) {
                it.next().onPanelEnvironment(strArr);
            }
            sListeners.clear();
        }
    }
}
