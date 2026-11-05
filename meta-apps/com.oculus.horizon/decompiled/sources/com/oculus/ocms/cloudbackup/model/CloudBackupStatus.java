package com.oculus.ocms.cloudbackup.model;

import com.facebook.internal.AnalyticsEvents;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.os.AndroidBackupWrapper;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0010\b\u0086\u0001\u0018\u0000 \u00172\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0017B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014j\u0002\b\u0015j\u0002\b\u0016¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "", "code", "", "(Ljava/lang/String;II)V", "getCode", "()I", "isSuccessOrNoOp", "", "Success", "BackupRequested", "EligibleForBackup", "BackupInProgress", "BackupNotEligible", "BackupInvocationFailed", "NoPackagesSpecified", "BackedUpRecently", "NetworkUnavailable", "BackupNotAllowed", "PackageNotFound", "BackupCancelled", "QuotaExceeded", AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_FAILED, "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.model.model"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum CloudBackupStatus {
    Success(0),
    BackupRequested(1),
    EligibleForBackup(2),
    BackupInProgress(3),
    BackupNotEligible(-2),
    BackupInvocationFailed(-3),
    NoPackagesSpecified(-4),
    BackedUpRecently(-5),
    NetworkUnavailable(-6),
    BackupNotAllowed(AndroidBackupWrapper.ERROR_BACKUP_NOT_ALLOWED),
    PackageNotFound(AndroidBackupWrapper.ERROR_PACKAGE_NOT_FOUND),
    BackupCancelled(AndroidBackupWrapper.ERROR_BACKUP_CANCELLED),
    QuotaExceeded(AndroidBackupWrapper.ERROR_TRANSPORT_QUOTA_EXCEEDED),
    Failed(-100);

    public final int code;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[CloudBackupStatus.values().length];
            try {
                iArr[CloudBackupStatus.Success.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudBackupStatus.BackupNotEligible.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CloudBackupStatus.BackedUpRecently.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    CloudBackupStatus(int i) {
        this.code = i;
    }

    public final int getCode() {
        return this.code;
    }

    public final boolean isSuccessOrNoOp() {
        switch (ordinal()) {
            case 0:
            case 4:
            case 7:
                return true;
            default:
                return false;
        }
    }
}
