package com.oculus.ocms.prefs;

import android.app.Application;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.inject.ScopedOn;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class OCMSConfigurationPrefs {
    public static final String KEY_ACCESS_TOKEN = "ocms.auth.access_token";
    public static final String KEY_USER_ID = "ocms.auth.user_id";
    public static final String SHARED_PREFS_AUTH = "ocms.auth.prefs";
    public static volatile OCMSConfigurationPrefs _UL__ULSEP_com_oculus_ocms_prefs_OCMSConfigurationPrefs_ULSEP_INSTANCE;
    public final SharedPreferences mSharedPreferences;

    public final synchronized void A00(String str, String str2) {
        this.mSharedPreferences.edit().putString(KEY_USER_ID, str).putString(KEY_ACCESS_TOKEN, str2).apply();
    }

    @Inject
    public OCMSConfigurationPrefs(@UnsafeContextInjection Context context) {
        this.mSharedPreferences = context.getSharedPreferences(SHARED_PREFS_AUTH, 0);
    }
}
