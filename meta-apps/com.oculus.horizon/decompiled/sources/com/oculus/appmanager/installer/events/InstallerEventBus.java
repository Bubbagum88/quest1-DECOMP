package com.oculus.appmanager.installer.events;

import com.oculus.appmanager.eventbus.BaseEventBus;

/* loaded from: classes2.dex */
public class InstallerEventBus extends BaseEventBus {
    public static InstallerEventBus sInstance;

    public static synchronized InstallerEventBus A00() {
        InstallerEventBus installerEventBus;
        installerEventBus = sInstance;
        if (installerEventBus == null) {
            installerEventBus = new InstallerEventBus();
            sInstance = installerEventBus;
        }
        return installerEventBus;
    }
}
