package com.oculus.deviceconfigclient;

import android.content.ContentProviderClient;
import android.content.Context;
import android.database.Cursor;
import android.os.RemoteException;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommandSchema;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugCommands;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigDebugParamSchema;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigOverriddenParamSchema;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.oculus.deviceconfigclient.DebugOnlyValueInfo;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientDebugHelper {
    private static final String EMPTY_CONFIG_PARAM = "__DEVICE_CONFIG_EMPTY_VALUE__";
    private static final String NOT_AVAILABLE = "N/A";
    private static final String TAG = DeviceConfigClientDebugHelper.class.getSimpleName();
    protected final Context mContext;

    public DeviceConfigClientDebugHelper(Context context) {
        this.mContext = context;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v7, types: [android.database.Cursor] */
    /* JADX WARN: Type inference failed for: r12v0 */
    /* JADX WARN: Type inference failed for: r12v1, types: [int] */
    /* JADX WARN: Type inference failed for: r12v12 */
    /* JADX WARN: Type inference failed for: r12v13 */
    /* JADX WARN: Type inference failed for: r12v15 */
    public List<DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        int i;
        String string;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        boolean z;
        int i7;
        String str;
        String str2;
        String str3;
        Object debugOnlyParseAsBoolean;
        Boolean bool;
        Boolean bool2;
        DeviceConfigClientDebugHelper deviceConfigClientDebugHelper = this;
        ArrayList arrayList = new ArrayList();
        try {
            ContentProviderClient acquireUnstableContentProviderClient = deviceConfigClientDebugHelper.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_GET_ALL_CONFIGS_URI);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return arrayList;
                }
                ?? query = acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_GET_ALL_CONFIGS_URI, new String[0], "", new String[0], null);
                if (query != 0) {
                    try {
                        if (query.moveToFirst()) {
                            int ordinal = MobileConfigDebugParamSchema.CONFIG_PARAM_NAME.ordinal();
                            int ordinal2 = MobileConfigDebugParamSchema.TYPE.ordinal();
                            int ordinal3 = MobileConfigDebugParamSchema.CACHED_VALUE.ordinal();
                            int ordinal4 = MobileConfigDebugParamSchema.VALUE.ordinal();
                            int ordinal5 = MobileConfigDebugParamSchema.OVERRIDDEN_VALUE.ordinal();
                            int ordinal6 = MobileConfigDebugParamSchema.LOGGING_ID.ordinal();
                            ?? ordinal7 = MobileConfigDebugParamSchema.IS_SESSIONLESS.ordinal();
                            int ordinal8 = MobileConfigDebugParamSchema.MC_VALUE_SOURCE.ordinal();
                            boolean moveToFirst = query.moveToFirst();
                            while (moveToFirst) {
                                String string2 = query.getString(ordinal);
                                String string3 = query.getString(ordinal2);
                                String string4 = query.getString(ordinal3);
                                String string5 = query.getString(ordinal4);
                                String string6 = query.getString(ordinal5);
                                String string7 = query.getString(ordinal6);
                                String string8 = query.getString(ordinal7);
                                int columnCount = query.getColumnCount();
                                String str4 = NOT_AVAILABLE;
                                if (columnCount <= ordinal8) {
                                    i = ordinal;
                                    string = NOT_AVAILABLE;
                                } else {
                                    i = ordinal;
                                    string = query.getString(ordinal8);
                                }
                                if (string2 == null) {
                                    BLog.e(TAG, "Null type for config param name");
                                    i2 = ordinal2;
                                    i3 = ordinal3;
                                    i4 = ordinal4;
                                    i5 = ordinal5;
                                    i6 = ordinal6;
                                    z = ordinal7;
                                    i7 = ordinal8;
                                } else {
                                    i2 = ordinal2;
                                    if (string3 == null) {
                                        BLog.e(TAG, "Null type for config param %s", string2);
                                        i3 = ordinal3;
                                        i4 = ordinal4;
                                        i5 = ordinal5;
                                        i6 = ordinal6;
                                        z = ordinal7;
                                        i7 = ordinal8;
                                    } else {
                                        MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.UNKNOWN;
                                        if (NOT_AVAILABLE.equals(string) || string == null) {
                                            i3 = ordinal3;
                                            i4 = ordinal4;
                                            i5 = ordinal5;
                                        } else {
                                            try {
                                                mobileConfigValueSource = MobileConfigValueSource.fromInt(Integer.parseInt(string));
                                                i3 = ordinal3;
                                                i4 = ordinal4;
                                                i5 = ordinal5;
                                            } catch (NumberFormatException e) {
                                                i3 = ordinal3;
                                                i4 = ordinal4;
                                                i5 = ordinal5;
                                                BLog.e(TAG, "Could not convert source string '%s'", string, e);
                                            }
                                        }
                                        boolean parseBoolean = Boolean.parseBoolean(string8);
                                        try {
                                            int parseInt = Integer.parseInt(string3);
                                            if (parseInt == 1) {
                                                str = string4;
                                                str2 = string5;
                                                i6 = ordinal6;
                                                str3 = string6;
                                                try {
                                                    debugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsBoolean(str);
                                                    Boolean debugOnlyParseAsBoolean2 = deviceConfigClientDebugHelper.debugOnlyParseAsBoolean(str2);
                                                    Boolean debugOnlyParseAsBoolean3 = deviceConfigClientDebugHelper.debugOnlyParseAsBoolean(str3);
                                                    bool = debugOnlyParseAsBoolean2;
                                                    z = ordinal7;
                                                    bool2 = debugOnlyParseAsBoolean3;
                                                } catch (NumberFormatException e2) {
                                                    e = e2;
                                                    z = ordinal7;
                                                    i7 = ordinal8;
                                                }
                                            } else if (parseInt == 2) {
                                                i6 = ordinal6;
                                                debugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsLong(string4);
                                                Long debugOnlyParseAsLong = deviceConfigClientDebugHelper.debugOnlyParseAsLong(string5);
                                                Long debugOnlyParseAsLong2 = deviceConfigClientDebugHelper.debugOnlyParseAsLong(string6);
                                                bool = debugOnlyParseAsLong;
                                                z = ordinal7;
                                                bool2 = debugOnlyParseAsLong2;
                                            } else if (parseInt != 3) {
                                                if (parseInt != 4) {
                                                    try {
                                                        BLog.e(TAG, "Unrecognized type %s for config param %s", string3, string2);
                                                        i6 = ordinal6;
                                                        z = ordinal7;
                                                        i7 = ordinal8;
                                                    } catch (NumberFormatException e3) {
                                                        e = e3;
                                                        str = string4;
                                                        str2 = string5;
                                                        i6 = ordinal6;
                                                        z = ordinal7;
                                                        str3 = string6;
                                                        i7 = ordinal8;
                                                    }
                                                } else {
                                                    str = string4;
                                                    try {
                                                        debugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsDouble(str);
                                                        str2 = string5;
                                                        try {
                                                            Double debugOnlyParseAsDouble = deviceConfigClientDebugHelper.debugOnlyParseAsDouble(str2);
                                                            i6 = ordinal6;
                                                            str3 = string6;
                                                            try {
                                                                Double debugOnlyParseAsDouble2 = deviceConfigClientDebugHelper.debugOnlyParseAsDouble(str3);
                                                                bool = debugOnlyParseAsDouble;
                                                                z = ordinal7;
                                                                ordinal7 = debugOnlyParseAsDouble2;
                                                                bool2 = ordinal7;
                                                            } catch (NumberFormatException e4) {
                                                                e = e4;
                                                                z = ordinal7;
                                                                i7 = ordinal8;
                                                            }
                                                        } catch (NumberFormatException e5) {
                                                            e = e5;
                                                            i6 = ordinal6;
                                                            str3 = string6;
                                                            z = ordinal7;
                                                            i7 = ordinal8;
                                                        }
                                                    } catch (NumberFormatException e6) {
                                                        e = e6;
                                                        str2 = string5;
                                                        i6 = ordinal6;
                                                        str3 = string6;
                                                        z = ordinal7;
                                                        i7 = ordinal8;
                                                    }
                                                }
                                                BLog.e(TAG, "Cannot parse received cached value %s, mobile config value %s, or overridden value %s for config param %s", str, str2, str3, string2, e);
                                            } else {
                                                i6 = ordinal6;
                                                debugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsString(string4);
                                                String debugOnlyParseAsString = deviceConfigClientDebugHelper.debugOnlyParseAsString(string5);
                                                String debugOnlyParseAsString2 = deviceConfigClientDebugHelper.debugOnlyParseAsString(string6);
                                                bool = debugOnlyParseAsString;
                                                z = ordinal7;
                                                bool2 = debugOnlyParseAsString2;
                                            }
                                            i7 = ordinal8;
                                            DebugOnlyValueInfo.Builder isSessionless = DebugOnlyValueInfo.Builder.createDebugOnlyValueInfo().setConfigParamName(string2).setDeviceWideCachedValue(debugOnlyParseAsBoolean).setMobileConfigServiceValue(bool).setOverriddenValue(bool2).setLoggingId(string7 != null ? string7 : "").setIsSessionless(parseBoolean);
                                            if (!NOT_AVAILABLE.equals(string)) {
                                                str4 = mobileConfigValueSource.toString();
                                            }
                                            arrayList.add(isSessionless.setMCValueSource(str4).setValueType(parseInt).build());
                                        } catch (NumberFormatException e7) {
                                            i6 = ordinal6;
                                            z = ordinal7;
                                            i7 = ordinal8;
                                            BLog.e(TAG, "Cannot format unrecognized type %s for config param %s", string3, string2, e7);
                                        }
                                    }
                                }
                                moveToFirst = query.moveToNext();
                                deviceConfigClientDebugHelper = this;
                                ordinal7 = z;
                                ordinal6 = i6;
                                ordinal8 = i7;
                                ordinal = i;
                                ordinal2 = i2;
                                ordinal3 = i3;
                                ordinal4 = i4;
                                ordinal5 = i5;
                            }
                            query.close();
                            acquireUnstableContentProviderClient.close();
                            return arrayList;
                        }
                    } finally {
                    }
                }
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (query != 0) {
                    query.close();
                }
                acquireUnstableContentProviderClient.close();
                return arrayList;
            } finally {
            }
        } catch (RemoteException | SecurityException e8) {
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e8);
            return arrayList;
        }
    }

    @Nullable
    private Boolean debugOnlyParseAsBoolean(@Nullable String valueStr) {
        if (debugOnlyCheckValueStr(valueStr)) {
            return Boolean.valueOf(Boolean.parseBoolean(valueStr));
        }
        return null;
    }

    @Nullable
    private Double debugOnlyParseAsDouble(@Nullable String valueStr) {
        if (valueStr != null && debugOnlyCheckValueStr(valueStr)) {
            return Double.valueOf(Double.parseDouble(valueStr));
        }
        return null;
    }

    @Nullable
    private Long debugOnlyParseAsLong(@Nullable String valueStr) {
        if (valueStr != null && debugOnlyCheckValueStr(valueStr)) {
            return Long.valueOf(Long.parseLong(valueStr));
        }
        return null;
    }

    @Nullable
    private String debugOnlyParseAsString(@Nullable String valueStr) {
        if (debugOnlyCheckValueStr(valueStr)) {
            return valueStr;
        }
        return null;
    }

    private boolean debugOnlyCheckValueStr(@Nullable String valueStr) {
        return (valueStr == null || valueStr.equals(EMPTY_CONFIG_PARAM)) ? false : true;
    }

    public void debugOnlySetOverriddenParams(Map<String, DebugOnlyValueInfo> overriddenParams) {
        try {
            ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI);
            try {
                if (client == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (client != null) {
                        client.close();
                        return;
                    }
                    return;
                }
                List<String> overriddenParamsQuery = new ArrayList<>();
                for (Map.Entry<String, DebugOnlyValueInfo> overriddenParam : overriddenParams.entrySet()) {
                    String configParamName = overriddenParam.getKey();
                    DebugOnlyValueInfo valueInfoToOverride = overriddenParam.getValue();
                    String overriddenParamQuery = configParamName;
                    Object valueToOverride = valueInfoToOverride.getOverriddenValue();
                    if (valueToOverride != null) {
                        overriddenParamQuery = overriddenParamQuery + ":" + valueToOverride.toString();
                    }
                    overriddenParamsQuery.add(overriddenParamQuery);
                }
                Cursor cursor = client.query(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI, (String[]) overriddenParamsQuery.toArray(new String[0]), "", new String[0], null);
                if (cursor != null) {
                    try {
                        if (cursor.moveToFirst()) {
                            int configParamNameIndex = MobileConfigOverriddenParamSchema.CONFIG_PARAM_NAME.ordinal();
                            int overriddenValueIndex = MobileConfigOverriddenParamSchema.OVERRIDDEN_VALUE.ordinal();
                            for (boolean hasItem = cursor.moveToFirst(); hasItem; hasItem = cursor.moveToNext()) {
                                String configParamName2 = cursor.getString(configParamNameIndex);
                                String overriddenValueStr = cursor.getString(overriddenValueIndex);
                                if (EMPTY_CONFIG_PARAM.equals(overriddenValueStr)) {
                                    BLog.d(TAG, "Successfully cleared overridden value for %s.", configParamName2);
                                } else {
                                    BLog.d(TAG, "Successfully overridden %s with value %s.", configParamName2, overriddenValueStr);
                                }
                            }
                            cursor.close();
                            client.close();
                            return;
                        }
                    } catch (Throwable th) {
                        if (cursor != null) {
                            try {
                                cursor.close();
                            } catch (Throwable th2) {
                            }
                        }
                        throw th;
                    }
                }
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (cursor != null) {
                    cursor.close();
                }
                client.close();
            } catch (Throwable th3) {
                if (client != null) {
                    try {
                        client.close();
                    } catch (Throwable th4) {
                    }
                }
                throw th3;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    @Nullable
    public String debugOnlyHandleCommand(MobileConfigDebugCommands debugCommand, String argumentStr) {
        try {
            ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_SERVICE_COMMAND_URI);
            try {
                if (client == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (client != null) {
                        client.close();
                    }
                    return null;
                }
                Cursor cursor = client.query(MobileConfigServiceConstants.DEBUG_ONLY_SERVICE_COMMAND_URI, new String[]{debugCommand.toString(), argumentStr}, "", new String[0], null);
                if (cursor != null) {
                    try {
                        if (cursor.moveToFirst()) {
                            BLog.d(TAG, "get result for service command %s: %s", debugCommand.toString(), cursor.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT.ordinal()));
                            String string = cursor.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT.ordinal());
                            cursor.close();
                            client.close();
                            return string;
                        }
                    } catch (Throwable th) {
                        if (cursor != null) {
                            try {
                                cursor.close();
                            } catch (Throwable th2) {
                            }
                        }
                        throw th;
                    }
                }
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (cursor != null) {
                    cursor.close();
                }
                client.close();
                return null;
            } catch (Throwable th3) {
                if (client != null) {
                    try {
                        client.close();
                    } catch (Throwable th4) {
                    }
                }
                throw th3;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
            return null;
        }
    }
}
