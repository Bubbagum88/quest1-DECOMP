package com.oculus.appmanager.uninstaller.events;

import com.oculus.appmanager.eventbus.BaseEventBus;

/* loaded from: classes2.dex */
public class UninstallerEventBus extends BaseEventBus {
    public static UninstallerEventBus sInstance;

    public static synchronized UninstallerEventBus A00() {
        UninstallerEventBus uninstallerEventBus;
        uninstallerEventBus = sInstance;
        if (uninstallerEventBus == null) {
            uninstallerEventBus = new UninstallerEventBus();
            sInstance = uninstallerEventBus;
        }
        return uninstallerEventBus;
    }
}
