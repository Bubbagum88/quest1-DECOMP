package com.oculus.common.utils;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.common.systemuxconfig.SystemUXConfigurationInitializer;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.userserver.api.OculusUserManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MultiUserManagerHelper {
    private static final String TAG = LoggingUtil.tag(MultiUserManagerHelper.class);

    public static boolean isMultiUserEnabled(Context context) {
        SystemUXConfiguration systemUXConfigurationInitConfiguration = SystemUXConfigurationInitializer.initConfiguration(context, new PreferencesManager(), new VrAccountManager(context));
        Log.d(TAG, "Is Multiuser Enabled SystemUXConfig is MultiUser Enabled: " + systemUXConfigurationInitConfiguration.isPermitMultiUserAccountsUIEnabled + ", OculusManager is MultiUser Enabled: " + OculusUserManager.isMultiUserEnabled(context));
        return systemUXConfigurationInitConfiguration.isPermitMultiUserAccountsUIEnabled && OculusUserManager.isMultiUserEnabled(context);
    }
}
