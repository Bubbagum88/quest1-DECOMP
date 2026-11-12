package com.oculus.library.model;

/* loaded from: classes2.dex */
public enum AppStatus {
    UNKNOWN(-1),
    ENTITLED(0),
    INCOMPATIBLE(1),
    DOWNLOAD_QUEUED(2),
    DOWNLOADING(3),
    INSTALLING(4),
    INSTALLED(5),
    UNINSTALLING(6),
    INSTALL_AVAILABLE(7),
    DOWNLOADING_AND_LAUNCHABLE(8),
    INCOMPLETE_AND_LAUNCHABLE(9),
    INCOMPLETE_REQUIRED_UPDATE(10);

    public final int value;

    AppStatus(int i) {
        this.value = i;
    }
}
