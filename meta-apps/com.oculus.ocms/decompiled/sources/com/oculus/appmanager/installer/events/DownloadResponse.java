package com.oculus.appmanager.installer.events;

import com.google.common.base.MoreObjects;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.libraryapi.OVRLibrary;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class DownloadResponse extends EventCommonBase {
    public static final int ERROR_DOWNLOAD_MANAGER_NOT_FOUND = 10001;
    public final int errorCode;
    public InstallerResult installerResult;
    public final boolean isSuccess;
    public final boolean isUpdate;
    public final long updateId;

    @Override // com.oculus.appmanager.eventcommonbase.EventCommonBase
    public final String toString() {
        MoreObjects.ToStringHelper toStringHelperA0E = C04790l0.A0E(this, DownloadResponse.class);
        toStringHelperA0E.add("success", this.isSuccess);
        toStringHelperA0E.add(OVRLibrary.EXTRA_ERROR_CODE, this.errorCode);
        toStringHelperA0E.add("updateInfoUuid", C04780kz.A0q(this));
        return toStringHelperA0E.toString();
    }

    public DownloadResponse(InstallerResult installerResult, String str, String str2, int i, long j, boolean z, @Nullable boolean z2) {
        super(str, str2);
        this.updateId = j;
        this.isSuccess = z;
        this.isUpdate = z2;
        this.errorCode = i;
        this.installerResult = installerResult;
    }
}
