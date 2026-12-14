package com.oculus.systemutilities;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutionException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoContainer {
    private Asset mAsset;
    private boolean mDidNotifyError = false;

    public synchronized void notifyResult(String str, String str2, boolean z) {
        notifyAll();
        this.mAsset = new Asset(str, str2, z);
    }

    public synchronized void notifyError() {
        notifyAll();
        this.mDidNotifyError = true;
    }

    public synchronized void waitUntilResult() throws ExecutionException, InterruptedException, InvalidContainerException, IsAlreadyUploadedException {
        if (this.mAsset == null && !this.mDidNotifyError) {
            wait();
        }
        if (this.mAsset == null) {
            throw new InvalidContainerException("Invalid container");
        }
        if (this.mAsset.isUploaded()) {
            throw new IsAlreadyUploadedException("Video is already uploaded");
        }
    }

    public Asset getAsset() {
        return this.mAsset;
    }

    public static class InvalidContainerException extends Exception {
        public InvalidContainerException(String str) {
            super(str);
        }
    }

    public static class IsAlreadyUploadedException extends Exception {
        public IsAlreadyUploadedException(String str) {
            super(str);
        }
    }

    public static class Asset {
        private boolean mIsUploaded;
        private String mVideoAssetId;
        private String mXPVAssetId;

        private Asset(String str, String str2, boolean z) {
            this.mVideoAssetId = str;
            this.mXPVAssetId = str2;
            this.mIsUploaded = z;
        }

        public String getVideoAssetId() {
            return this.mVideoAssetId;
        }

        public String getXPVAssetId() {
            return this.mXPVAssetId;
        }

        public boolean isUploaded() {
            return this.mIsUploaded;
        }
    }
}
