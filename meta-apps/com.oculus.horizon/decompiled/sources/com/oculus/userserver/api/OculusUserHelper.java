package com.oculus.userserver.api;

import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import com.oculus.userserver.api.OculusUserHelperContract;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class OculusUserHelper {
    public static final String TAG = "OculusUserHelper";
    public final Context mContext;

    public static class UserManagerException extends Exception {
        public final OculusUserHelperContract.ResultCode mCode;
    }

    public final boolean A00() {
        try {
            Bundle bundleCall = this.mContext.getContentResolver().call(C08540qd.A0D().authority(OculusUserHelperContract.AUTHORITY).build(), OculusUserHelperContract.METHOD_IS_USER_FOREGROUND, (String) null, (Bundle) null);
            if (bundleCall != null) {
                return bundleCall.getBoolean(OculusUserHelperContract.EXTRA_IS_USER_FOREGROUND, true);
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
