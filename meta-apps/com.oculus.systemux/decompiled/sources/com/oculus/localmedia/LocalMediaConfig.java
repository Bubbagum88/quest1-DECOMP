package com.oculus.localmedia;

import android.util.Log;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class LocalMediaConfig {
    private List<String> mExcludeFolders;
    private List<String> mIncludeFolders;
    private MediaUriManager mMediaUriManager;
    private boolean mTestMode;

    public static Builder builder() {
        return new Builder();
    }

    public LocalMediaConfig(MediaUriManager mediaUriManager, List<String> list, List<String> list2, boolean z) {
        this.mMediaUriManager = mediaUriManager;
        this.mIncludeFolders = list;
        this.mExcludeFolders = list2;
        this.mTestMode = z;
    }

    public boolean isTestMode() {
        return this.mTestMode;
    }

    public List<String> getIncludeFolders() {
        return this.mIncludeFolders;
    }

    public boolean isSupportedPath(String str) {
        if (str == null) {
            return false;
        }
        String lowerCase = str.toLowerCase();
        Iterator<String> it = this.mExcludeFolders.iterator();
        while (it.hasNext()) {
            if (lowerCase.startsWith(it.next())) {
                return false;
            }
        }
        if (this.mIncludeFolders.size() <= 0) {
            return true;
        }
        Iterator<String> it2 = this.mIncludeFolders.iterator();
        while (it2.hasNext()) {
            if (lowerCase.startsWith(it2.next())) {
                return true;
            }
        }
        return false;
    }

    public MediaUriManager getMediaUriManager() {
        return this.mMediaUriManager;
    }

    public static class Builder {
        private List<String> mExcludeFolders;
        private List<String> mIncludeFolders;
        private MediaUriManager mMediaUriManager;
        private boolean mTestMode;

        private Builder() {
            this.mIncludeFolders = new ArrayList();
            this.mExcludeFolders = new ArrayList();
            this.mTestMode = false;
        }

        public Builder setMediaUriManager(MediaUriManager mediaUriManager) {
            this.mMediaUriManager = mediaUriManager;
            return this;
        }

        public Builder includeFolder(String str) throws Exception {
            if (this.mExcludeFolders.size() > 0) {
                Log.e(LocalMediaManager.TAG, "Can't use both includeFolder and excludeFolder at the same time.");
                return this;
            }
            this.mIncludeFolders.add(str.toLowerCase());
            return this;
        }

        public Builder excludeFolder(String str) throws Exception {
            if (this.mIncludeFolders.size() > 0) {
                Log.e(LocalMediaManager.TAG, "Can't use both includeFolder and excludeFolder at the same time.");
                return this;
            }
            this.mExcludeFolders.add(str.toLowerCase());
            return this;
        }

        public Builder enableTestMode() throws Exception {
            this.mTestMode = true;
            return this;
        }

        public LocalMediaConfig build() {
            return new LocalMediaConfig(this.mMediaUriManager, this.mIncludeFolders, this.mExcludeFolders, this.mTestMode);
        }
    }
}
