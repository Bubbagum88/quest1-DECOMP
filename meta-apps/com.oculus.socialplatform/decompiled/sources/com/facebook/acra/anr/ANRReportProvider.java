package com.facebook.acra.anr;

/* loaded from: classes3.dex */
public interface ANRReportProvider {
    void reportSoftError(String str, Throwable th);

    boolean shouldCollectAndUploadANRReports();
}
