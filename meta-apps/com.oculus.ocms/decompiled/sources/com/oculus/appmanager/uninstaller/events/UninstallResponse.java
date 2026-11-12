package com.oculus.appmanager.uninstaller.events;

import android.os.ResultReceiver;
import com.google.common.base.MoreObjects;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class UninstallResponse extends EventCommonBase {

    @Nullable
    public final InstallerResultError installerResultError;
    public final boolean isSuccess;

    @Nullable
    public final ResultReceiver resultReceiver;

    @Override // com.oculus.appmanager.eventcommonbase.EventCommonBase
    public final String toString() {
        MoreObjects.ToStringHelper toStringHelperA0E = C04790l0.A0E(this, UninstallResponse.class);
        toStringHelperA0E.add("success", this.isSuccess);
        InstallerResultError installerResultError = this.installerResultError;
        toStringHelperA0E.add("error", installerResultError == null ? OculusUserAgent.nullString : installerResultError.name());
        toStringHelperA0E.add("updateInfoUuid", C04780kz.A0q(this));
        return toStringHelperA0E.toString();
    }

    public UninstallResponse(ResultReceiver resultReceiver, InstallerResultError installerResultError, @Nullable String str, @Nullable String str2, @Nullable boolean z) {
        super(str, str2);
        this.isSuccess = z;
        this.installerResultError = installerResultError;
        this.resultReceiver = resultReceiver;
    }
}
