package com.oculus.ocms.library.prefs;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LibraryPrefs {
    public static final String BLOCKED_PACKAGES = "blocked_packages";
    public static final int MAX_SIZE_BLOCKED_PACKAGES = 1000;
    public static final int MAX_SIZE_UNINSTALLED_PACKAGES = 1000;
    public static final String SHARED_LIBRARY_PREFS = "library_prefs";
    public static final String TAG = "LibraryPrefs";
    public static final String UNINSTALLED_PACKAGES = "uninstalled_packages";
    public final SharedPreferences mPrefs;

    @Inject
    public LibraryPrefs(@ForAppContext Context context) {
        this.mPrefs = context.getSharedPreferences(SHARED_LIBRARY_PREFS, 0);
    }
}
