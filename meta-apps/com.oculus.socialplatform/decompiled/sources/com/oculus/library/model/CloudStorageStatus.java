package com.oculus.library.model;

import kotlin.AnonymousClass001;
import kotlin.C1Gd;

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
        return C1Gd.A1Z(cloudStorageStatus, DISABLED);
    }

    public static boolean isSyncing(CloudStorageStatus cloudStorageStatus) {
        return cloudStorageStatus == UPLOAD_SYNCING || cloudStorageStatus == DOWNLOAD_SYNCING;
    }

    public static boolean isUploadSyncRequired(CloudStorageStatus cloudStorageStatus) {
        return AnonymousClass001.A1Z(cloudStorageStatus, UPLOAD_SYNC_REQUIRED);
    }
}
