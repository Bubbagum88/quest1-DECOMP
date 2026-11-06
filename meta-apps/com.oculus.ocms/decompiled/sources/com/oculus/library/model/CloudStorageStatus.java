package com.oculus.library.model;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum CloudStorageStatus {
    DISABLED,
    ENABLED,
    UPLOAD_SYNC_REQUIRED,
    UPLOAD_SYNCING,
    DOWNLOAD_SYNCING;

    public static CloudStorageStatus fromData(CloudStorageStatus cloudStorageStatus, boolean z) {
        if (!z) {
            return DISABLED;
        }
        CloudStorageStatus cloudStorageStatus2 = ENABLED;
        return (cloudStorageStatus == cloudStorageStatus2 || cloudStorageStatus == DISABLED) ? cloudStorageStatus2 : cloudStorageStatus;
    }

    public static boolean isEnabled(CloudStorageStatus cloudStorageStatus) {
        return cloudStorageStatus != DISABLED;
    }

    public static boolean isSyncing(CloudStorageStatus cloudStorageStatus) {
        return cloudStorageStatus == UPLOAD_SYNCING || cloudStorageStatus == DOWNLOAD_SYNCING;
    }

    public static boolean isUploadSyncRequired(CloudStorageStatus cloudStorageStatus) {
        return AnonymousClass000.A1K(cloudStorageStatus, UPLOAD_SYNC_REQUIRED);
    }
}
