package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.content.Context;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public class AuthControl {
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_META = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_META";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_OCULUS = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_OCULUS";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_WORK = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_WORK";
    public static final String FBPERMISSION_SYNC_ACCOUNTS = "com.oculus.horizon.fbpermission.SYNC_ACCOUNTS";
    public static final String TAG = "AuthControl";
    public final Context mContext;

    public static final class Extras {
        public boolean mClaimDevice;

        @Nullable
        public String mRootUserId;
    }
}
