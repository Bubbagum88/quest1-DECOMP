package com.oculus.ocms.eventhub;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\t\u0018\u0000 \u00152\u00020\u0001:\u0001\u0015B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0002J\u0016\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rJ\u0016\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rJ\u0016\u0010\u000f\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rJ\u0016\u0010\u0010\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rJ\u0016\u0010\u0011\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rJ\u0016\u0010\u0012\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rJ \u0010\u0013\u001a\u00020\n2\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\u000b\u001a\u00020\b2\u0006\u0010\f\u001a\u00020\rH\u0002J\u000e\u0010\u0014\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/eventhub/EventHubNotifier;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "createIntent", "Landroid/content/Intent;", "action", "", "setCanceled", "", "identifier", "isUpdate", "", "setCompleted", "setDownloadFailure", "setDownloading", "setInstallFailure", "setInstalling", "startServiceWithActionAndExtras", "updateProgress", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class EventHubNotifier {

    @NotNull
    public static final String ACTION_SET_CANCELED = "canceled";

    @NotNull
    public static final String ACTION_SET_COMPLETED = "completed";

    @NotNull
    public static final String ACTION_SET_DOWNLOADING = "downloading";

    @NotNull
    public static final String ACTION_SET_FAILED_DOWNLOAD = "failed_download";

    @NotNull
    public static final String ACTION_SET_FAILED_INSTALL = "failed_install";

    @NotNull
    public static final String ACTION_SET_INSTALLING = "installing";

    @NotNull
    public static final String ACTION_UPDATE_PROGRESS = "update_progress";

    @NotNull
    public static final String EXTRA_IDENTIFIER = "identifier";

    @NotNull
    public static final String EXTRA_IS_UPDATE = "is_update";

    @NotNull
    public static final String INSTALLER_NOTIFICATION_SERVICE = "com.oculus.appmanager.installer.notification.InstallerNotificationService";

    @NotNull
    public final Context context;

    @VisibleForTesting(otherwise = 3)
    public EventHubNotifier(@NotNull Context context) {
        this.context = context;
    }
}
