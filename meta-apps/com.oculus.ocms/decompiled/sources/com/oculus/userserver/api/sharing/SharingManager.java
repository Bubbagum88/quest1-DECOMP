package com.oculus.userserver.api.sharing;

import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import com.oculus.userserver.api.sharing.SharingManagerContract;

/* loaded from: classes2.dex */
public class SharingManager {
    public static final String TAG = "SharingManager";
    public final Context mContext;

    public static class SharingManagerException extends Exception {
        public final SharingManagerContract.ResultCode mCode;

        public SharingManagerException(SharingManagerContract.ResultCode resultCode) {
            this.mCode = resultCode;
        }
    }

    public final boolean A00() {
        Bundle bundleCall = this.mContext.getContentResolver().call(new Uri.Builder().scheme("content").authority(SharingManagerContract.AUTHORITY).build(), SharingManagerContract.METHOD_GET_LIBRARY_SHARING_ENABLED, (String) null, (Bundle) null);
        if (bundleCall != null) {
            return bundleCall.getBoolean(SharingManagerContract.EXTRA_IS_ENABLED, false);
        }
        Log.e(TAG, "Could not resolve provider!");
        return false;
    }

    public SharingManager(Context context) {
        this.mContext = context.getApplicationContext();
    }
}
