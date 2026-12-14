package com.oculus.userserver.api;

import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import com.oculus.userserver.api.OculusUserHelperContract;

/* loaded from: classes2.dex */
public class OculusUserHelper {
    public static final String TAG = "OculusUserHelper";
    public final Context mContext;

    public class UserManagerException extends Exception {
        public final OculusUserHelperContract.ResultCode mCode;

        public UserManagerException(OculusUserHelperContract.ResultCode resultCode) {
            this.mCode = resultCode;
        }

        public OculusUserHelperContract.ResultCode getCode() {
            return this.mCode;
        }
    }

    public boolean isUserForeground() {
        try {
            Bundle call = this.mContext.getContentResolver().call(OculusUserHelperContract.getContentUri(), OculusUserHelperContract.METHOD_IS_USER_FOREGROUND, (String) null, (Bundle) null);
            if (call != null) {
                return call.getBoolean(OculusUserHelperContract.EXTRA_IS_USER_FOREGROUND, true);
            }
            Log.e(TAG, "Could not resolve provider!");
            return false;
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Could not resolve provider!", e);
            return false;
        }
    }

    public OculusUserHelper(Context context) {
        this.mContext = context.getApplicationContext();
    }
}
