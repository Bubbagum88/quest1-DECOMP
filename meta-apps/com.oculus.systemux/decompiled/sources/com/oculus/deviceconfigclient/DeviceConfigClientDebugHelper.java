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
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientDebugHelper {
    private static final String EMPTY_CONFIG_PARAM = "__DEVICE_CONFIG_EMPTY_VALUE__";
    private static final String NOT_AVAILABLE = "N/A";
    private static final String TAG = "DeviceConfigClientDebugHelper";
    protected final Context mContext;

    public DeviceConfigClientDebugHelper(Context context) {
        this.mContext = context;
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x0109  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x014a A[Catch: NumberFormatException -> 0x0120, all -> 0x01f1, TRY_LEAVE, TryCatch #6 {NumberFormatException -> 0x0120, blocks: (B:44:0x0110, B:47:0x0123, B:48:0x0130, B:49:0x013d, B:50:0x014a), top: B:96:0x0110, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x016c  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x016d  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0180 A[Catch: all -> 0x01f1, TryCatch #2 {all -> 0x01f1, blocks: (B:11:0x0033, B:14:0x003b, B:16:0x0071, B:22:0x00a8, B:63:0x01c2, B:27:0x00bf, B:28:0x00cc, B:31:0x00d6, B:34:0x00e6, B:35:0x00fc, B:37:0x0101, B:44:0x0110, B:47:0x0123, B:51:0x0156, B:55:0x016f, B:59:0x0184, B:58:0x0180, B:60:0x0195, B:48:0x0130, B:49:0x013d, B:50:0x014a, B:62:0x01af, B:20:0x009f, B:68:0x01e0), top: B:90:0x0033, outer: #4, inners: #0, #5, #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List<com.oculus.deviceconfigclient.DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        /*
            Method dump skipped, instructions count: 522
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper.debugOnlyFetchAllParams():java.util.List");
    }

    @Nullable
    private Boolean debugOnlyParseAsBoolean(@Nullable String str) {
        if (debugOnlyCheckValueStr(str)) {
            return Boolean.valueOf(Boolean.parseBoolean(str));
        }
        return null;
    }

    @Nullable
    private Double debugOnlyParseAsDouble(@Nullable String str) {
        if (str != null && debugOnlyCheckValueStr(str)) {
            return Double.valueOf(Double.parseDouble(str));
        }
        return null;
    }

    @Nullable
    private Long debugOnlyParseAsLong(@Nullable String str) {
        if (str != null && debugOnlyCheckValueStr(str)) {
            return Long.valueOf(Long.parseLong(str));
        }
        return null;
    }

    @Nullable
    private String debugOnlyParseAsString(@Nullable String str) {
        if (debugOnlyCheckValueStr(str)) {
            return str;
        }
        return null;
    }

    private boolean debugOnlyCheckValueStr(@Nullable String str) {
        return (str == null || str.equals(EMPTY_CONFIG_PARAM)) ? false : true;
    }

    public void debugOnlySetOverriddenParams(Map<String, DebugOnlyValueInfo> map) {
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
                    Object overriddenValue = entry.getValue().getOverriddenValue();
                    if (overriddenValue != null) {
                        key = key + ":" + overriddenValue.toString();
                    }
                    arrayList.add(key);
                }
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI, (String[]) arrayList.toArray(new String[0]), "", new String[0], null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            int iOrdinal = MobileConfigOverriddenParamSchema.CONFIG_PARAM_NAME.ordinal();
                            int iOrdinal2 = MobileConfigOverriddenParamSchema.OVERRIDDEN_VALUE.ordinal();
                            for (boolean zMoveToFirst = cursorQuery.moveToFirst(); zMoveToFirst; zMoveToFirst = cursorQuery.moveToNext()) {
                                String string = cursorQuery.getString(iOrdinal);
                                String string2 = cursorQuery.getString(iOrdinal2);
                                if (EMPTY_CONFIG_PARAM.equals(string2)) {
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

    @Nullable
    public String debugOnlyHandleCommand(MobileConfigDebugCommands mobileConfigDebugCommands, String str) {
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
                            BLog.d(TAG, "get result for service command %s: %s", mobileConfigDebugCommands.toString(), cursorQuery.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT.ordinal()));
                            String string = cursorQuery.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT.ordinal());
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
