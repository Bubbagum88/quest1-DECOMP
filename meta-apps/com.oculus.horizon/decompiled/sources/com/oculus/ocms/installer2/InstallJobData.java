package com.oculus.ocms.installer2;

import android.os.ResultReceiver;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.entitlement_ext.AppBinary;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0016\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BK\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n\u0012\b\b\u0002\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rJ\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u001a\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u001c\u001a\u0004\u0018\u00010\bHÆ\u0003J\u000b\u0010\u001d\u001a\u0004\u0018\u00010\nHÆ\u0003J\t\u0010\u001e\u001a\u00020\fHÆ\u0003JU\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\b2\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u000b\u001a\u00020\fHÆ\u0001J\u0013\u0010 \u001a\u00020\f2\b\u0010!\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\"\u001a\u00020#HÖ\u0001J\t\u0010$\u001a\u00020\u0003HÖ\u0001R\u0013\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\u0012R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0011R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0011R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0011R\u0013\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017¨\u0006%"}, d2 = {"Lcom/oculus/ocms/installer2/InstallJobData;", "", "packageName", "", "jobId", "requestOrigin", "installRequestId", "callback", "Landroid/os/ResultReceiver;", "updatedBinaryInfo", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "isUpdate", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;Z)V", "getCallback", "()Landroid/os/ResultReceiver;", "getInstallRequestId", "()Ljava/lang/String;", "()Z", "getJobId", "getPackageName", "getRequestOrigin", "getUpdatedBinaryInfo", "()Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class InstallJobData {

    @Nullable
    public final ResultReceiver callback;

    @NotNull
    public final String installRequestId;
    public final boolean isUpdate;

    @NotNull
    public final String jobId;

    @NotNull
    public final String packageName;

    @Nullable
    public final String requestOrigin;

    @Nullable
    public final AppBinary updatedBinaryInfo;

    public InstallJobData(@NotNull ResultReceiver resultReceiver, @NotNull AppBinary appBinary, @Nullable String str, @NotNull String str2, @Nullable String str3, @Nullable String str4, boolean z) {
        C03900dT.A01(1, str);
        C03900dT.A01(4, str4);
        this.packageName = str;
        this.jobId = str2;
        this.requestOrigin = str3;
        this.installRequestId = str4;
        this.callback = resultReceiver;
        this.updatedBinaryInfo = appBinary;
        this.isUpdate = z;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof InstallJobData) {
                InstallJobData installJobData = (InstallJobData) other;
                if (!C03900dT.A0C(this.packageName, installJobData.packageName) || !C03900dT.A0C(this.jobId, installJobData.jobId) || !C03900dT.A0C(this.requestOrigin, installJobData.requestOrigin) || !C03900dT.A0C(this.installRequestId, installJobData.installRequestId) || !C03900dT.A0C(this.callback, installJobData.callback) || !C03900dT.A0C(this.updatedBinaryInfo, installJobData.updatedBinaryInfo) || this.isUpdate != installJobData.isUpdate) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int iA07 = C08520qb.A07(this.installRequestId, (C08520qb.A07(this.jobId, C08540qd.A06(this.packageName)) + C08520qb.A06(this.requestOrigin)) * 31);
        ResultReceiver resultReceiver = this.callback;
        int iHashCode = (iA07 + (resultReceiver == null ? 0 : resultReceiver.hashCode())) * 31;
        AppBinary appBinary = this.updatedBinaryInfo;
        int iHashCode2 = (iHashCode + (appBinary != null ? appBinary.hashCode() : 0)) * 31;
        boolean z = this.isUpdate;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return iHashCode2 + i;
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("InstallJobData(packageName=");
        sbA0f.append(this.packageName);
        sbA0f.append(", jobId=");
        sbA0f.append(this.jobId);
        sbA0f.append(", requestOrigin=");
        sbA0f.append(this.requestOrigin);
        sbA0f.append(", installRequestId=");
        sbA0f.append(this.installRequestId);
        sbA0f.append(", callback=");
        sbA0f.append(this.callback);
        sbA0f.append(", updatedBinaryInfo=");
        sbA0f.append(this.updatedBinaryInfo);
        sbA0f.append(", isUpdate=");
        sbA0f.append(this.isUpdate);
        return C08520qb.A0l(sbA0f);
    }
}
