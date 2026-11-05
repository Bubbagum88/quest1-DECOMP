package com.oculus.appmanager.installer.events;

import com.google.common.base.MoreObjects;
import com.oculus.downloader.progress.model.DownloadProgressUnit;

/* loaded from: classes2.dex */
public class DownloadProgressUnitResponse {
    public final DownloadProgressUnit mDownloadProgressUnit;

    public final String toString() {
        String str;
        MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(DownloadProgressUnitResponse.class);
        DownloadProgressUnit downloadProgressUnit = this.mDownloadProgressUnit;
        synchronized (downloadProgressUnit) {
            str = downloadProgressUnit.mPackageName;
        }
        stringHelper.add("packageName", str);
        stringHelper.add("totalBytes", this.mDownloadProgressUnit.A01());
        stringHelper.add("currentBytes", this.mDownloadProgressUnit.A00());
        return stringHelper.toString();
    }

    public DownloadProgressUnitResponse(DownloadProgressUnit downloadProgressUnit) {
        this.mDownloadProgressUnit = downloadProgressUnit;
    }
}
