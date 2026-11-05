package com.oculus.ocms.installer2.entitlement_ext;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.net.graphql.AndroidBinaryCombined;
import com.oculus.ocms.net.graphql.EntitlementInstallDataResponse;
import kotlin.C08530qc;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010 \n\u0002\b\r\u0018\u0000 ,2\u00020\u0001:\u0001,B\u0083\u0001\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\u0005\u0012\n\u0010\b\u001a\u00060\tj\u0002`\n\u0012\u000e\u0010\u000b\u001a\n\u0018\u00010\fj\u0004\u0018\u0001`\r\u0012\b\u0010\u000e\u001a\u0004\u0018\u00010\u000f\u0012\u0006\u0010\u0010\u001a\u00020\u0011\u0012\b\b\u0002\u0010\u0012\u001a\u00020\u0013\u0012\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0015\u001a\u0004\u0018\u00010\u0016\u0012\n\b\u0002\u0010\u0017\u001a\u0004\u0018\u00010\u0016¢\u0006\u0002\u0010\u0018J\u001e\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010\u001d\u001a\u00020\u00052\u0006\u0010\u001e\u001a\u00020\u0011J&\u0010\u001f\u001a\n\u0012\u0004\u0012\u00020\u001b\u0018\u00010 2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010\u001d\u001a\u00020\u00052\u0006\u0010\u001e\u001a\u00020\u0011J \u0010!\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010\u001d\u001a\u00020\u00052\u0006\u0010\u001e\u001a\u00020\u0011J.\u0010\"\u001a\b\u0012\u0004\u0012\u00020\u001b0 2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010#\u001a\u00020\u00052\u0006\u0010$\u001a\u00020\u00052\u0006\u0010\u001e\u001a\u00020\u0011H\u0016J\b\u0010%\u001a\u00020\u0016H\u0016J\u0013\u0010&\u001a\u00020\u00162\b\u0010'\u001a\u0004\u0018\u00010\u0005H\u0086\bJ\b\u0010(\u001a\u00020\u0011H\u0016J\b\u0010)\u001a\u00020\u0005H\u0016J\b\u0010*\u001a\u00020\u0016H\u0016J\n\u0010+\u001a\u0004\u0018\u00010\u000fH\u0016R\u0012\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0019R\u0012\u0010\b\u001a\u00060\tj\u0002`\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u000b\u001a\n\u0018\u00010\fj\u0004\u0018\u0001`\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0017\u001a\u0004\u0018\u00010\u0016X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0019R\u0010\u0010\u000e\u001a\u0004\u0018\u00010\u000fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006-"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/AppInstallData;", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "context", "Landroid/content/Context;", "installRequestId", "", "jobId", "requestOrigin", "binary", "Lcom/oculus/ocms/net/graphql/AndroidBinaryCombined;", "Lcom/oculus/ocms/installer2/entitlement_ext/AndroidUpdateBinary;", "patch", "Lcom/oculus/ocms/net/graphql/EntitlementInstallDataResponse$AppBinaryUpdates$Updates$Patch;", "Lcom/oculus/ocms/installer2/entitlement_ext/AndroidUpdatePatch;", "updatedBinary", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "isUpdate", "", "priority", "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "installedApkChecksum", "baseVersion", "", "targetVersion", "(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/net/graphql/AndroidBinaryCombined;Lcom/oculus/ocms/net/graphql/EntitlementInstallDataResponse$AppBinaryUpdates$Updates$Patch;Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;ZLcom/oculus/ocms/installer2/common/InstallTaskPriority;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;)V", "Ljava/lang/Long;", "asApkBinaryInstallerTask", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "timestamp", "path", "forceFullInstall", "asAssetBinaryInstallerTaskList", "", "asObbBinaryInstallerTask", "buildInstallerTasks", "apkPath", "assetPath", "getBaseVersion", "getByteSize", "input", "getIsUpdate", "getJobId", "getTargetVersion", "getUpdatedBinary", "Companion", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AppInstallData implements InstallData {

    @NotNull
    public static final String APK_SUFFIX = ".apk";
    public static final long EMPTY_VERSION_CODE = -1;

    @NotNull
    public static final String PATCH_SUFFIX = ".patch";

    @NotNull
    public static final String TAG = "AppInstallData";

    @Nullable
    public final Long baseVersion;

    @NotNull
    public final AndroidBinaryCombined binary;

    @NotNull
    public final Context context;

    @NotNull
    public final String installRequestId;

    @Nullable
    public final String installedApkChecksum;
    public final boolean isUpdate;

    @NotNull
    public final String jobId;

    @Nullable
    public final EntitlementInstallDataResponse.AppBinaryUpdates.Updates.Patch patch;

    @NotNull
    public final InstallTaskPriority priority;

    @Nullable
    public final String requestOrigin;

    @Nullable
    public final Long targetVersion;

    @Nullable
    public final AppBinary updatedBinary;

    public /* synthetic */ AppInstallData(Context context, AppBinary appBinary, AndroidBinaryCombined androidBinaryCombined, EntitlementInstallDataResponse.AppBinaryUpdates.Updates.Patch patch, Long l, Long l2, String str, String str2, String str3, String str4, boolean z) {
        InstallTaskPriority installTaskPriority = InstallTaskPriority.Normal;
        this.context = context;
        this.installRequestId = str;
        this.jobId = str2;
        this.requestOrigin = str3;
        this.binary = androidBinaryCombined;
        this.patch = patch;
        this.updatedBinary = appBinary;
        this.isUpdate = z;
        this.priority = installTaskPriority;
        this.installedApkChecksum = str4;
        this.baseVersion = l;
        this.targetVersion = l2;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    public final long A2a() {
        return C08530qc.A02(this.baseVersion);
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    public final long A3m() {
        return C08530qc.A02(this.targetVersion);
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    /* renamed from: A34, reason: from getter */
    public final boolean getIsUpdate() {
        return this.isUpdate;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @NotNull
    /* renamed from: A36, reason: from getter */
    public final String getJobId() {
        return this.jobId;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @Nullable
    /* renamed from: A3o, reason: from getter */
    public final AppBinary getBinary() {
        return this.updatedBinary;
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Ljava/lang/String;Z)Ljava/util/List<Lcom/oculus/ocms/db_schema/InstallerTaskRecord;>; */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0398  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x039e  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0438  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0455  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0496  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x0601  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00e9  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0142  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0215  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x02da  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0315  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0323  */
    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List A1T(java.lang.String r90, @org.jetbrains.annotations.NotNull java.lang.String r91, @org.jetbrains.annotations.NotNull long r92, boolean r94) throws java.lang.IllegalArgumentException {
        /*
            Method dump skipped, instructions count: 1656
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.entitlement_ext.AppInstallData.A1T(java.lang.String, java.lang.String, long, boolean):java.util.List");
    }
}
