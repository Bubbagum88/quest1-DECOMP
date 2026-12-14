package com.oculus.aidl.libraryservice.librarypackageinfo;

/* loaded from: classes.dex */
public @interface LibraryPackageStatus {
    public static final int DOWNLOADING = 3;
    public static final int DOWNLOAD_QUEUED = 2;
    public static final int ENTITLED = 0;
    public static final int INCOMPATIBLE = 1;
    public static final int INSTALLED = 5;
    public static final int INSTALLING = 4;
    public static final int INSTALL_AVAILABLE = 7;
    public static final int UNINSTALLING = 6;
    public static final int UNKNOWN = -1;
}
