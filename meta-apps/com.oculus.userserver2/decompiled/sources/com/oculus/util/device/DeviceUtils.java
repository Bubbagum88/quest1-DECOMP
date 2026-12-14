package com.oculus.util.device;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import android.provider.Settings;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.build.BuildConstants;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.GL;
import kotlin.Oe;
import kotlin.PF;

@Dependencies({})
@TargetApi(C0228fR.A0N)
/* loaded from: classes.dex */
public class DeviceUtils {
    public static final int DEFAULT_THRESHOLD_MAX_BYTES = 524288000;
    public static final int DEFAULT_THRESHOLD_PERCENTAGE = 10;
    public static final String NUX_OTA_ACTION_REBOOT = "nux.ota.REBOOT";
    public static final String NUX_OTA_PACKAGE = "com.oculus.nux.ota";
    public static final String NUX_OTA_SERVICE = "com.oculus.nux.ota.NuxOtaIntentService";
    public static final String STORAGE_THRESHOLD_MAX_BYTES = "sys_storage_threshold_max_bytes";
    public static final String STORAGE_THRESHOLD_PERCENTAGE = "sys_storage_threshold_percentage";
    public static final String TAG = "DeviceUtils";
    public Oe _UL_mInjectionContext;
    public final Context mContext;
    public final boolean mIsStandalone;

    @Inject
    public DeviceUtils(GL gl) {
        this.mContext = (Context) PF.A00(null, this._UL_mInjectionContext, C0228fR.A1G);
        boolean z = false;
        this._UL_mInjectionContext = new Oe(gl, 0);
        PackageManager packageManager = this.mContext.getPackageManager();
        if (packageManager != null && packageManager.hasSystemFeature(BuildConstants.PACKAGE_NAME_OVR_STANDALONE)) {
            z = true;
        }
        this.mIsStandalone = z;
    }

    public static String A00() {
        return Build.MODEL;
    }

    public static String A01(Context context) {
        String string = Settings.Secure.getString(context.getContentResolver(), "android_id");
        if (string == null) {
            string = "";
        }
        int length = string.length();
        if (length >= 16) {
            return string;
        }
        StringBuilder sb = new StringBuilder(16);
        do {
            sb.append('0');
            length++;
        } while (length < 16);
        return AnonymousClass00.A0G(string, sb);
    }
}
