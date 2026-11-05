package com.oculus.appmanager.installer.events;

import com.google.common.base.MoreObjects;

/* loaded from: classes2.dex */
public class DownloadProgressResponse {
    public final long downloadingBytes;
    public final String installIdentifier;
    public final long totalBytes;

    public final String toString() {
        MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(DownloadProgressResponse.class);
        stringHelper.add("identifier", this.installIdentifier);
        stringHelper.add("totalBytes", this.totalBytes);
        stringHelper.add("downloadingBytes", this.downloadingBytes);
        return stringHelper.toString();
    }

    public DownloadProgressResponse(String str, long j, long j2) {
        this.installIdentifier = str;
        this.totalBytes = j;
        this.downloadingBytes = j2;
    }
}
