package com.oculus.ocms.entitlements.data.localapp;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0011\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/oculus/ocms/entitlements/data/localapp/LocalAppDatabaseConstants;", "", "()V", "COLUMN_CLOUD_BACKUP_IN_PROGRESS", "", "COLUMN_CLOUD_BACKUP_STORAGE_STATUS", "COLUMN_CURRENT_LANGUAGE_PACK", "COLUMN_DOWNLOADED_SIZE_BYTES", "COLUMN_DOWNLOAD_SIZE_BYTES", "COLUMN_IS_UNSEEN", "COLUMN_IS_VERIFIED", "COLUMN_LOCAL_APP_STATE", "COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES", "COLUMN_OLD_APP_STATE", "COLUMN_PACKAGE_NAME", "COLUMN_RECENT_ACTIVITY_MSECS", "COLUMN_TOTAL_ACTIVITY_SECS", "COLUMN_TRIAL_STARTED", "COLUMN_TRUSTED_BINARY_STATUS", "COLUMN_VERSION_CODE", "COLUMN_VERSION_NAME", "fbandroid.java.com.oculus.ocms.entitlements.data.localapp.localapp"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LocalAppDatabaseConstants {

    @NotNull
    public static final String COLUMN_CLOUD_BACKUP_IN_PROGRESS = "cloud_backup_in_progress";

    @NotNull
    public static final String COLUMN_CLOUD_BACKUP_STORAGE_STATUS = "cloud_storage_status";

    @NotNull
    public static final String COLUMN_CURRENT_LANGUAGE_PACK = "current_language_pack";

    @NotNull
    public static final String COLUMN_DOWNLOADED_SIZE_BYTES = "downloaded_size_bytes";

    @NotNull
    public static final String COLUMN_DOWNLOAD_SIZE_BYTES = "download_size_bytes";

    @NotNull
    public static final String COLUMN_IS_UNSEEN = "is_unseen";

    @NotNull
    public static final String COLUMN_IS_VERIFIED = "is_verified";

    @NotNull
    public static final String COLUMN_LOCAL_APP_STATE = "local_app_state";

    @NotNull
    public static final String COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES = "min_content_download_size_bytes";

    @NotNull
    public static final String COLUMN_OLD_APP_STATE = "status";

    @NotNull
    public static final String COLUMN_PACKAGE_NAME = "package_name";

    @NotNull
    public static final String COLUMN_RECENT_ACTIVITY_MSECS = "recent_activity_msecs";

    @NotNull
    public static final String COLUMN_TOTAL_ACTIVITY_SECS = "total_activity_secs";

    @NotNull
    public static final String COLUMN_TRIAL_STARTED = "trial_started";

    @NotNull
    public static final String COLUMN_TRUSTED_BINARY_STATUS = "trusted_binary_status";

    @NotNull
    public static final String COLUMN_VERSION_CODE = "version_code";

    @NotNull
    public static final String COLUMN_VERSION_NAME = "version_name";

    @NotNull
    public static final LocalAppDatabaseConstants INSTANCE = new LocalAppDatabaseConstants();
}
