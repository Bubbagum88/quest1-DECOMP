package com.oculus.userserver.api;

import android.content.Context;
import com.oculus.userserver.api.OculusUserHelperContract;

/* loaded from: classes2.dex */
public class OculusUserHelper {
    public static final String TAG = "OculusUserHelper";
    public final Context mContext;

    public static class UserManagerException extends Exception {
        public final OculusUserHelperContract.ResultCode mCode;
    }
}
