package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(tableName = "local_app_data")
@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0010\t\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b<\n\u0002\u0010\u0002\n\u0002\b\u0007\b\u0087\b\u0018\u0000 Z2\u00020\u0001:\u0001ZB©\u0001\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0002\u0010\u000b\u001a\u00020\u0007\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0002\u0010\u000e\u001a\u00020\u0007\u0012\b\b\u0002\u0010\u000f\u001a\u00020\u0010\u0012\b\b\u0002\u0010\u0011\u001a\u00020\u0010\u0012\b\b\u0002\u0010\u0012\u001a\u00020\u0010\u0012\b\b\u0002\u0010\u0013\u001a\u00020\u0010\u0012\b\b\u0002\u0010\u0014\u001a\u00020\u0010\u0012\b\b\u0002\u0010\u0015\u001a\u00020\u0007\u0012\b\b\u0002\u0010\u0016\u001a\u00020\u0017¢\u0006\u0002\u0010\u0018J\t\u0010B\u001a\u00020\u0003HÆ\u0003J\t\u0010C\u001a\u00020\u0010HÆ\u0003J\t\u0010D\u001a\u00020\u0010HÆ\u0003J\t\u0010E\u001a\u00020\u0010HÆ\u0003J\t\u0010F\u001a\u00020\u0010HÆ\u0003J\t\u0010G\u001a\u00020\u0010HÆ\u0003J\t\u0010H\u001a\u00020\u0007HÆ\u0003J\t\u0010I\u001a\u00020\u0017HÆ\u0003J\t\u0010J\u001a\u00020\u0005HÆ\u0003J\t\u0010K\u001a\u00020\u0007HÆ\u0003J\t\u0010L\u001a\u00020\tHÆ\u0003J\u000b\u0010M\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010N\u001a\u00020\u0007HÆ\u0003J\u000b\u0010O\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010P\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010Q\u001a\u00020\u0007HÆ\u0003J\u0006\u0010R\u001a\u00020\u0000J¯\u0001\u0010R\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\t2\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u000b\u001a\u00020\u00072\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u000e\u001a\u00020\u00072\b\b\u0002\u0010\u000f\u001a\u00020\u00102\b\b\u0002\u0010\u0011\u001a\u00020\u00102\b\b\u0002\u0010\u0012\u001a\u00020\u00102\b\b\u0002\u0010\u0013\u001a\u00020\u00102\b\b\u0002\u0010\u0014\u001a\u00020\u00102\b\b\u0002\u0010\u0015\u001a\u00020\u00072\b\b\u0002\u0010\u0016\u001a\u00020\u0017HÆ\u0001J\u0006\u0010S\u001a\u00020TJ\u0013\u0010U\u001a\u00020\u00072\b\u0010V\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u0010W\u001a\u00020\tH\u0016J\u0006\u0010X\u001a\u00020\u0007J\t\u0010Y\u001a\u00020\u0003HÖ\u0001R\u001e\u0010\u0015\u001a\u00020\u00078\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0019\u0010\u001a\"\u0004\b\u001b\u0010\u001cR\u001e\u0010\u0016\u001a\u00020\u00178\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001d\u0010\u001e\"\u0004\b\u001f\u0010 R \u0010\f\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b!\u0010\"\"\u0004\b#\u0010$R\u001e\u0010\u0012\u001a\u00020\u00108\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b%\u0010&\"\u0004\b'\u0010(R\u001e\u0010\u0013\u001a\u00020\u00108\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b)\u0010&\"\u0004\b*\u0010(R\u001e\u0010\u000b\u001a\u00020\u00078\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\u001a\"\u0004\b+\u0010\u001cR\u001e\u0010\u0006\u001a\u00020\u00078\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0006\u0010\u001a\"\u0004\b,\u0010\u001cR\u001e\u0010\u0004\u001a\u00020\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b-\u0010.\"\u0004\b/\u00100R\u001e\u0010\u0014\u001a\u00020\u00108\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b1\u0010&\"\u0004\b2\u0010(R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b3\u0010\"R\u001e\u0010\u000f\u001a\u00020\u00108\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b4\u0010&\"\u0004\b5\u0010(R\u001e\u0010\u0011\u001a\u00020\u00108\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b6\u0010&\"\u0004\b7\u0010(R\u001e\u0010\u000e\u001a\u00020\u00078\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b8\u0010\u001a\"\u0004\b9\u0010\u001cR \u0010\r\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b:\u0010\"\"\u0004\b;\u0010$R\u001e\u0010\b\u001a\u00020\t8\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b<\u0010=\"\u0004\b>\u0010?R \u0010\n\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b@\u0010\"\"\u0004\bA\u0010$¨\u0006["}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "", "packageName", "", "localAppState", "Lcom/oculus/ocms/entitlements/data/localapp/LocalAppState;", "isVerified", "", LibrarySyncMutationParams.PARAM_VERSION_CODE, "", "versionName", "isUnseen", "currentLanguagePack", "trustedBinaryStatus", "trialStarted", "recentActivityMsecs", "", "totalActivitySecs", "downloadSizeBytes", "downloadedSizeBytes", "minContentDownloadSizeBytes", "cloudBackupInProgress", "cloudStorageStatus", "Lcom/oculus/library/model/CloudStorageStatus;", "(Ljava/lang/String;Lcom/oculus/ocms/entitlements/data/localapp/LocalAppState;ZILjava/lang/String;ZLjava/lang/String;Ljava/lang/String;ZJJJJJZLcom/oculus/library/model/CloudStorageStatus;)V", "getCloudBackupInProgress", "()Z", "setCloudBackupInProgress", "(Z)V", "getCloudStorageStatus", "()Lcom/oculus/library/model/CloudStorageStatus;", "setCloudStorageStatus", "(Lcom/oculus/library/model/CloudStorageStatus;)V", "getCurrentLanguagePack", "()Ljava/lang/String;", "setCurrentLanguagePack", "(Ljava/lang/String;)V", "getDownloadSizeBytes", "()J", "setDownloadSizeBytes", "(J)V", "getDownloadedSizeBytes", "setDownloadedSizeBytes", "setUnseen", "setVerified", "getLocalAppState", "()Lcom/oculus/ocms/entitlements/data/localapp/LocalAppState;", "setLocalAppState", "(Lcom/oculus/ocms/entitlements/data/localapp/LocalAppState;)V", "getMinContentDownloadSizeBytes", "setMinContentDownloadSizeBytes", "getPackageName", "getRecentActivityMsecs", "setRecentActivityMsecs", "getTotalActivitySecs", "setTotalActivitySecs", "getTrialStarted", "setTrialStarted", "getTrustedBinaryStatus", "setTrustedBinaryStatus", "getVersionCode", "()I", "setVersionCode", "(I)V", "getVersionName", "setVersionName", "component1", "component10", "component11", "component12", "component13", "component14", "component15", "component16", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "dumpToLog", "", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "isInstalled", "toString", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class LocalAppData {

    @NotNull
    public static final String TAG = "LocalAppData";

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_IN_PROGRESS)
    public boolean cloudBackupInProgress;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_CLOUD_BACKUP_STORAGE_STATUS)
    @NotNull
    public CloudStorageStatus cloudStorageStatus;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_CURRENT_LANGUAGE_PACK)
    @Nullable
    public String currentLanguagePack;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_DOWNLOAD_SIZE_BYTES)
    public long downloadSizeBytes;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_DOWNLOADED_SIZE_BYTES)
    public long downloadedSizeBytes;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_IS_UNSEEN)
    public boolean isUnseen;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_IS_VERIFIED)
    public boolean isVerified;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_LOCAL_APP_STATE)
    @NotNull
    public LocalAppState localAppState;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_MIN_CONTENT_DOWNLOAD_SIZE_BYTES)
    public long minContentDownloadSizeBytes;

    @PrimaryKey
    @ColumnInfo(name = "package_name")
    @NotNull
    public final String packageName;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_RECENT_ACTIVITY_MSECS)
    public long recentActivityMsecs;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS)
    public long totalActivitySecs;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_TRIAL_STARTED)
    public boolean trialStarted;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_TRUSTED_BINARY_STATUS)
    @Nullable
    public String trustedBinaryStatus;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_VERSION_CODE)
    public int versionCode;

    @ColumnInfo(name = LocalAppDatabaseConstants.COLUMN_VERSION_NAME)
    @Nullable
    public String versionName;

    public final boolean equals(@Nullable Object other) {
        if (other != null && (other instanceof LocalAppData)) {
            LocalAppData localAppData = (LocalAppData) other;
            if (C03900dT.A0C(this.packageName, localAppData.packageName) && this.localAppState == localAppData.localAppState && this.isVerified == localAppData.isVerified && this.versionCode == localAppData.versionCode && C03900dT.A0C(this.versionName, localAppData.versionName) && this.isUnseen == localAppData.isUnseen && C03900dT.A0C(this.currentLanguagePack, localAppData.currentLanguagePack) && C03900dT.A0C(this.trustedBinaryStatus, localAppData.trustedBinaryStatus) && this.trialStarted == localAppData.trialStarted && this.recentActivityMsecs == localAppData.recentActivityMsecs && this.totalActivitySecs == localAppData.totalActivitySecs && this.downloadSizeBytes == localAppData.downloadSizeBytes && this.downloadedSizeBytes == localAppData.downloadedSizeBytes && this.minContentDownloadSizeBytes == localAppData.minContentDownloadSizeBytes && this.cloudBackupInProgress == localAppData.cloudBackupInProgress && this.cloudStorageStatus == localAppData.cloudStorageStatus) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return this.packageName.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("LocalAppData(packageName=");
        sbA0f.append(this.packageName);
        sbA0f.append(", localAppState=");
        sbA0f.append(this.localAppState);
        sbA0f.append(", isVerified=");
        sbA0f.append(this.isVerified);
        sbA0f.append(", versionCode=");
        sbA0f.append(this.versionCode);
        sbA0f.append(", versionName=");
        sbA0f.append(this.versionName);
        sbA0f.append(", isUnseen=");
        sbA0f.append(this.isUnseen);
        sbA0f.append(", currentLanguagePack=");
        sbA0f.append(this.currentLanguagePack);
        sbA0f.append(", trustedBinaryStatus=");
        sbA0f.append(this.trustedBinaryStatus);
        sbA0f.append(", trialStarted=");
        sbA0f.append(this.trialStarted);
        sbA0f.append(", recentActivityMsecs=");
        sbA0f.append(this.recentActivityMsecs);
        sbA0f.append(", totalActivitySecs=");
        sbA0f.append(this.totalActivitySecs);
        sbA0f.append(", downloadSizeBytes=");
        sbA0f.append(this.downloadSizeBytes);
        sbA0f.append(", downloadedSizeBytes=");
        sbA0f.append(this.downloadedSizeBytes);
        sbA0f.append(", minContentDownloadSizeBytes=");
        sbA0f.append(this.minContentDownloadSizeBytes);
        sbA0f.append(", cloudBackupInProgress=");
        sbA0f.append(this.cloudBackupInProgress);
        sbA0f.append(", cloudStorageStatus=");
        sbA0f.append(this.cloudStorageStatus);
        return C08520qb.A0l(sbA0f);
    }

    public LocalAppData(@NotNull CloudStorageStatus cloudStorageStatus, @NotNull LocalAppState localAppState, String str, String str2, @Nullable String str3, String str4, @Nullable int i, @Nullable long j, long j2, long j3, long j4, long j5, boolean z, boolean z2, boolean z3, @NotNull boolean z4) {
        C08520qb.A1F(str, localAppState);
        C03900dT.A01(16, cloudStorageStatus);
        this.packageName = str;
        this.localAppState = localAppState;
        this.isVerified = z;
        this.versionCode = i;
        this.versionName = str2;
        this.isUnseen = z2;
        this.currentLanguagePack = str3;
        this.trustedBinaryStatus = str4;
        this.trialStarted = z3;
        this.recentActivityMsecs = j;
        this.totalActivitySecs = j2;
        this.downloadSizeBytes = j3;
        this.downloadedSizeBytes = j4;
        this.minContentDownloadSizeBytes = j5;
        this.cloudBackupInProgress = z4;
        this.cloudStorageStatus = cloudStorageStatus;
    }
}
