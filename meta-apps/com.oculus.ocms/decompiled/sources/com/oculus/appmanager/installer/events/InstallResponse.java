package com.oculus.appmanager.installer.events;

import com.google.common.base.MoreObjects;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class InstallResponse extends EventCommonBase {
    public final String actualPackageName;
    public final String errorMsg;
    public final InstallerResult installerResult;
    public final boolean isSuccess;
    public final boolean isUpdate;
    public final long updateId;
    public final int versionCode;

    @Override // com.oculus.appmanager.eventcommonbase.EventCommonBase
    public final String toString() {
        MoreObjects.ToStringHelper toStringHelperA0E = C04790l0.A0E(this, InstallResponse.class);
        toStringHelperA0E.add("success", this.isSuccess);
        InstallerResultError installerResultError = this.installerResult.error;
        toStringHelperA0E.add("error", installerResultError == null ? OculusUserAgent.nullString : installerResultError.name());
        toStringHelperA0E.add("updateInfoUuid", C04780kz.A0q(this));
        return toStringHelperA0E.toString();
    }

    public InstallResponse(InstallerResult installerResult, String str, String str2, String str3, @Nullable String str4, int i, long j, boolean z, @Nullable boolean z2) {
        super(str, str4);
        this.updateId = j;
        this.isSuccess = z;
        this.isUpdate = z2;
        this.versionCode = i;
        this.errorMsg = str3;
        this.installerResult = installerResult;
        this.actualPackageName = str2;
    }
}
