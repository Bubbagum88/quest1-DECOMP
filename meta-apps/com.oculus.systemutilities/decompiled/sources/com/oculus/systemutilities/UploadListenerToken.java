package com.oculus.systemutilities;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UploadListenerToken {
    private Exception mException;
    private boolean mUploaded = false;

    public synchronized void notifyUploaded() {
        this.mUploaded = true;
        notifyAll();
    }

    public synchronized void notifyError(Exception exc) {
        this.mException = exc;
        notifyAll();
    }

    public Exception getUploadException() {
        return this.mException;
    }

    public synchronized void waitUntilResult() throws Exception {
        if (this.mException == null && !this.mUploaded) {
            wait();
        }
        if (this.mException != null) {
            throw this.mException;
        }
    }
}
