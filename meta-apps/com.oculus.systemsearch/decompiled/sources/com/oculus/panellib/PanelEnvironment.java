package com.oculus.panellib;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class PanelEnvironment {
    private static List sListeners = new ArrayList();

    public interface Listener {
        void onPanelEnvironment(String[] strArr);
    }

    public static void onPanelEnvironment(String[] strArr) {
        synchronized (sListeners) {
            Iterator it = sListeners.iterator();
            while (it.hasNext()) {
                ((Listener) it.next()).onPanelEnvironment(strArr);
            }
            sListeners.clear();
        }
    }
}
