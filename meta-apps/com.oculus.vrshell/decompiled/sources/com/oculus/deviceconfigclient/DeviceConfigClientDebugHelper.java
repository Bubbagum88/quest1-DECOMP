package com.oculus.deviceconfigclient;

import android.content.ContentProviderClient;
import android.content.Context;
import android.database.Cursor;
import android.os.RemoteException;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommandSchema;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommands;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigOverriddenParamSchema;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import java.util.ArrayList;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientDebugHelper {
    private static final String TAG = "DeviceConfigClientDebugHelper";
    protected final Context mContext;

    public DeviceConfigClientDebugHelper(Context context) {
        this.mContext = context;
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0139 A[Catch: NumberFormatException -> 0x0110, all -> 0x01d2, TRY_LEAVE, TryCatch #6 {NumberFormatException -> 0x0110, blocks: (B:44:0x0100, B:47:0x0112, B:48:0x011f, B:49:0x012c, B:50:0x0139), top: B:97:0x0100, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0158  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0166  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0167 A[Catch: all -> 0x01d2, TryCatch #1 {all -> 0x01d2, blocks: (B:11:0x0033, B:14:0x003b, B:16:0x0062, B:22:0x0097, B:64:0x01a5, B:26:0x00ac, B:27:0x00ba, B:31:0x00c6, B:34:0x00d6, B:35:0x00ec, B:37:0x00f1, B:44:0x0100, B:47:0x0112, B:52:0x0148, B:56:0x015a, B:60:0x016b, B:59:0x0167, B:61:0x0178, B:48:0x011f, B:49:0x012c, B:50:0x0139, B:63:0x0192, B:20:0x008e, B:69:0x01c2), top: B:91:0x0033, outer: #5, inners: #0, #3, #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<com.oculus.deviceconfigclient.DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        /*
            Method dump skipped, instructions count: 491
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.debugOnlyFetchAllParams():java.util.List");
    }

    private Boolean debugOnlyParseAsBoolean(String str) {
        if (debugOnlyCheckValueStr(str)) {
            return Boolean.valueOf(Boolean.parseBoolean(str));
        }
        return null;
    }

    private Double debugOnlyParseAsDouble(String str) {
        if (str != null && debugOnlyCheckValueStr(str)) {
            return Double.valueOf(Double.parseDouble(str));
        }
        return null;
    }

    private Long debugOnlyParseAsLong(String str) {
        if (str != null && debugOnlyCheckValueStr(str)) {
            return Long.valueOf(Long.parseLong(str));
        }
        return null;
    }

    private String debugOnlyParseAsString(String str) {
        if (debugOnlyCheckValueStr(str)) {
            return str;
        }
        return null;
    }

    private static boolean debugOnlyCheckValueStr(String str) {
        return (str == null || str.equals("__DEVICE_CONFIG_EMPTY_VALUE__")) ? false : true;
    }

    public final void debugOnlySetOverriddenParams(Map<String, DebugOnlyValueInfo> map) {
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                ArrayList arrayList = new ArrayList();
                for (Map.Entry<String, DebugOnlyValueInfo> entry : map.entrySet()) {
                    String key = entry.getKey();
                    Object obj = entry.getValue().mOverriddenValue;
                    if (obj != null) {
                        key = key + ":" + obj.toString();
                    }
                    arrayList.add(key);
                }
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI, (String[]) arrayList.toArray(new String[0]), "", new String[0], null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            int i = MobileConfigOverriddenParamSchema.CONFIG_PARAM_NAME$2c5e788d - 1;
                            int i2 = MobileConfigOverriddenParamSchema.OVERRIDDEN_VALUE$2c5e788d - 1;
                            for (boolean zMoveToFirst = cursorQuery.moveToFirst(); zMoveToFirst; zMoveToFirst = cursorQuery.moveToNext()) {
                                String string = cursorQuery.getString(i);
                                String string2 = cursorQuery.getString(i2);
                                if ("__DEVICE_CONFIG_EMPTY_VALUE__".equals(string2)) {
                                    BLog.d(TAG, "Successfully cleared overridden value for %s.", string);
                                } else {
                                    BLog.d(TAG, "Successfully overridden %s with value %s.", string, string2);
                                }
                            }
                            cursorQuery.close();
                            contentProviderClientAcquireUnstableContentProviderClient.close();
                            return;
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
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                contentProviderClientAcquireUnstableContentProviderClient.close();
            } catch (Throwable th2) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    public final String debugOnlyHandleCommand(MobileConfigDebugCommands mobileConfigDebugCommands, String str) {
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_SERVICE_COMMAND_URI);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    }
                    return null;
                }
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_SERVICE_COMMAND_URI, new String[]{mobileConfigDebugCommands.toString(), str}, "", new String[0], null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            BLog.d(TAG, "get result for service command %s: %s", mobileConfigDebugCommands.toString(), cursorQuery.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT$2d0185aa - 1));
                            String string = cursorQuery.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT$2d0185aa - 1);
                            cursorQuery.close();
                            contentProviderClientAcquireUnstableContentProviderClient.close();
                            return string;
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
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                contentProviderClientAcquireUnstableContentProviderClient.close();
                return null;
            } catch (Throwable th2) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
            return null;
        }
    }
}
