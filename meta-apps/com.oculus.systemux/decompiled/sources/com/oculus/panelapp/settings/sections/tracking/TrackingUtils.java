package com.oculus.panelapp.settings.sections.tracking;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TrackingUtils {
    private static final String TAG = LoggingUtil.tag(TrackingUtils.class);

    public static boolean shouldShowHandTrackingNux(Context context) {
        OVRNuxPreferences.ClientPreferenceData clientPreferenceData = OVRNuxPreferences.getClientPreferenceData(context.getApplicationContext());
        if (clientPreferenceData == null || clientPreferenceData.userID == null) {
            Log.e(TAG, "Exception while getting preferences");
            return true;
        }
        return !clientPreferenceData.hasSeenHandTrackingNux;
    }

    public static boolean isGuideBookAvailable(Context context) {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, PackageUtil.PACKAGE_NAME_GUIDEBOOK);
        boolean z = application_BLOCKING != null && application_BLOCKING.versionCode > 1;
        Log.d(TAG, "isGuideBookAvailable = " + z);
        return z;
    }

    public static boolean isMinGuideBookVersionAvailable(Context context, int i) {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(context, PackageUtil.PACKAGE_NAME_GUIDEBOOK);
        if (application_BLOCKING == null) {
            return false;
        }
        String[] strArrSplit = application_BLOCKING.versionName.split("\\.");
        if (strArrSplit.length <= 0) {
            return false;
        }
        try {
            return Integer.parseInt(strArrSplit[0]) >= i;
        } catch (NumberFormatException unused) {
            return false;
        }
    }
}
