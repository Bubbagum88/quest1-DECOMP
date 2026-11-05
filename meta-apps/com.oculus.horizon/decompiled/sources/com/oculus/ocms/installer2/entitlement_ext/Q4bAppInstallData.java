package com.oculus.ocms.installer2.entitlement_ext;

import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.library.q4b.Q4BAppAssetInfo;
import com.oculus.library.q4b.Q4BAppInfo;
import com.oculus.library.q4b.Q4BConfigHeader;
import com.oculus.library.q4b.Q4BUpdateInfo;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.TaskFileType;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0018\u0002\n\u0002\b\f\u0018\u0000 &2\u00020\u0001:\u0001&B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b\u0012\b\u0010\t\u001a\u0004\u0018\u00010\n\u0012\b\u0010\u000b\u001a\u0004\u0018\u00010\n¢\u0006\u0002\u0010\fJ\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\n2\u0006\u0010\u0015\u001a\u00020\u0003H\u0007J\u001e\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00130\u00172\u0006\u0010\u0014\u001a\u00020\n2\u0006\u0010\u0015\u001a\u00020\u0003H\u0007J$\u0010\u0018\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00030\u00192\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\u001b\u0018\u00010\u0017H\u0007J.\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00130\u00172\u0006\u0010\u0014\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u00032\u0006\u0010\u001e\u001a\u00020\u00032\u0006\u0010\u001f\u001a\u00020\u000fH\u0016J\n\u0010 \u001a\u0004\u0018\u00010\u0011H\u0007J\b\u0010!\u001a\u00020\nH\u0016J\b\u0010\"\u001a\u00020\u000fH\u0016J\b\u0010#\u001a\u00020\u0003H\u0016J\b\u0010$\u001a\u00020\nH\u0016J\n\u0010%\u001a\u0004\u0018\u00010\u0011H\u0016R\u0012\u0010\t\u001a\u0004\u0018\u00010\nX\u0082\u0004¢\u0006\u0004\n\u0002\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u000b\u001a\u0004\u0018\u00010\nX\u0082\u0004¢\u0006\u0004\n\u0002\u0010\rR\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006'"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/Q4bAppInstallData;", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "jobId", "", "installRequestId", "q4BUpdateInfo", "Lcom/oculus/library/q4b/Q4BUpdateInfo;", "priority", "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "baseVersion", "", "targetVersion", "(Ljava/lang/String;Ljava/lang/String;Lcom/oculus/library/q4b/Q4BUpdateInfo;Lcom/oculus/ocms/installer2/common/InstallTaskPriority;Ljava/lang/Long;Ljava/lang/Long;)V", "Ljava/lang/Long;", "isUpdate", "", "updatedBinary", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "asApkBinaryInstallerTask", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "timestamp", "path", "asAssetBinaryInstallerTaskList", "", "buildConfigHeaders", "", "configHeaders", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "buildInstallerTasks", "apkPath", "assetPath", "forceFullInstall", "buildUpdatedBinary", "getBaseVersion", "getIsUpdate", "getJobId", "getTargetVersion", "getUpdatedBinary", "Companion", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4bAppInstallData implements InstallData {

    @NotNull
    public static final String ACCEPT_KEY = "Accept";

    @NotNull
    public static final String ANDROID_PACKAGE_ACCEPT = "application/vnd.android.package-archive";
    public static final long EMPTY_VERSION_CODE = -1;

    @NotNull
    public static final String OCTET_STREAM_ACCEPT = "application/octet-stream";

    @Nullable
    public final Long baseVersion;

    @NotNull
    public final String installRequestId;
    public final boolean isUpdate;

    @NotNull
    public final String jobId;

    @NotNull
    public final InstallTaskPriority priority;

    @NotNull
    public final Q4BUpdateInfo q4BUpdateInfo;

    @Nullable
    public final Long targetVersion;

    @Nullable
    public final AppBinary updatedBinary;

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Ljava/lang/String;Z)Ljava/util/List<Lcom/oculus/ocms/db_schema/InstallerTaskRecord;>; */
    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    @NotNull
    public final List A1T(String str, @NotNull String str2, @NotNull long j, boolean z) {
        C08520qb.A1F(str, str2);
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Q4BAppInfo q4BAppInfo = this.q4BUpdateInfo.q4BAppInfo;
        String str3 = q4BAppInfo.packageName;
        String strA04 = C003303x.A04(str, str3, '/');
        List<Q4BConfigHeader> list = q4BAppInfo.headers;
        String str4 = this.jobId;
        String str5 = this.installRequestId;
        String str6 = q4BAppInfo.downloadUrl;
        String str7 = q4BAppInfo.appId;
        TaskFileType taskFileType = TaskFileType.APK;
        String str8 = q4BAppInfo.contentHash;
        InstallTaskPriority installTaskPriority = this.priority;
        InstallTaskState installTaskState = InstallTaskState.Ready;
        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.Created;
        boolean z2 = this.isUpdate;
        RequestOrigin requestOrigin = RequestOrigin.Q4B;
        arrayListA0j.add(new InstallerTaskRecord(installTaskPriority, installTaskState, installTaskStatusCode, taskFileType, str4, str7, "", str6, str3, strA04, strA04, "", "", str8, "", requestOrigin.toString(), str5, A00(list), 0, 0, j, j, 0L, 0L, 0L, false, z2));
        ArrayList arrayListA0j2 = AnonymousClass000.A0j();
        for (Q4BAppAssetInfo q4BAppAssetInfo : this.q4BUpdateInfo.assetList) {
            String strA042 = C003303x.A04(str2, q4BAppAssetInfo.fileName, '/');
            List<Q4BConfigHeader> list2 = q4BAppAssetInfo.headers;
            String str9 = this.jobId;
            String str10 = this.installRequestId;
            String str11 = q4BAppAssetInfo.downloadUrl;
            String str12 = q4BAppAssetInfo.assetId;
            String str13 = this.q4BUpdateInfo.q4BAppInfo.packageName;
            TaskFileType taskFileType2 = TaskFileType.ASSET;
            String str14 = q4BAppAssetInfo.contentHash;
            arrayListA0j2.add(new InstallerTaskRecord(this.priority, installTaskState, installTaskStatusCode, taskFileType2, str9, str12, "", str11, str13, strA042, strA042, "", "", str14, "", requestOrigin.toString(), str10, A00(list2), 0, 0, j, j, 0L, 0L, 0L, false, this.isUpdate));
        }
        arrayListA0j.addAll(arrayListA0j2);
        return arrayListA0j;
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    public final long A2a() {
        return C08530qc.A02(this.baseVersion);
    }

    @Override // com.oculus.ocms.installer2.entitlement_ext.InstallData
    public final long A3m() {
        return C08530qc.A02(this.targetVersion);
    }

    public Q4bAppInstallData(@NotNull Q4BUpdateInfo q4BUpdateInfo, @NotNull InstallTaskPriority installTaskPriority, @NotNull Long l, @NotNull Long l2, @Nullable String str, @Nullable String str2) {
        this.jobId = str;
        this.installRequestId = str2;
        this.q4BUpdateInfo = q4BUpdateInfo;
        this.priority = installTaskPriority;
        this.baseVersion = l;
        this.targetVersion = l2;
        Q4BAppInfo q4BAppInfo = q4BUpdateInfo.q4BAppInfo;
        this.isUpdate = AnonymousClass000.A1M(q4BAppInfo.updateType);
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        List<Q4BAppAssetInfo> list = q4BUpdateInfo.assetList;
        String str3 = q4BAppInfo.packageName;
        for (Q4BAppAssetInfo q4BAppAssetInfo : list) {
            arrayListA0j.add(new AssetFile(str3, q4BAppAssetInfo.assetId, q4BAppAssetInfo.fileName, q4BAppAssetInfo.downloadUrl, q4BAppAssetInfo.contentHash, 0L));
        }
        this.updatedBinary = new AppBinary(null, str3, this.q4BUpdateInfo.q4BAppInfo.appId, "", arrayListA0j, 0L, C08530qc.A02(this.targetVersion));
    }

    @VisibleForTesting(otherwise = 2)
    @NotNull
    public static final Map<String, String> A00(@Nullable List<Q4BConfigHeader> list) {
        Collection collectionA0t;
        HashMap mapA0l = AnonymousClass000.A0l();
        if (list != null) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            for (Q4BConfigHeader q4BConfigHeader : list) {
                String str = q4BConfigHeader.key;
                String str2 = q4BConfigHeader.value;
                if ("Accept".equals(str)) {
                    if (str2 != null && str2.length() != 0) {
                        Pattern patternCompile = Pattern.compile(",");
                        C03900dT.A03(patternCompile);
                        Matcher matcher = patternCompile.matcher(str2);
                        if (matcher.find()) {
                            ArrayList arrayListA0k = AnonymousClass000.A0k(10);
                            int iEnd = 0;
                            do {
                                arrayListA0k.add(str2.subSequence(iEnd, matcher.start()).toString());
                                iEnd = matcher.end();
                            } while (matcher.find());
                            arrayListA0k.add(str2.subSequence(iEnd, str2.length()).toString());
                            collectionA0t = arrayListA0k;
                        } else {
                            collectionA0t = C08540qd.A0t(str2.toString());
                        }
                        for (String str3 : (String[]) collectionA0t.toArray(new String[0])) {
                            if (!ANDROID_PACKAGE_ACCEPT.equals(str3) && !"application/octet-stream".equals(str3)) {
                                sbA0b.append(str3);
                                sbA0b.append(", ");
                            }
                        }
                    }
                } else {
                    mapA0l.put(str, str2);
                }
            }
            C08540qd.A1O(ANDROID_PACKAGE_ACCEPT, ", ", "application/octet-stream", sbA0b);
            String strA0U = AnonymousClass000.A0U(", ", sbA0b);
            C03900dT.A03(strA0U);
            mapA0l.put("Accept", strA0U);
        }
        return mapA0l;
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
}
