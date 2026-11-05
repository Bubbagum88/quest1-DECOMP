package com.oculus.ocms.installer2.entitlement_ext;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.TaskFileType;
import com.oculus.ocms.installer2.configuration.InstallEnvironment;
import java.util.ArrayList;
import java.util.List;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0007\u0018\u0000 \u001e2\u00020\u0001:\u0001\u001eBM\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007\u0012\u0006\u0010\t\u001a\u00020\n\u0012\n\b\u0002\u0010\u000b\u001a\u0004\u0018\u00010\f\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\f¢\u0006\u0002\u0010\u000eJ.\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00130\u00072\u0006\u0010\u0014\u001a\u00020\f2\u0006\u0010\u0015\u001a\u00020\u00032\u0006\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0017\u001a\u00020\u0018H\u0016J\b\u0010\u0019\u001a\u00020\fH\u0016J\b\u0010\u001a\u001a\u00020\u0018H\u0016J\b\u0010\u001b\u001a\u00020\u0003H\u0016J\b\u0010\u001c\u001a\u00020\fH\u0016J\b\u0010\u001d\u001a\u00020\nH\u0016R\u0017\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0012\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0011R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\r\u001a\u0004\u0018\u00010\fX\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0011¨\u0006\u001f"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/DLCInstallData;", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "jobId", "", "installRequestId", "requestOrigin", "assetFileList", "", "Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;", "binary", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "baseVersion", "", "targetVersion", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;Ljava/lang/Long;Ljava/lang/Long;)V", "getAssetFileList", "()Ljava/util/List;", "Ljava/lang/Long;", "buildInstallerTasks", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "timestamp", "apkPath", "assetPath", "forceFullInstall", "", "getBaseVersion", "getIsUpdate", "getJobId", "getTargetVersion", "getUpdatedBinary", "Companion", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class DLCInstallData implements InstallData {
    public static final long EMPTY_VERSION_CODE = -1;

    @NotNull
    public final List<AssetFile> assetFileList;

    @Nullable
    public final Long baseVersion;

    @NotNull
    public final AppBinary binary;

    @NotNull
    public final String installRequestId;

    @NotNull
    public final String jobId;

    @Nullable
    public final String requestOrigin;

    @Nullable
    public final Long targetVersion;

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    /* renamed from: A34 */
    public final boolean getIsUpdate() {
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Ljava/lang/String;Z)Ljava/util/List<Lcom/oculus/ocms/db_schema/InstallerTaskRecord;>; */
    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @NotNull
    public final List A1T(String str, @NotNull String str2, @NotNull long j, boolean z) {
        C08520qb.A1F(str, str2);
        List<AssetFile> list = this.assetFileList;
        ArrayList arrayListA0q = C08520qb.A0q(list);
        for (AssetFile assetFile : list) {
            String strA04 = C003303x.A04(InstallEnvironment.A01(assetFile.packageName, false), assetFile.fileName, '/');
            String str3 = this.jobId;
            String str4 = this.installRequestId;
            String str5 = assetFile.downloadUri;
            String str6 = assetFile.id;
            String str7 = this.requestOrigin;
            String str8 = assetFile.packageName;
            TaskFileType taskFileType = TaskFileType.DLC;
            String str9 = assetFile.checkSum;
            long j2 = assetFile.totalBytes;
            arrayListA0q.add(new InstallerTaskRecord(InstallTaskPriority.DLCInstall, InstallTaskState.Ready, InstallTaskStatusCode.Created, taskFileType, str3, str6, str6, str5, str8, strA04, strA04, "", "", str9, "", str7, str4, null, 0, 0, j, j, j2, j2, 0L, false, false));
        }
        return arrayListA0q;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    public final long A2a() {
        return C08530qc.A02(this.baseVersion);
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    public final long A3m() {
        return C08530qc.A02(this.targetVersion);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Lcom/oculus/ocms/installer2/entitlement_ext/AssetFile;>;Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;Ljava/lang/Long;Ljava/lang/Long;)V */
    public DLCInstallData(@NotNull AppBinary appBinary, @NotNull Long l, @Nullable Long l2, @NotNull String str, @NotNull String str2, @Nullable String str3, @Nullable List list) {
        this.jobId = str;
        this.installRequestId = str2;
        this.requestOrigin = str3;
        this.assetFileList = list;
        this.binary = appBinary;
        this.baseVersion = l;
        this.targetVersion = l2;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @NotNull
    /* renamed from: A36, reason: from getter */
    public final String getJobId() {
        return this.jobId;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @NotNull
    /* renamed from: A3o, reason: from getter */
    public final AppBinary getUpdatedBinary() {
        return this.binary;
    }
}
