package com.oculus.appmanager.installer.events;

import com.google.common.base.MoreObjects;
import com.oculus.appmanager.eventcommonbase.EventCommonBase;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class DownloadingResponse extends EventCommonBase {
    public final long downloadSize;
    public final long minimalContentDownloadSize;

    @Override // com.oculus.appmanager.eventcommonbase.EventCommonBase
    public final String toString() {
        MoreObjects.ToStringHelper toStringHelperA0E = C04790l0.A0E(this, DownloadingResponse.class);
        toStringHelperA0E.add("downloadSize", this.downloadSize);
        toStringHelperA0E.add("minimalContentDownloadSize", this.minimalContentDownloadSize);
        toStringHelperA0E.add("updateInfoUuid", C04780kz.A0q(this));
        return toStringHelperA0E.toString();
    }

    public DownloadingResponse(String str, String str2, long j, @Nullable long j2) {
        super(str, str2);
        this.downloadSize = j;
        this.minimalContentDownloadSize = j2;
    }
}
