package com.oculus.ocms.installer2.common;

import com.oculus.userserver.managerservice.IOculusUserManager;
import kotlin.C04790l0;
import kotlin.Metadata;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b:\b\u0086\u0001\u0018\u0000 A2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001AB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bJ\u0006\u0010\t\u001a\u00020\u0003J\u0006\u0010\n\u001a\u00020\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014j\u0002\b\u0015j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019j\u0002\b\u001aj\u0002\b\u001bj\u0002\b\u001cj\u0002\b\u001dj\u0002\b\u001ej\u0002\b\u001fj\u0002\b j\u0002\b!j\u0002\b\"j\u0002\b#j\u0002\b$j\u0002\b%j\u0002\b&j\u0002\b'j\u0002\b(j\u0002\b)j\u0002\b*j\u0002\b+j\u0002\b,j\u0002\b-j\u0002\b.j\u0002\b/j\u0002\b0j\u0002\b1j\u0002\b2j\u0002\b3j\u0002\b4j\u0002\b5j\u0002\b6j\u0002\b7j\u0002\b8j\u0002\b9j\u0002\b:j\u0002\b;j\u0002\b<j\u0002\b=j\u0002\b>j\u0002\b?j\u0002\b@¨\u0006B"}, d2 = {"Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "", "code", "", "(Ljava/lang/String;II)V", "getCode", "()I", "autoResumable", "", "installerResultCode", "isRetryable", "UnknownError", "Created", "Success", "CanceledByUser", "PausedByUser", "ActionInProgress", "DownloadCompleted", "DownloadFailed", "PatchFailed", "ServerError", "UnexpectedServerResponse", "InstallFailed", "LocalIOError", "FileSizeMismatch", "PackageNotFound", "LibraryLinkageError", "PatchStorageNotAvailable", "NetworkUnavailable", "BatteryLevelCritical", "FileAllocationFailed", "PausedByBatteryReserve", "TaskDatabaseWriteFailed", "ChecksumVerificationFailed", "ApkFileSignatureVerificationFailed", "VerificationFailed", "Uninstalled", "Uninstalling", "UninstallFailed", "InstallTransferFailed", "TaskExecutionPending", "VerificationStarted", "VerificationSucceeded", "PreemptedByUser", "DownloadStarted", "InstallStarted", "DuplicateJob", "NoUpdatesFound", "FailedToDeleteAsset", "AssetNotFound", "CleanUpBySystem", "PostFetchPatchSourceBinaryCheckSumMismatch", "GraphQLFetchError", "PatchInstallFailed", "EmptyUpdates", "NoTasksCreated", "InvalidDownloadUrlError", "DownloadConnectionInterrupted", "DownloadBinaryNotFound", "DownloadFileTransferUnFinished", "VerificationPackageNotFound", "VerificationArchiveParsingFailed", "VerificationMissingSignatures", "VerificationSignatureNotExpected", "InstallFailedNoStorage", "Companion", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InstallTaskStatusCode {
    public final int code;
    public static final InstallTaskStatusCode UnknownError = C04790l0.A0Y("UnknownError", 0, 1);
    public static final InstallTaskStatusCode Created = C04790l0.A0Y("Created", 1, 2);
    public static final InstallTaskStatusCode Success = C04790l0.A0Y("Success", 2, 3);
    public static final InstallTaskStatusCode CanceledByUser = C04790l0.A0Y("CanceledByUser", 3, 4);
    public static final InstallTaskStatusCode PausedByUser = C04790l0.A0Y("PausedByUser", 4, 5);
    public static final InstallTaskStatusCode ActionInProgress = C04790l0.A0Y("ActionInProgress", 5, 6);
    public static final InstallTaskStatusCode DownloadCompleted = C04790l0.A0Y("DownloadCompleted", 6, 7);
    public static final InstallTaskStatusCode DownloadFailed = C04790l0.A0Y("DownloadFailed", 7, 8);
    public static final InstallTaskStatusCode PatchFailed = C04790l0.A0Y("PatchFailed", 8, 9);
    public static final InstallTaskStatusCode ServerError = C04790l0.A0Y("ServerError", 9, 10);
    public static final InstallTaskStatusCode UnexpectedServerResponse = C04790l0.A0Y("UnexpectedServerResponse", 10, 11);
    public static final InstallTaskStatusCode InstallFailed = C04790l0.A0Y("InstallFailed", 11, 12);
    public static final InstallTaskStatusCode LocalIOError = C04790l0.A0Y("LocalIOError", 12, 13);
    public static final InstallTaskStatusCode FileSizeMismatch = C04790l0.A0Y("FileSizeMismatch", 13, 14);
    public static final InstallTaskStatusCode PackageNotFound = C04790l0.A0Y("PackageNotFound", 14, 15);
    public static final InstallTaskStatusCode LibraryLinkageError = C04790l0.A0Y("LibraryLinkageError", 15, 16);
    public static final InstallTaskStatusCode PatchStorageNotAvailable = C04790l0.A0Y("PatchStorageNotAvailable", 16, 17);
    public static final InstallTaskStatusCode NetworkUnavailable = C04790l0.A0Y("NetworkUnavailable", 17, 18);
    public static final InstallTaskStatusCode BatteryLevelCritical = C04790l0.A0Y("BatteryLevelCritical", 18, 19);
    public static final InstallTaskStatusCode FileAllocationFailed = C04790l0.A0Y("FileAllocationFailed", 19, 20);
    public static final InstallTaskStatusCode PausedByBatteryReserve = C04790l0.A0Y("PausedByBatteryReserve", 20, 21);
    public static final InstallTaskStatusCode TaskDatabaseWriteFailed = C04790l0.A0Y("TaskDatabaseWriteFailed", 21, 22);
    public static final InstallTaskStatusCode ChecksumVerificationFailed = C04790l0.A0Y("ChecksumVerificationFailed", 22, 23);
    public static final InstallTaskStatusCode ApkFileSignatureVerificationFailed = C04790l0.A0Y("ApkFileSignatureVerificationFailed", 23, 24);
    public static final InstallTaskStatusCode VerificationFailed = C04790l0.A0Y("VerificationFailed", 24, 25);
    public static final InstallTaskStatusCode Uninstalled = C04790l0.A0Y("Uninstalled", 25, 26);
    public static final InstallTaskStatusCode Uninstalling = C04790l0.A0Y("Uninstalling", 26, 27);
    public static final InstallTaskStatusCode UninstallFailed = C04790l0.A0Y("UninstallFailed", 27, 28);
    public static final InstallTaskStatusCode InstallTransferFailed = C04790l0.A0Y("InstallTransferFailed", 28, 29);
    public static final InstallTaskStatusCode TaskExecutionPending = C04790l0.A0Y("TaskExecutionPending", 29, 30);
    public static final InstallTaskStatusCode VerificationStarted = C04790l0.A0Y("VerificationStarted", 30, 31);
    public static final InstallTaskStatusCode VerificationSucceeded = C04790l0.A0Y("VerificationSucceeded", 31, 32);
    public static final InstallTaskStatusCode PreemptedByUser = C04790l0.A0Y("PreemptedByUser", 32, 33);
    public static final InstallTaskStatusCode DownloadStarted = C04790l0.A0Y("DownloadStarted", 33, 34);
    public static final InstallTaskStatusCode InstallStarted = C04790l0.A0Y("InstallStarted", 34, 35);
    public static final InstallTaskStatusCode DuplicateJob = C04790l0.A0Y("DuplicateJob", 35, 36);
    public static final InstallTaskStatusCode NoUpdatesFound = C04790l0.A0Y("NoUpdatesFound", 36, 37);
    public static final InstallTaskStatusCode FailedToDeleteAsset = C04790l0.A0Y("FailedToDeleteAsset", 37, 38);
    public static final InstallTaskStatusCode AssetNotFound = C04790l0.A0Y("AssetNotFound", 38, 39);
    public static final InstallTaskStatusCode CleanUpBySystem = C04790l0.A0Y("CleanUpBySystem", 39, 40);
    public static final InstallTaskStatusCode PostFetchPatchSourceBinaryCheckSumMismatch = C04790l0.A0Y("PostFetchPatchSourceBinaryCheckSumMismatch", 40, 41);
    public static final InstallTaskStatusCode GraphQLFetchError = C04790l0.A0Y("GraphQLFetchError", 41, 42);
    public static final InstallTaskStatusCode PatchInstallFailed = C04790l0.A0Y("PatchInstallFailed", 42, 43);
    public static final InstallTaskStatusCode EmptyUpdates = C04790l0.A0Y("EmptyUpdates", 43, 44);
    public static final InstallTaskStatusCode NoTasksCreated = C04790l0.A0Y("NoTasksCreated", 44, 45);
    public static final InstallTaskStatusCode InvalidDownloadUrlError = C04790l0.A0Y("InvalidDownloadUrlError", 45, 150);
    public static final InstallTaskStatusCode DownloadConnectionInterrupted = C04790l0.A0Y("DownloadConnectionInterrupted", 46, 151);
    public static final InstallTaskStatusCode DownloadBinaryNotFound = C04790l0.A0Y("DownloadBinaryNotFound", 47, 152);
    public static final InstallTaskStatusCode DownloadFileTransferUnFinished = C04790l0.A0Y("DownloadFileTransferUnFinished", 48, 200);
    public static final InstallTaskStatusCode VerificationPackageNotFound = C04790l0.A0Y("VerificationPackageNotFound", 49, 211);
    public static final InstallTaskStatusCode VerificationArchiveParsingFailed = C04790l0.A0Y("VerificationArchiveParsingFailed", 50, 212);
    public static final InstallTaskStatusCode VerificationMissingSignatures = C04790l0.A0Y("VerificationMissingSignatures", 51, 213);
    public static final InstallTaskStatusCode VerificationSignatureNotExpected = C04790l0.A0Y("VerificationSignatureNotExpected", 52, 214);
    public static final InstallTaskStatusCode InstallFailedNoStorage = C04790l0.A0Y("InstallFailedNoStorage", 53, 300);
    public static final /* synthetic */ InstallTaskStatusCode[] $VALUES = $values();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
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
            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
            case 16:
                return true;
            default:
                return false;
        }
    }
}
