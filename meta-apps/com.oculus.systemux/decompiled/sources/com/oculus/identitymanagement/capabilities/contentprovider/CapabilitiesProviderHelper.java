package com.oculus.identitymanagement.capabilities.contentprovider;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class CapabilitiesProviderHelper {
    public static final String PARENTAL_SUPERVISION_FEATURE_SOCIAL_BLOCK_ENABLED_DC = "vr_youth_platform:feature_social_block_enabled";
    public static final String PARENTAL_SUPERVISION_PRODUCT_ENABLED_DC = "vr_youth_platform:product_enabled";
    public static final String SOCIAL_PARENTAL_CONTROL_DC = "oculus_shared_social:oculus_social_parental_control";
    private static final String TAG = "CapabilitiesProviderHelper";

    public static Map<String, Boolean> capabilitiesByTags(Context context, String str) {
        Cursor cursorQuery = context.getContentResolver().query(new Uri.Builder().scheme("content").authority(CapabilitiesProviderContract.AUTHORITY).appendEncodedPath(CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH).build(), null, CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION, new String[]{str}, null);
        try {
            if (cursorQuery.moveToFirst()) {
                HashMap map = new HashMap();
                int columnIndexOrThrow = cursorQuery.getColumnIndexOrThrow("capability_name");
                int columnIndexOrThrow2 = cursorQuery.getColumnIndexOrThrow("is_enabled");
                map.put(cursorQuery.getString(columnIndexOrThrow), Boolean.valueOf(cursorQuery.getInt(columnIndexOrThrow2) > 0));
                while (cursorQuery.moveToNext()) {
                    map.put(cursorQuery.getString(columnIndexOrThrow), Boolean.valueOf(cursorQuery.getInt(columnIndexOrThrow2) > 0));
                }
                cursorQuery.close();
                return map;
            }
            cursorQuery.close();
            return null;
        } catch (Throwable th) {
            if (cursorQuery != null) {
                try {
                    cursorQuery.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }

    public static boolean isSystemCapabilityEnabled(Context context, SystemCapability systemCapability) {
        if (shouldOverrideCapabilityWithDisabledState(context, systemCapability)) {
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("override capability %s: DISABLED", systemCapability.toString()));
            return false;
        }
        if (shouldOverrideCapabilityWithEnabledState(context, systemCapability)) {
            Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("override capability %s: ENABLED", systemCapability.toString()));
            return true;
        }
        Uri uriBuild = new Uri.Builder().scheme("content").authority(CapabilitiesProviderContract.AUTHORITY).appendEncodedPath(CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH).appendPath(systemCapability.toString()).build();
        try {
            Cursor cursorQuery = context.getContentResolver().query(uriBuild, null, null, null, null);
            if (cursorQuery != null) {
                try {
                    if (cursorQuery.moveToFirst()) {
                        boolean z = cursorQuery.getInt(cursorQuery.getColumnIndexOrThrow("is_enabled")) > 0;
                        cursorQuery.close();
                        return z;
                    }
                } catch (Throwable th) {
                    if (cursorQuery != null) {
                        try {
                            cursorQuery.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            Log.d(TAG, "Query " + uriBuild + " returns no result.");
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            return true;
        } catch (Throwable th2) {
            Log.e(TAG, "Query " + uriBuild + " failed with exception.", th2);
            return true;
        }
    }

    public static boolean isApplicationCapabilityEnabled(Context context, String str, String str2) {
        Uri uriBuild = new Uri.Builder().scheme("content").authority(CapabilitiesProviderContract.AUTHORITY).appendPath(CapabilitiesProviderContract.ACCOUNT_PATH).appendPath(CapabilitiesProviderContract.ACTIVEUSER_PATH).appendPath(CapabilitiesProviderContract.APPLICATION_PATH).appendPath(str).appendPath("capabilities").appendPath(str2).build();
        try {
            Cursor cursorQuery = context.getContentResolver().query(uriBuild, null, null, null, null);
            if (cursorQuery != null) {
                try {
                    if (cursorQuery.moveToFirst()) {
                        boolean z = cursorQuery.getInt(cursorQuery.getColumnIndexOrThrow("is_enabled")) > 0;
                        cursorQuery.close();
                        return z;
                    }
                } catch (Throwable th) {
                    if (cursorQuery != null) {
                        try {
                            cursorQuery.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            Log.d(TAG, "Query " + uriBuild + " returns no result.");
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            return true;
        } catch (Throwable th2) {
            Log.e(TAG, "Query " + uriBuild + " failed with exception.", th2);
            return true;
        }
    }

    private static boolean shouldOverrideCapabilityWithDisabledState(Context context, SystemCapability systemCapability) {
        return systemCapability == SystemCapability.SOCIAL_ALL && DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).getBoolean(SOCIAL_PARENTAL_CONTROL_DC);
    }

    private static boolean shouldOverrideCapabilityWithEnabledState(Context context, SystemCapability systemCapability) {
        DeviceConfigClient instanceWithDefaultSubscribe = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context);
        boolean z = instanceWithDefaultSubscribe.getBoolean(PARENTAL_SUPERVISION_PRODUCT_ENABLED_DC);
        boolean z2 = instanceWithDefaultSubscribe.getBoolean(PARENTAL_SUPERVISION_FEATURE_SOCIAL_BLOCK_ENABLED_DC);
        int i = AnonymousClass1.$SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability[systemCapability.ordinal()];
        if (i == 1 || i == 2) {
            return !z;
        }
        if (i != 3) {
            return false;
        }
        return (z && z2) ? false : true;
    }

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
}
