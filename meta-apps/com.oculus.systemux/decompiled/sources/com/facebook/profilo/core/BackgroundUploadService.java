package com.facebook.profilo.core;

import java.io.File;
import java.util.List;

/* loaded from: classes.dex */
public interface BackgroundUploadService {

    public interface BackgroundUploadListener {
        void onUploadFailed(File file, int i);

        void onUploadSuccessful(File file);
    }

    void uploadInBackground(List<File> list, List<File> list2, BackgroundUploadListener backgroundUploadListener);
}
