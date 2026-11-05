package com.oculus.vrsrewind;

import android.util.Log;

/* loaded from: classes2.dex */
public class VrsRewindFileInfo {
    private static final String TAG = "VrsRewindFileInfo";

    public static native int getStreamCount(String str);

    static {
        Log.d(TAG, "Loading vrsrewindimageplayback so");
        System.loadLibrary("vrsrewindimageplayback");
    }
}
