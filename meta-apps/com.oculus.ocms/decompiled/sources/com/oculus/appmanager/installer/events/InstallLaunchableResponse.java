package com.oculus.appmanager.installer.events;

import com.google.common.base.MoreObjects;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class InstallLaunchableResponse extends EventCommonBase {
    public final boolean isSuccess;

    @Override // com.oculus.appmanager.eventcommonbase.EventCommonBase
    public final String toString() {
        MoreObjects.ToStringHelper toStringHelperA0E = C04790l0.A0E(this, InstallLaunchableResponse.class);
        toStringHelperA0E.add("success", this.isSuccess);
        toStringHelperA0E.add("updateInfoUuid", C04780kz.A0q(this));
        return toStringHelperA0E.toString();
    }

    public InstallLaunchableResponse(String str, boolean z, @Nullable String str2) {
        super(str, str2);
        this.isSuccess = z;
    }
}
