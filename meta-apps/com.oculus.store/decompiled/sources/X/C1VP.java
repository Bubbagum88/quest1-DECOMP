package X;

@Deprecated
/* renamed from: X.1VP, reason: invalid class name */
/* loaded from: classes.dex */
public enum C1VP {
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
    INCOMPLETE_REQUIRED_UPDATE(10),
    CORRUPTED(11),
    /* JADX INFO: Fake field, exist only in values array */
    INSTALL_QUEUED(12);

    public final int value;

    C1VP(int i) {
        this.value = i;
    }
}
