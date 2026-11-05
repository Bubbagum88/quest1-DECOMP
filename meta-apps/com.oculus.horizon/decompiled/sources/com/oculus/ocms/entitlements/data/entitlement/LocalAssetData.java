package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(foreignKeys = {@ForeignKey(childColumns = {LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME}, entity = LocalAppData.class, onDelete = 5, parentColumns = {"package_name"})}, tableName = "local_asset_data")
@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\t\n\u0002\b\u0019\n\u0002\u0010\b\n\u0002\b\u0003\b\u0087\b\u0018\u0000 %2\u00020\u0001:\u0001%B1\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0007HÆ\u0003J\t\u0010\u001e\u001a\u00020\tHÆ\u0003J;\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\tHÆ\u0001J\u0013\u0010 \u001a\u00020\u00072\b\u0010!\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\t\u0010\"\u001a\u00020#HÖ\u0001J\t\u0010$\u001a\u00020\u0003HÖ\u0001R\u001e\u0010\u0004\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\f\"\u0004\b\u0010\u0010\u000eR\u001e\u0010\b\u001a\u00020\t8\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u001e\u0010\u0006\u001a\u00020\u00078\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0006\u0010\u0015\"\u0004\b\u0016\u0010\u0017R\u001e\u0010\u0005\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0018\u0010\f\"\u0004\b\u0019\u0010\u000e¨\u0006&"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/LocalAssetData;", "", "assetId", "", "assetFilePath", "packageName", "isRequired", "", "assetSizeBytes", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJ)V", "getAssetFilePath", "()Ljava/lang/String;", "setAssetFilePath", "(Ljava/lang/String;)V", "getAssetId", "setAssetId", "getAssetSizeBytes", "()J", "setAssetSizeBytes", "(J)V", "()Z", "setRequired", "(Z)V", "getPackageName", "setPackageName", "component1", "component2", "component3", "component4", "component5", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class LocalAssetData {

    @NotNull
    public static final String TAG = "LocalAssetData";

    @ColumnInfo(name = LocalAssetDatabaseConstants.COLUMN_ASSET_FILE_PATH)
    @NotNull
    public String assetFilePath;

    @PrimaryKey
    @ColumnInfo(name = "asset_id")
    @NotNull
    public String assetId;

    @ColumnInfo(name = LocalAssetDatabaseConstants.COLUMN_ASSET_SIZE_BYTES)
    public long assetSizeBytes;

    @ColumnInfo(name = LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED)
    public boolean isRequired;

    @ColumnInfo(name = LocalAssetDatabaseConstants.COLUMN_ASSET_PACKAGE_NAME)
    @NotNull
    public String packageName;

    public final boolean equals(@Nullable Object other) {
        if (other != null && (other instanceof LocalAssetData)) {
            LocalAssetData localAssetData = (LocalAssetData) other;
            if (C03900dT.A0C(this.assetId, localAssetData.assetId) && C03900dT.A0C(this.assetFilePath, localAssetData.assetFilePath) && C03900dT.A0C(this.packageName, localAssetData.packageName) && this.isRequired == localAssetData.isRequired && this.assetSizeBytes == localAssetData.assetSizeBytes) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int iA07 = C08520qb.A07(this.packageName, C08520qb.A07(this.assetFilePath, C08540qd.A06(this.assetId)));
        boolean z = this.isRequired;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return ((iA07 + i) * 31) + Long.valueOf(this.assetSizeBytes).hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("LocalAssetData(assetId=");
        sbA0f.append(this.assetId);
        sbA0f.append(", assetFilePath=");
        sbA0f.append(this.assetFilePath);
        sbA0f.append(", packageName=");
        sbA0f.append(this.packageName);
        sbA0f.append(", isRequired=");
        sbA0f.append(this.isRequired);
        sbA0f.append(", assetSizeBytes=");
        sbA0f.append(this.assetSizeBytes);
        return C08520qb.A0l(sbA0f);
    }

    public LocalAssetData(@NotNull String str, @NotNull String str2, @NotNull String str3, long j, boolean z) {
        C08520qb.A1F(str, str2);
        C03900dT.A01(3, str3);
        this.assetId = str;
        this.assetFilePath = str2;
        this.packageName = str3;
        this.isRequired = z;
        this.assetSizeBytes = j;
    }
}
