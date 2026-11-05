package com.oculus.ocms.entitlements.data.entitlement;

import androidx.core.content.FileProvider;
import androidx.room.ColumnInfo;
import androidx.room.Embedded;
import androidx.room.PrimaryKey;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import java.util.Arrays;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C006106k;
import kotlin.C03900dT;
import kotlin.C03s;
import kotlin.C08520qb;
import kotlin.Metadata;
import kotlin.reflect.full.KClasses;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u001c\b&\u0018\u00002\u00020\u0001B{\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\u0005\u0012\u0006\u0010\b\u001a\u00020\t\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\b\u0010\r\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u000e\u001a\u00020\f\u0012\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00050\u0010\u0012\u0006\u0010\u0011\u001a\u00020\u0012\u0012\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014\u0012\u0006\u0010\u0015\u001a\u00020\u0016¢\u0006\u0002\u0010\u0017J\u0013\u0010.\u001a\u00020\u00122\b\u0010/\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u00100\u001a\u00020\fH\u0016J\b\u00101\u001a\u00020\u0005H\u0016R\u0016\u0010\u0015\u001a\u00020\u00168\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0018\u0010\n\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u0016\u0010\u0006\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001bR\u0016\u0010\b\u001a\u00020\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u001eR\u0016\u0010\u0011\u001a\u00020\u00128\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u001fR\u001c\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00050\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b \u0010!R\u0016\u0010\u000e\u001a\u00020\f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\"\u0010#R\u0018\u0010\u0013\u001a\u0004\u0018\u00010\u00148\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b$\u0010%R\u0016\u0010\u000b\u001a\u00020\f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b&\u0010#R\u0018\u0010\r\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b'\u0010\u001bR\u0016\u0010\u0007\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b(\u0010\u001bR\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b)\u0010*\"\u0004\b+\u0010,R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b-\u0010\u001b¨\u00062"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "", "recordId", "", "userId", "", "entitlementId", "packageName", "entitlementOrigin", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", FileProvider.DISPLAYNAME_FIELD, "latestVersionCode", "", "latestVersionName", "latestTargetSdkVersion", "latestPermissions", "", "isInstallableOnExternalStorage", "", "latestUpdateInfo", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "appManagementOperation", "Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;", "(JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;Ljava/lang/String;ILjava/lang/String;ILjava/util/List;ZLcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;)V", "getAppManagementOperation", "()Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;", "getDisplayName", "()Ljava/lang/String;", "getEntitlementId", "getEntitlementOrigin", "()Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "()Z", "getLatestPermissions", "()Ljava/util/List;", "getLatestTargetSdkVersion", "()I", "getLatestUpdateInfo", "()Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementUpdateInfo;", "getLatestVersionCode", "getLatestVersionName", "getPackageName", "getRecordId", "()J", "setRecordId", "(J)V", "getUserId", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "toString", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class Entitlement {

    @ColumnInfo(name = "app_management_operation")
    @NotNull
    public final AppManagementOperation appManagementOperation;

    @ColumnInfo(name = "display_name")
    @Nullable
    public final String displayName;

    @ColumnInfo(name = "entitlement_id")
    @NotNull
    public final String entitlementId;

    @ColumnInfo(name = "entitlement_origin")
    @NotNull
    public final EntitlementOrigin entitlementOrigin;

    @ColumnInfo(name = "is_installable_on_external_storage")
    public final boolean isInstallableOnExternalStorage;

    @ColumnInfo(name = "latest_permissions")
    @NotNull
    public final List<String> latestPermissions;

    @ColumnInfo(name = "latest_target_sdk_version")
    public final int latestTargetSdkVersion;

    @Embedded
    @Nullable
    public final EntitlementUpdateInfo latestUpdateInfo;

    @ColumnInfo(name = "latest_version_code")
    public final int latestVersionCode;

    @ColumnInfo(name = "latest_version_name")
    @Nullable
    public final String latestVersionName;

    @ColumnInfo(name = "package_name")
    @NotNull
    public final String packageName;

    @PrimaryKey(autoGenerate = true)
    @ColumnInfo(name = "record_id")
    public long recordId = 0;

    @ColumnInfo(name = "user_id")
    @NotNull
    public final String userId;

    public boolean equals(@Nullable Object other) {
        if (other == null || !(other instanceof Entitlement)) {
            return false;
        }
        Entitlement entitlement = (Entitlement) other;
        if (!C03900dT.A0C(this.userId, entitlement.userId) || !C03900dT.A0C(this.entitlementId, entitlement.entitlementId) || !C03900dT.A0C(this.packageName, entitlement.packageName) || this.entitlementOrigin != entitlement.entitlementOrigin || !C03900dT.A0C(this.displayName, entitlement.displayName) || this.latestVersionCode != entitlement.latestVersionCode || !C03900dT.A0C(this.latestVersionName, entitlement.latestVersionName) || this.latestTargetSdkVersion != entitlement.latestTargetSdkVersion || !Arrays.equals(this.latestPermissions.toArray(new String[0]), entitlement.latestPermissions.toArray(new String[0])) || this.isInstallableOnExternalStorage != entitlement.isInstallableOnExternalStorage) {
            return false;
        }
        EntitlementUpdateInfo entitlementUpdateInfo = this.latestUpdateInfo;
        String str = entitlementUpdateInfo != null ? entitlementUpdateInfo.latestBinaryId : null;
        EntitlementUpdateInfo entitlementUpdateInfo2 = entitlement.latestUpdateInfo;
        if (!C03900dT.A0C(str, entitlementUpdateInfo2 != null ? entitlementUpdateInfo2.latestBinaryId : null)) {
            return false;
        }
        EntitlementUpdateInfo entitlementUpdateInfo3 = this.latestUpdateInfo;
        String str2 = entitlementUpdateInfo3 != null ? entitlementUpdateInfo3.latestBinaryUri : null;
        EntitlementUpdateInfo entitlementUpdateInfo4 = entitlement.latestUpdateInfo;
        return C03900dT.A0C(str2, entitlementUpdateInfo4 != null ? entitlementUpdateInfo4.latestBinaryUri : null) && this.appManagementOperation == entitlement.appManagementOperation;
    }

    public /* synthetic */ Entitlement(AppManagementOperation appManagementOperation, EntitlementUpdateInfo entitlementUpdateInfo, EntitlementOrigin entitlementOrigin, String str, String str2, String str3, String str4, String str5, List list, int i, int i2, boolean z) {
        this.userId = str;
        this.entitlementId = str2;
        this.packageName = str3;
        this.entitlementOrigin = entitlementOrigin;
        this.displayName = str4;
        this.latestVersionCode = i;
        this.latestVersionName = str5;
        this.latestTargetSdkVersion = i2;
        this.latestPermissions = list;
        this.isInstallableOnExternalStorage = z;
        this.latestUpdateInfo = entitlementUpdateInfo;
        this.appManagementOperation = appManagementOperation;
    }

    public final int hashCode() {
        return this.entitlementId.hashCode();
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        boolean z = true;
        for (C03s c03s : KClasses.getDeclaredMemberProperties(new C006106k(Entitlement.class))) {
            if (z) {
                z = false;
            } else {
                sbA0b.append(",");
            }
            C08520qb.A1S(c03s, this, sbA0b, c03s);
        }
        String string = sbA0b.toString();
        C03900dT.A03(string);
        String strA09 = C003303x.A09("Entitlement(", string, ")");
        C03900dT.A03(strA09);
        return strA09;
    }
}
