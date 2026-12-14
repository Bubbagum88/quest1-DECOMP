package com.oculus.userserver.api;

import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import com.oculus.userserver.api.OculusUserHelperContract;

/* loaded from: classes.dex */
public class OculusUserHelper {
    private static final String TAG = "OculusUserHelper";
    private final Context mContext;

    public OculusUserHelper(Context context) {
        this.mContext = context.getApplicationContext();
    }

    public boolean isUserForeground() {
        try {
            Bundle call = this.mContext.getContentResolver().call(OculusUserHelperContract.getContentUri(), OculusUserHelperContract.METHOD_IS_USER_FOREGROUND, (String) null, (Bundle) null);
            if (call == null) {
                Log.e(TAG, "Could not resolve provider!");
                return false;
            }
            return call.getBoolean(OculusUserHelperContract.EXTRA_IS_USER_FOREGROUND, true);
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Could not resolve provider!", e);
            return false;
        }
    }

    public static class UserManagerException extends Exception {
        private final OculusUserHelperContract.ResultCode mCode;

        public UserManagerException(OculusUserHelperContract.ResultCode resultCode) {
            this.mCode = resultCode;
        }

        public OculusUserHelperContract.ResultCode getCode() {
            return this.mCode;
        }
    }
}
