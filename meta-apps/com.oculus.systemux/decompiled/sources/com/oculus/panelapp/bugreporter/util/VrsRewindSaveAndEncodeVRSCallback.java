package com.oculus.panelapp.bugreporter.util;

import java.io.File;
import java.util.List;

/* loaded from: classes2.dex */
public interface VrsRewindSaveAndEncodeVRSCallback {
    void onSaveAndEncodeCompleted(List<File> list);

    void onSaveAndEncodeError(Exception exc);

    void onSaveCompleted();
}
