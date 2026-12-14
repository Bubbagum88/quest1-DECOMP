package com.googlecode.mp4parser.util;

import android.util.Log;
import com.oculus.modules.PartyCallsManagerModuleImpl;

/* loaded from: classes.dex */
public class AndroidLogger extends Logger {
    private static final String TAG = "isoparser";
    String name;

    public AndroidLogger(String str) {
        this.name = str;
    }

    @Override // com.googlecode.mp4parser.util.Logger
    public void logDebug(String str) {
        Log.d(TAG, String.valueOf(this.name) + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + str);
    }

    @Override // com.googlecode.mp4parser.util.Logger
    public void logWarn(String str) {
        Log.w(TAG, String.valueOf(this.name) + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + str);
    }

    @Override // com.googlecode.mp4parser.util.Logger
    public void logError(String str) {
        Log.e(TAG, String.valueOf(this.name) + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + str);
    }
}
