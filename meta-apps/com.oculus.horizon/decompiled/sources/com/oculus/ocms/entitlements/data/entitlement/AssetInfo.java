package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.graphql.oculus.enums.GraphQLOCAssetFileType;
import com.oculus.ocms.entitlements.data.localapp.LocalAssetDatabaseConstants;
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

@Entity(foreignKeys = {@ForeignKey(childColumns = {"entitlement_record_id"}, entity = OculusEntitlement.class, onDelete = 5, parentColumns = {"record_id"})}, tableName = "asset_info")
@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u001c\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\b\u0007\u0018\u0000 62\u00020\u0001:\u00016B\u0095\u0001\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0006\u0012\u0006\u0010\b\u001a\u00020\u0006\u0012\u0006\u0010\t\u001a\u00020\u0006\u0012\n\u0010\n\u001a\u00060\u000bj\u0002`\f\u0012\u0006\u0010\r\u001a\u00020\u0006\u0012\u0006\u0010\u000e\u001a\u00020\u0003\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\b\u0010\u0011\u001a\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0012\u001a\u00020\u0013\u0012\u0006\u0010\u0014\u001a\u00020\u0013\u0012\b\u0010\u0015\u001a\u0004\u0018\u00010\u0006\u0012\b\u0010\u0016\u001a\u0004\u0018\u00010\u0006\u0012\b\u0010\u0017\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0018J\u0006\u0010/\u001a\u000200J\u0013\u00101\u001a\u00020\u00132\b\u00102\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u00103\u001a\u000204H\u0016J\b\u00105\u001a\u00020\u0006H\u0016R\u0016\u0010\u0005\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u001aR\u001e\u0010\u0004\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001b\u0010\u001c\"\u0004\b\u001d\u0010\u001eR\u0016\u0010\u000f\u001a\u00020\u00108\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001f\u0010 R\u0016\u0010\u0007\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b!\u0010\u001aR\u0016\u0010\u0014\u001a\u00020\u00138\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\"R\u0016\u0010\u0012\u001a\u00020\u00138\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\"R\u0018\u0010\u0015\u001a\u0004\u0018\u00010\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b#\u0010\u001aR\u0018\u0010\u0016\u001a\u0004\u0018\u00010\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b$\u0010\u001aR\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b%\u0010\u001aR\u0018\u0010\u0011\u001a\u0004\u0018\u00010\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b&\u0010\u001aR\u0016\u0010\t\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b'\u0010\u001aR\u0016\u0010\b\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b(\u0010\u001aR\u001e\u0010\u0002\u001a\u00020\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b)\u0010\u001c\"\u0004\b*\u0010\u001eR\u0016\u0010\u000e\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b+\u0010\u001cR\u001a\u0010\n\u001a\u00060\u000bj\u0002`\f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b,\u0010-R\u0016\u0010\r\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b.\u0010\u001a¨\u00067"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/AssetInfo;", "", "recordId", "", "entitlementRecordId", "assetId", "", "installedBinaryID", "packageName", "name", "type", "Lcom/oculus/graphql/oculus/enums/GraphQLOCAssetFileType;", "Lcom/oculus/ocms/entitlements/data/entitlement/AssetFileType;", "uri", "size", "iapStatus", "Lcom/oculus/ocms/entitlements/data/entitlement/IapStatus;", "metadata", "isRequired", "", "isDeferred", "languageCode", "languageEnglishName", "languageNativeName", "(JJLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/graphql/oculus/enums/GraphQLOCAssetFileType;Ljava/lang/String;JLcom/oculus/ocms/entitlements/data/entitlement/IapStatus;Ljava/lang/String;ZZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getAssetId", "()Ljava/lang/String;", "getEntitlementRecordId", "()J", "setEntitlementRecordId", "(J)V", "getIapStatus", "()Lcom/oculus/ocms/entitlements/data/entitlement/IapStatus;", "getInstalledBinaryID", "()Z", "getLanguageCode", "getLanguageEnglishName", "getLanguageNativeName", "getMetadata", "getName", "getPackageName", "getRecordId", "setRecordId", "getSize", "getType", "()Lcom/oculus/graphql/oculus/enums/GraphQLOCAssetFileType;", "getUri", "dumpToLog", "", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AssetInfo {

    @NotNull
    public static final String TAG = "AssetInfo";

    @ColumnInfo(name = "asset_id")
    @NotNull
    public final String assetId;

    @ColumnInfo(index = true, name = "entitlement_record_id")
    public long entitlementRecordId;

    @ColumnInfo(name = "iap_status")
    @NotNull
    public final IapStatus iapStatus;

    @ColumnInfo(name = AssetContract.AssetTableColumns.INSTALLED_BINARY_ID)
    @NotNull
    public final String installedBinaryID;

    @ColumnInfo(name = "is_deferred")
    public final boolean isDeferred;

    @ColumnInfo(name = LocalAssetDatabaseConstants.COLUMN_IS_REQUIRED)
    public final boolean isRequired;

    @ColumnInfo(name = AssetContract.AssetTableColumns.LANGUAGE_CODE)
    @Nullable
    public final String languageCode;

    @ColumnInfo(name = AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME)
    @Nullable
    public final String languageEnglishName;

    @ColumnInfo(name = AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME)
    @Nullable
    public final String languageNativeName;

    @ColumnInfo(name = "metadata")
    @Nullable
    public final String metadata;

    @ColumnInfo(name = "name")
    @NotNull
    public final String name;

    @ColumnInfo(name = "package_name")
    @NotNull
    public final String packageName;

    @PrimaryKey(autoGenerate = true)
    @ColumnInfo(name = "record_id")
    public long recordId;

    @ColumnInfo(name = "size")
    public final long size;

    @ColumnInfo(name = "type")
    @NotNull
    public final GraphQLOCAssetFileType type;

    @ColumnInfo(name = "uri")
    @NotNull
    public final String uri;

    public final boolean equals(@Nullable Object other) {
        if (other != null && (other instanceof AssetInfo)) {
            AssetInfo assetInfo = (AssetInfo) other;
            if (this.entitlementRecordId == assetInfo.entitlementRecordId && C03900dT.A0C(this.assetId, assetInfo.assetId) && C03900dT.A0C(this.installedBinaryID, assetInfo.installedBinaryID) && C03900dT.A0C(this.packageName, assetInfo.packageName) && C03900dT.A0C(this.name, assetInfo.name) && this.type == assetInfo.type && C03900dT.A0C(this.uri, assetInfo.uri) && this.size == assetInfo.size && this.iapStatus == assetInfo.iapStatus && C03900dT.A0C(this.metadata, assetInfo.metadata) && this.isRequired == assetInfo.isRequired && this.isDeferred == assetInfo.isDeferred && C03900dT.A0C(this.languageCode, assetInfo.languageCode) && C03900dT.A0C(this.languageEnglishName, assetInfo.languageEnglishName) && C03900dT.A0C(this.languageNativeName, assetInfo.languageNativeName)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return this.assetId.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        boolean z = true;
        for (C03s c03s : KClasses.getDeclaredMemberProperties(new C006106k(AssetInfo.class))) {
            if (z) {
                z = false;
            } else {
                sbA0b.append(",");
            }
            C08520qb.A1S(c03s, this, sbA0b, c03s);
        }
        String string = sbA0b.toString();
        C03900dT.A03(string);
        String strA09 = C003303x.A09("AssetInfo(", string, ")");
        C03900dT.A03(strA09);
        return strA09;
    }

    public /* synthetic */ AssetInfo(GraphQLOCAssetFileType graphQLOCAssetFileType, IapStatus iapStatus, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, long j, boolean z, boolean z2) {
        C03900dT.A01(4, str2);
        C03900dT.A01(5, str3);
        C03900dT.A01(10, iapStatus);
        this.recordId = 0L;
        this.entitlementRecordId = 0L;
        this.assetId = str;
        this.installedBinaryID = str2;
        this.packageName = str3;
        this.name = str4;
        this.type = graphQLOCAssetFileType;
        this.uri = str5;
        this.size = j;
        this.iapStatus = iapStatus;
        this.metadata = str6;
        this.isRequired = z;
        this.isDeferred = z2;
        this.languageCode = str7;
        this.languageEnglishName = str8;
        this.languageNativeName = str9;
    }
}
