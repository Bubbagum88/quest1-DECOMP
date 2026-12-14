package com.facebook.assistant.oacr;

/* loaded from: classes2.dex */
public interface ResourceStatusCallback {
    void notifyAlreadyDownloaded();

    void onDownloadCancelled();

    void onDownloadFinish();

    void onDownloadProgress(double d);

    void onDownloadRequested(int i);

    void onDownloadStart();
}
