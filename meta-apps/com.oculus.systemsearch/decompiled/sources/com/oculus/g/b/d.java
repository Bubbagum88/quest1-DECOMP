package com.oculus.g.b;

/* loaded from: classes.dex */
public enum d {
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

    public final int m;

    d(int i) {
        this.m = i;
    }
}
