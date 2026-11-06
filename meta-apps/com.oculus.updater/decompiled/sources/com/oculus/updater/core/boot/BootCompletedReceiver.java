package com.oculus.updater.core.boot;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.debug.log.BLog;
import com.facebook.inject.ApplicationScope;
import com.facebook.inject.Lazy;
import com.facebook.inject.Ultralight;
import com.facebook.ultralight.UL;
import com.oculus.multiuser.UserClassifier;
import com.oculus.updater.core.os.contract.OSUpdateServiceContract;
import com.oculus.updater.prefs.OSUpdaterSharedPreferences;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class BootCompletedReceiver extends BroadcastReceiver {
    private static final String TAG = "com.oculus.updater.core.boot.BootCompletedReceiver";
    private final OSUpdateServiceContract mOSUpdateServiceContract = (OSUpdateServiceContract) ApplicationScope.getEager(UL.id._UL__ULSEP_com_oculus_updater_core_os_contract_OSUpdateServiceContract_ULSEP_BINDING_ID);
    private final Lazy<OSUpdaterSharedPreferences> mPrefs = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_prefs_OSUpdaterSharedPreferences_ULSEP_BINDING_ID);

    @Nullable
    private Lazy<UserClassifier> mUserClassifier;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        BLog.i(TAG, "Boot receiver triggered");
        this.mUserClassifier = Ultralight.get(UL.id._UL__ULSEP_com_oculus_multiuser_UserClassifier_ULSEP_BINDING_ID, context);
        if (this.mUserClassifier.get().isSystem()) {
            resetSharedPrefs();
            this.mOSUpdateServiceContract.notifySystemEvent("system_rebooted");
        }
    }

    private void resetSharedPrefs() {
        this.mPrefs.get().putBoolean("prefs_condition_check_period_alarm_pending", false).remove("prefs_last_screen_off_time").commit();
    }
}
