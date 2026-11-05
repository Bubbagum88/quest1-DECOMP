package com.oculus.library.q4b;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.ocms.db_schema.ConstantKt;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(primaryKeys = {"app_id"}, tableName = "app_update_info")
@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0010\t\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0019\n\u0002\u0010\u000b\n\u0002\b\u0004\b\u0087\b\u0018\u00002\u00020\u0001BS\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\t\u0012\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b\u0012\u0006\u0010\r\u001a\u00020\t\u0012\u0006\u0010\u000e\u001a\u00020\u000f¢\u0006\u0002\u0010\u0010J\t\u0010\u001e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001f\u001a\u00020\u0003HÆ\u0003J\t\u0010 \u001a\u00020\u0003HÆ\u0003J\t\u0010!\u001a\u00020\u0003HÆ\u0003J\t\u0010\"\u001a\u00020\u0003HÆ\u0003J\t\u0010#\u001a\u00020\tHÆ\u0003J\u000f\u0010$\u001a\b\u0012\u0004\u0012\u00020\f0\u000bHÆ\u0003J\t\u0010%\u001a\u00020\tHÆ\u0003J\t\u0010&\u001a\u00020\u000fHÆ\u0003Ji\u0010'\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\t2\u000e\b\u0002\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b2\b\b\u0002\u0010\r\u001a\u00020\t2\b\b\u0002\u0010\u000e\u001a\u00020\u000fHÆ\u0001J\u0013\u0010(\u001a\u00020)2\b\u0010*\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010+\u001a\u00020\u000fHÖ\u0001J\t\u0010,\u001a\u00020\u0003HÖ\u0001R\u0016\u0010\r\u001a\u00020\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0016\u0010\u0007\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0014R\u0016\u0010\u0005\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0014R\u0016\u0010\u0006\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0014R\u001c\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0016\u0010\b\u001a\u00020\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0012R\u0016\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0014R\u0016\u0010\u000e\u001a\u00020\u000f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001d¨\u0006-"}, d2 = {"Lcom/oculus/library/q4b/Q4BAppInfo;", "", "appId", "", "packageName", "downloadUrl", "fileName", "contentHash", "lastUpdated", "", "headers", "", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "appBinaryLastUpdated", "updateType", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLjava/util/List;JI)V", "getAppBinaryLastUpdated", "()J", "getAppId", "()Ljava/lang/String;", "getContentHash", "getDownloadUrl", "getFileName", "getHeaders", "()Ljava/util/List;", "getLastUpdated", "getPackageName", "getUpdateType", "()I", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "toString", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final /* data */ class Q4BAppInfo {

    @ColumnInfo(name = "app_binary_last_updated")
    public final long appBinaryLastUpdated;

    @ColumnInfo(name = "app_id")
    @NotNull
    public final String appId;

    @ColumnInfo(name = "content_hash")
    @NotNull
    public final String contentHash;

    @ColumnInfo(name = ConstantKt.colDownloadUrl)
    @NotNull
    public final String downloadUrl;

    @ColumnInfo(name = "file_name")
    @NotNull
    public final String fileName;

    @ColumnInfo(name = "headers")
    @NotNull
    public final List<Q4BConfigHeader> headers;

    @ColumnInfo(name = "last_updated")
    public final long lastUpdated;

    @ColumnInfo(name = "package_name")
    @NotNull
    public final String packageName;

    @ColumnInfo(name = InstallerAnalytics.Extras.UPDATE_TYPE)
    public final int updateType;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof Q4BAppInfo) {
                Q4BAppInfo q4BAppInfo = (Q4BAppInfo) other;
                if (!C03900dT.A0C(this.appId, q4BAppInfo.appId) || !C03900dT.A0C(this.packageName, q4BAppInfo.packageName) || !C03900dT.A0C(this.downloadUrl, q4BAppInfo.downloadUrl) || !C03900dT.A0C(this.fileName, q4BAppInfo.fileName) || !C03900dT.A0C(this.contentHash, q4BAppInfo.contentHash) || this.lastUpdated != q4BAppInfo.lastUpdated || !C03900dT.A0C(this.headers, q4BAppInfo.headers) || this.appBinaryLastUpdated != q4BAppInfo.appBinaryLastUpdated || this.updateType != q4BAppInfo.updateType) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08520qb.A02(C08540qd.A05(this.headers, C08520qb.A02(C08520qb.A07(this.contentHash, C08520qb.A07(this.fileName, C08520qb.A07(this.downloadUrl, C08520qb.A07(this.packageName, C08540qd.A06(this.appId))))), this.lastUpdated)) * 31, this.appBinaryLastUpdated) + Integer.valueOf(this.updateType).hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Q4BAppInfo(appId=");
        sbA0f.append(this.appId);
        sbA0f.append(", packageName=");
        sbA0f.append(this.packageName);
        sbA0f.append(", downloadUrl=");
        sbA0f.append(this.downloadUrl);
        sbA0f.append(", fileName=");
        sbA0f.append(this.fileName);
        sbA0f.append(", contentHash=");
        sbA0f.append(this.contentHash);
        sbA0f.append(", lastUpdated=");
        sbA0f.append(this.lastUpdated);
        sbA0f.append(", headers=");
        sbA0f.append(this.headers);
        sbA0f.append(", appBinaryLastUpdated=");
        sbA0f.append(this.appBinaryLastUpdated);
        sbA0f.append(", updateType=");
        sbA0f.append(this.updateType);
        return C08520qb.A0l(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLjava/util/List<Lcom/oculus/library/q4b/Q4BConfigHeader;>;JI)V */
    public Q4BAppInfo(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, @NotNull String str5, List list, @NotNull int i, long j, long j2) {
        C08520qb.A1F(str, str2);
        C08530qc.A19(str3, str4);
        C03900dT.A01(5, str5);
        C03900dT.A01(7, list);
        this.appId = str;
        this.packageName = str2;
        this.downloadUrl = str3;
        this.fileName = str4;
        this.contentHash = str5;
        this.lastUpdated = j;
        this.headers = list;
        this.appBinaryLastUpdated = j2;
        this.updateType = i;
    }
}
