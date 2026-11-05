package com.oculus.ocms.installer2.common;

import com.facebook.internal.NativeProtocol;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C08540qd;
import kotlin.Metadata;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b:\b\u0086\u0001\u0018\u0000 A2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001AB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bJ\u0006\u0010\t\u001a\u00020\u0003J\u0006\u0010\n\u001a\u00020\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014j\u0002\b\u0015j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019j\u0002\b\u001aj\u0002\b\u001bj\u0002\b\u001cj\u0002\b\u001dj\u0002\b\u001ej\u0002\b\u001fj\u0002\b j\u0002\b!j\u0002\b\"j\u0002\b#j\u0002\b$j\u0002\b%j\u0002\b&j\u0002\b'j\u0002\b(j\u0002\b)j\u0002\b*j\u0002\b+j\u0002\b,j\u0002\b-j\u0002\b.j\u0002\b/j\u0002\b0j\u0002\b1j\u0002\b2j\u0002\b3j\u0002\b4j\u0002\b5j\u0002\b6j\u0002\b7j\u0002\b8j\u0002\b9j\u0002\b:j\u0002\b;j\u0002\b<j\u0002\b=j\u0002\b>j\u0002\b?j\u0002\b@¨\u0006B"}, d2 = {"Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "", "code", "", "(Ljava/lang/String;II)V", "getCode", "()I", "autoResumable", "", "installerResultCode", "isRetryable", NativeProtocol.ERROR_UNKNOWN_ERROR, "Created", "Success", "CanceledByUser", "PausedByUser", "ActionInProgress", "DownloadCompleted", "DownloadFailed", "PatchFailed", "ServerError", "UnexpectedServerResponse", "InstallFailed", "LocalIOError", "FileSizeMismatch", "PackageNotFound", "LibraryLinkageError", "PatchStorageNotAvailable", "NetworkUnavailable", "BatteryLevelCritical", "FileAllocationFailed", "PausedByBatteryReserve", "TaskDatabaseWriteFailed", "ChecksumVerificationFailed", "ApkFileSignatureVerificationFailed", "VerificationFailed", "Uninstalled", "Uninstalling", "UninstallFailed", "InstallTransferFailed", "TaskExecutionPending", "VerificationStarted", "VerificationSucceeded", "PreemptedByUser", "DownloadStarted", "InstallStarted", "DuplicateJob", "NoUpdatesFound", "FailedToDeleteAsset", "AssetNotFound", "CleanUpBySystem", "PostFetchPatchSourceBinaryCheckSumMismatch", "GraphQLFetchError", "PatchInstallFailed", "EmptyUpdates", "NoTasksCreated", "InvalidDownloadUrlError", "DownloadConnectionInterrupted", "DownloadBinaryNotFound", "DownloadFileTransferUnFinished", "VerificationPackageNotFound", "VerificationArchiveParsingFailed", "VerificationMissingSignatures", "VerificationSignatureNotExpected", "InstallFailedNoStorage", "Companion", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallTaskStatusCode {
    public final int code;
    public static final InstallTaskStatusCode UnknownError = C08540qd.A0c(NativeProtocol.ERROR_UNKNOWN_ERROR, 0, 1);
    public static final InstallTaskStatusCode Created = C08540qd.A0c("Created", 1, 2);
    public static final InstallTaskStatusCode Success = C08540qd.A0c("Success", 2, 3);
    public static final InstallTaskStatusCode CanceledByUser = C08540qd.A0c("CanceledByUser", 3, 4);
    public static final InstallTaskStatusCode PausedByUser = C08540qd.A0c("PausedByUser", 4, 5);
    public static final InstallTaskStatusCode ActionInProgress = C08540qd.A0c("ActionInProgress", 5, 6);
    public static final InstallTaskStatusCode DownloadCompleted = C08540qd.A0c("DownloadCompleted", 6, 7);
    public static final InstallTaskStatusCode DownloadFailed = C08540qd.A0c("DownloadFailed", 7, 8);
    public static final InstallTaskStatusCode PatchFailed = C08540qd.A0c("PatchFailed", 8, 9);
    public static final InstallTaskStatusCode ServerError = C08540qd.A0c("ServerError", 9, 10);
    public static final InstallTaskStatusCode UnexpectedServerResponse = C08540qd.A0c("UnexpectedServerResponse", 10, 11);
    public static final InstallTaskStatusCode InstallFailed = C08540qd.A0c("InstallFailed", 11, 12);
    public static final InstallTaskStatusCode LocalIOError = C08540qd.A0c("LocalIOError", 12, 13);
    public static final InstallTaskStatusCode FileSizeMismatch = C08540qd.A0c("FileSizeMismatch", 13, 14);
    public static final InstallTaskStatusCode PackageNotFound = C08540qd.A0c("PackageNotFound", 14, 15);
    public static final InstallTaskStatusCode LibraryLinkageError = C08540qd.A0c("LibraryLinkageError", 15, 16);
    public static final InstallTaskStatusCode PatchStorageNotAvailable = C08540qd.A0c("PatchStorageNotAvailable", 16, 17);
    public static final InstallTaskStatusCode NetworkUnavailable = C08540qd.A0c("NetworkUnavailable", 17, 18);
    public static final InstallTaskStatusCode BatteryLevelCritical = C08540qd.A0c("BatteryLevelCritical", 18, 19);
    public static final InstallTaskStatusCode FileAllocationFailed = C08540qd.A0c("FileAllocationFailed", 19, 20);
    public static final InstallTaskStatusCode PausedByBatteryReserve = C08540qd.A0c("PausedByBatteryReserve", 20, 21);
    public static final InstallTaskStatusCode TaskDatabaseWriteFailed = C08540qd.A0c("TaskDatabaseWriteFailed", 21, 22);
    public static final InstallTaskStatusCode ChecksumVerificationFailed = C08540qd.A0c("ChecksumVerificationFailed", 22, 23);
    public static final InstallTaskStatusCode ApkFileSignatureVerificationFailed = C08540qd.A0c("ApkFileSignatureVerificationFailed", 23, 24);
    public static final InstallTaskStatusCode VerificationFailed = C08540qd.A0c("VerificationFailed", 24, 25);
    public static final InstallTaskStatusCode Uninstalled = C08540qd.A0c("Uninstalled", 25, 26);
    public static final InstallTaskStatusCode Uninstalling = C08540qd.A0c("Uninstalling", 26, 27);
    public static final InstallTaskStatusCode UninstallFailed = C08540qd.A0c("UninstallFailed", 27, 28);
    public static final InstallTaskStatusCode InstallTransferFailed = C08540qd.A0c("InstallTransferFailed", 28, 29);
    public static final InstallTaskStatusCode TaskExecutionPending = C08540qd.A0c("TaskExecutionPending", 29, 30);
    public static final InstallTaskStatusCode VerificationStarted = C08540qd.A0c("VerificationStarted", 30, 31);
    public static final InstallTaskStatusCode VerificationSucceeded = C08540qd.A0c("VerificationSucceeded", 31, 32);
    public static final InstallTaskStatusCode PreemptedByUser = C08540qd.A0c("PreemptedByUser", 32, 33);
    public static final InstallTaskStatusCode DownloadStarted = C08540qd.A0c("DownloadStarted", 33, 34);
    public static final InstallTaskStatusCode InstallStarted = C08540qd.A0c("InstallStarted", 34, 35);
    public static final InstallTaskStatusCode DuplicateJob = C08540qd.A0c("DuplicateJob", 35, 36);
    public static final InstallTaskStatusCode NoUpdatesFound = C08540qd.A0c("NoUpdatesFound", 36, 37);
    public static final InstallTaskStatusCode FailedToDeleteAsset = C08540qd.A0c("FailedToDeleteAsset", 37, 38);
    public static final InstallTaskStatusCode AssetNotFound = C08540qd.A0c("AssetNotFound", 38, 39);
    public static final InstallTaskStatusCode CleanUpBySystem = C08540qd.A0c("CleanUpBySystem", 39, 40);
    public static final InstallTaskStatusCode PostFetchPatchSourceBinaryCheckSumMismatch = C08540qd.A0c("PostFetchPatchSourceBinaryCheckSumMismatch", 40, 41);
    public static final InstallTaskStatusCode GraphQLFetchError = C08540qd.A0c("GraphQLFetchError", 41, 42);
    public static final InstallTaskStatusCode PatchInstallFailed = C08540qd.A0c("PatchInstallFailed", 42, 43);
    public static final InstallTaskStatusCode EmptyUpdates = C08540qd.A0c("EmptyUpdates", 43, 44);
    public static final InstallTaskStatusCode NoTasksCreated = C08540qd.A0c("NoTasksCreated", 44, 45);
    public static final InstallTaskStatusCode InvalidDownloadUrlError = C08540qd.A0c("InvalidDownloadUrlError", 45, 150);
    public static final InstallTaskStatusCode DownloadConnectionInterrupted = C08540qd.A0c("DownloadConnectionInterrupted", 46, 151);
    public static final InstallTaskStatusCode DownloadBinaryNotFound = C08540qd.A0c("DownloadBinaryNotFound", 47, 152);
    public static final InstallTaskStatusCode DownloadFileTransferUnFinished = C08540qd.A0c("DownloadFileTransferUnFinished", 48, 200);
    public static final InstallTaskStatusCode VerificationPackageNotFound = C08540qd.A0c("VerificationPackageNotFound", 49, 211);
    public static final InstallTaskStatusCode VerificationArchiveParsingFailed = C08540qd.A0c("VerificationArchiveParsingFailed", 50, 212);
    public static final InstallTaskStatusCode VerificationMissingSignatures = C08540qd.A0c("VerificationMissingSignatures", 51, 213);
    public static final InstallTaskStatusCode VerificationSignatureNotExpected = C08540qd.A0c("VerificationSignatureNotExpected", 52, 214);
    public static final InstallTaskStatusCode InstallFailedNoStorage = C08540qd.A0c("InstallFailedNoStorage", 53, 300);
    public static final /* synthetic */ InstallTaskStatusCode[] $VALUES = $values();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[InstallTaskStatusCode.values().length];
            try {
                iArr[InstallTaskStatusCode.ServerError.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallTaskStatusCode.PatchStorageNotAvailable.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[InstallTaskStatusCode.LocalIOError.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[InstallTaskStatusCode.Success.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[InstallTaskStatusCode.PausedByUser.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[InstallTaskStatusCode.CanceledByUser.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[InstallTaskStatusCode.Uninstalled.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static final /* synthetic */ InstallTaskStatusCode[] $values() {
        return new InstallTaskStatusCode[]{UnknownError, Created, Success, CanceledByUser, PausedByUser, ActionInProgress, DownloadCompleted, DownloadFailed, PatchFailed, ServerError, UnexpectedServerResponse, InstallFailed, LocalIOError, FileSizeMismatch, PackageNotFound, LibraryLinkageError, PatchStorageNotAvailable, NetworkUnavailable, BatteryLevelCritical, FileAllocationFailed, PausedByBatteryReserve, TaskDatabaseWriteFailed, ChecksumVerificationFailed, ApkFileSignatureVerificationFailed, VerificationFailed, Uninstalled, Uninstalling, UninstallFailed, InstallTransferFailed, TaskExecutionPending, VerificationStarted, VerificationSucceeded, PreemptedByUser, DownloadStarted, InstallStarted, DuplicateJob, NoUpdatesFound, FailedToDeleteAsset, AssetNotFound, CleanUpBySystem, PostFetchPatchSourceBinaryCheckSumMismatch, GraphQLFetchError, PatchInstallFailed, EmptyUpdates, NoTasksCreated, InvalidDownloadUrlError, DownloadConnectionInterrupted, DownloadBinaryNotFound, DownloadFileTransferUnFinished, VerificationPackageNotFound, VerificationArchiveParsingFailed, VerificationMissingSignatures, VerificationSignatureNotExpected, InstallFailedNoStorage};
    }

    public static InstallTaskStatusCode valueOf(String str) {
        return (InstallTaskStatusCode) Enum.valueOf(InstallTaskStatusCode.class, str);
    }

    public static InstallTaskStatusCode[] values() {
        return (InstallTaskStatusCode[]) $VALUES.clone();
    }

    public InstallTaskStatusCode(String str, int i, int i2) {
        this.code = i2;
    }

    public final boolean autoResumable() {
        switch (ordinal()) {
            case 2:
            case 4:
                return false;
            case 3:
            default:
                return true;
        }
    }

    public final int getCode() {
        return this.code;
    }

    public final int installerResultCode() {
        switch (ordinal()) {
            case 2:
            case 3:
            case 25:
                return 0;
            default:
                return this.code;
        }
    }

    public final boolean isRetryable() {
        switch (ordinal()) {
            case 9:
            case 12:
            case 16:
                return true;
            default:
                return false;
        }
    }
}
