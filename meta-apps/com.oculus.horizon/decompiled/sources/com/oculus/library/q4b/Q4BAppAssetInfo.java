package com.oculus.library.q4b;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.ConstantKt;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(primaryKeys = {"asset_id"}, tableName = "asset_info")
@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0014\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BC\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\u0003\u0012\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b¢\u0006\u0002\u0010\rJ\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0006HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\f0\u000bHÆ\u0003JU\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00062\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\u00032\b\b\u0002\u0010\t\u001a\u00020\u00032\u000e\b\u0002\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bHÆ\u0001J\u0013\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010#\u001a\u00020$HÖ\u0001J\t\u0010%\u001a\u00020\u0003HÖ\u0001R\u0016\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000fR\u0016\u0010\t\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000fR\u0016\u0010\b\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u000fR\u0016\u0010\u0007\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000fR\u001c\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0016\u0010\u0005\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017¨\u0006&"}, d2 = {"Lcom/oculus/library/q4b/Q4BAppAssetInfo;", "", "assetId", "", "appId", "lastUpdatedOnBackend", "", "fileName", "downloadUrl", "contentHash", "headers", "", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "(Ljava/lang/String;Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;)V", "getAppId", "()Ljava/lang/String;", "getAssetId", "getContentHash", "getDownloadUrl", "getFileName", "getHeaders", "()Ljava/util/List;", "getLastUpdatedOnBackend", "()J", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final /* data */ class Q4BAppAssetInfo {

    @ColumnInfo(name = "app_id")
    @NotNull
    public final String appId;

    @ColumnInfo(name = "asset_id")
    @NotNull
    public final String assetId;

    @ColumnInfo(name = "content_hash")
    @NotNull
    public final String contentHash;

    @ColumnInfo(name = ConstantKt.colDownloadUrl)
    @NotNull
    public final String downloadUrl;

    @ColumnInfo(name = OCMSLibraryContract.ASSETS_PATH_BY_FILENAME)
    @NotNull
    public final String fileName;

    @ColumnInfo(name = "headers")
    @NotNull
    public final List<Q4BConfigHeader> headers;

    @ColumnInfo(name = "last_updated_on_backend")
    public final long lastUpdatedOnBackend;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof Q4BAppAssetInfo) {
                Q4BAppAssetInfo q4BAppAssetInfo = (Q4BAppAssetInfo) other;
                if (!C03900dT.A0C(this.assetId, q4BAppAssetInfo.assetId) || !C03900dT.A0C(this.appId, q4BAppAssetInfo.appId) || this.lastUpdatedOnBackend != q4BAppAssetInfo.lastUpdatedOnBackend || !C03900dT.A0C(this.fileName, q4BAppAssetInfo.fileName) || !C03900dT.A0C(this.downloadUrl, q4BAppAssetInfo.downloadUrl) || !C03900dT.A0C(this.contentHash, q4BAppAssetInfo.contentHash) || !C03900dT.A0C(this.headers, q4BAppAssetInfo.headers)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08540qd.A05(this.headers, C08520qb.A07(this.contentHash, C08520qb.A07(this.downloadUrl, C08520qb.A07(this.fileName, C08520qb.A02(C08520qb.A07(this.appId, C08540qd.A06(this.assetId)), this.lastUpdatedOnBackend)))));
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Q4BAppAssetInfo(assetId=");
        sbA0f.append(this.assetId);
        sbA0f.append(", appId=");
        sbA0f.append(this.appId);
        sbA0f.append(", lastUpdatedOnBackend=");
        sbA0f.append(this.lastUpdatedOnBackend);
        sbA0f.append(", fileName=");
        sbA0f.append(this.fileName);
        sbA0f.append(", downloadUrl=");
        sbA0f.append(this.downloadUrl);
        sbA0f.append(", contentHash=");
        sbA0f.append(this.contentHash);
        sbA0f.append(", headers=");
        sbA0f.append(this.headers);
        return C08520qb.A0l(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Lcom/oculus/library/q4b/Q4BConfigHeader;>;)V */
    public Q4BAppAssetInfo(@NotNull String str, @NotNull String str2, String str3, @NotNull String str4, @NotNull String str5, @NotNull List list, @NotNull long j) {
        C08520qb.A1F(str, str2);
        C08520qb.A1H(str3, str4, str5, list);
        this.assetId = str;
        this.appId = str2;
        this.lastUpdatedOnBackend = j;
        this.fileName = str3;
        this.downloadUrl = str4;
        this.contentHash = str5;
        this.headers = list;
    }
}
