package com.oculus.util.device;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C03971hA;
import X.C04041hH;
import X.InterfaceC04171hV;
import android.content.Context;
import android.content.pm.PackageManager;
import android.provider.Settings;
import com.facebook.ultralight.UL;
import com.oculus.common.build.BuildConstants;

/* loaded from: classes2.dex */
public class DeviceUtils {
    public static final int DEFAULT_THRESHOLD_MAX_BYTES = 524288000;
    public static final int DEFAULT_THRESHOLD_PERCENTAGE = 10;
    public static final String NUX_OTA_ACTION_REBOOT = "nux.ota.REBOOT";
    public static final String NUX_OTA_PACKAGE = "com.oculus.nux.ota";
    public static final String NUX_OTA_SERVICE = "com.oculus.nux.ota.NuxOtaIntentService";
    public static final String STORAGE_THRESHOLD_MAX_BYTES = "sys_storage_threshold_max_bytes";
    public static final String STORAGE_THRESHOLD_PERCENTAGE = "sys_storage_threshold_percentage";
    public static final String TAG = "DeviceUtils";
    public C04041hH _UL_mInjectionContext;
    public final Context mContext;
    public final boolean mIsStandalone;

    public DeviceUtils(InterfaceC04171hV interfaceC04171hV) {
        this.mContext = (Context) C03971hA.A00(this._UL_mInjectionContext, UL.id._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID);
        boolean z = false;
        this._UL_mInjectionContext = new C04041hH(interfaceC04171hV);
        PackageManager packageManager = this.mContext.getPackageManager();
        if (packageManager != null && packageManager.hasSystemFeature(BuildConstants.PACKAGE_NAME_OVR_STANDALONE)) {
            z = true;
        }
        this.mIsStandalone = z;
    }

    public static String A00(Context context) {
        String string = Settings.Secure.getString(context.getContentResolver(), "android_id");
        if (string == null) {
            string = "";
        }
        int length = string.length();
        if (length >= 16) {
            return string;
        }
        StringBuilder A0V = AnonymousClass003.A0V(16);
        do {
            A0V.append('0');
            length++;
        } while (length < 16);
        return AnonymousClass000.A0k(string, A0V);
    }
}
