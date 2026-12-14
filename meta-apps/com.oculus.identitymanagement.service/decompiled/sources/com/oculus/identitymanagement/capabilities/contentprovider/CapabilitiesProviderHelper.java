package com.oculus.identitymanagement.capabilities.contentprovider;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;

/* loaded from: classes.dex */
public class CapabilitiesProviderHelper {
    private static final String TAG = "CapabilitiesProviderHelper";

    /* renamed from: com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability = new int[SystemCapability.values().length];

        static {
            try {
                $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability[SystemCapability.SIDELOADED_APP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability[SystemCapability.OCULUS_LINK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability[SystemCapability.SOCIAL_ALL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static boolean isSystemCapabilityEnabled(Context context, SystemCapability systemCapability) {
        if (systemCapability == SystemCapability.SOCIAL_ALL && DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).getBoolean("oculus_shared_social:oculus_social_parental_control")) {
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("override capability %s: DISABLED", systemCapability.toString()));
            return false;
        }
        DeviceConfigClient instanceWithDefaultSubscribe = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context);
        boolean z = instanceWithDefaultSubscribe.getBoolean("vr_youth_platform:product_enabled");
        boolean z2 = instanceWithDefaultSubscribe.getBoolean("vr_youth_platform:feature_social_block_enabled");
        int i = AnonymousClass1.$SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability[systemCapability.ordinal()];
        if (i == 1 || i == 2 ? !z : !(i != 3 || (z && z2))) {
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("override capability %s: ENABLED", systemCapability.toString()));
            return true;
        }
        Uri build = new Uri.Builder().scheme("content").authority("com.oculus.identitymanagement.capabilities.contentprovider").appendEncodedPath("account/activeuser/capabilities").appendPath(systemCapability.toString()).build();
        try {
            Cursor query = context.getContentResolver().query(build, null, null, null, null);
            if (query != null) {
                try {
                    if (query.moveToFirst()) {
                        boolean z3 = query.getInt(query.getColumnIndexOrThrow("is_enabled")) > 0;
                        query.close();
                        return z3;
                    }
                } catch (Throwable th) {
                    if (query != null) {
                        try {
                            query.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            Log.d(TAG, "Query " + build + " returns no result.");
            if (query != null) {
                query.close();
            }
            return true;
        } catch (Throwable th2) {
            Log.e(TAG, "Query " + build + " failed with exception.", th2);
            return true;
        }
    }
}
