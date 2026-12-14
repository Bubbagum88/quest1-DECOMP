package com.oculus.userserver.api;

import android.net.Uri;
import android.os.Bundle;
import com.oculus.fitnesstracker.provider.FitnessDataContract;

/* loaded from: classes2.dex */
public class OculusUserHelperContract {
    public static final String AUTHORITY = "com.oculus.userserver.oculususerhelper";
    public static final String EXTRA_IS_USER_FOREGROUND = "extra_is_user_foreground";
    public static final String METHOD_IS_USER_FOREGROUND = "method_is_user_foreground";
    public static final String RESULT_CODE = "result_code";

    public enum ResultCode {
        ERROR_UNKNOWN(-1),
        RESULT_OK(0),
        CANT_CONNECT_TO_SERVICE(1),
        NETWORK_ERROR(2);

        public final int mCode;

        ResultCode(int i) {
            this.mCode = i;
        }

        public static ResultCode fromCode(int i) {
            for (ResultCode resultCode : values()) {
                if (resultCode.mCode == i) {
                    return resultCode;
                }
            }
            return ERROR_UNKNOWN;
        }

        public int getCode() {
            return this.mCode;
        }
    }

    public static Uri getContentUri() {
        return new Uri.Builder().scheme(FitnessDataContract.SCHEME_NAME).authority(AUTHORITY).build();
    }

    public static ResultCode getResultCodeFromBundle(Bundle bundle) {
        return ResultCode.fromCode(bundle.getInt("result_code", ResultCode.ERROR_UNKNOWN.getCode()));
    }

    public static void putResultCodeToBundle(Bundle bundle, ResultCode resultCode) {
        bundle.putInt("result_code", resultCode.getCode());
    }
}
