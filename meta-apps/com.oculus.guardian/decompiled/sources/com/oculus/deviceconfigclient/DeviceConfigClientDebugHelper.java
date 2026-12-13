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
    /* JADX WARN: Removed duplicated region for block: B:71:0x021b  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0220  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0235  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0236 A[Catch: all -> 0x02d4, TryCatch #7 {all -> 0x02d4, blocks: (B:13:0x0039, B:16:0x0041, B:18:0x0080, B:24:0x00c0, B:83:0x0290, B:27:0x00de, B:28:0x00fb, B:31:0x0107, B:36:0x0137, B:38:0x013d, B:46:0x014e, B:51:0x0178, B:53:0x017e, B:55:0x0186, B:69:0x0205, B:73:0x0227, B:77:0x023a, B:76:0x0236, B:80:0x0250, B:60:0x01aa, B:61:0x01c5, B:66:0x01ef, B:82:0x026d, B:34:0x0119, B:22:0x00b7, B:89:0x02c2), top: B:123:0x0039, outer: #11, inners: #6, #12 }] */
    /* JADX WARN: Type inference failed for: r0v7, types: [android.database.Cursor] */
    /* JADX WARN: Type inference failed for: r12v0 */
    /* JADX WARN: Type inference failed for: r12v1, types: [int] */
    /* JADX WARN: Type inference failed for: r12v12 */
    /* JADX WARN: Type inference failed for: r12v13 */
    /* JADX WARN: Type inference failed for: r12v15 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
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
        Object objDebugOnlyParseAsBoolean;
        Boolean bool;
        Boolean bool2;
        DeviceConfigClientDebugHelper deviceConfigClientDebugHelper = this;
        ArrayList arrayList = new ArrayList();
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = deviceConfigClientDebugHelper.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_GET_ALL_CONFIGS_URI);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    }
                    return arrayList;
                }
                ?? Query = contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_GET_ALL_CONFIGS_URI, new String[0], "", new String[0], null);
                if (Query != 0) {
                    try {
                        if (Query.moveToFirst()) {
                            int iOrdinal = MobileConfigDebugParamSchema.CONFIG_PARAM_NAME.ordinal();
                            int iOrdinal2 = MobileConfigDebugParamSchema.TYPE.ordinal();
                            int iOrdinal3 = MobileConfigDebugParamSchema.CACHED_VALUE.ordinal();
                            int iOrdinal4 = MobileConfigDebugParamSchema.VALUE.ordinal();
                            int iOrdinal5 = MobileConfigDebugParamSchema.OVERRIDDEN_VALUE.ordinal();
                            int iOrdinal6 = MobileConfigDebugParamSchema.LOGGING_ID.ordinal();
                            ?? Ordinal = MobileConfigDebugParamSchema.IS_SESSIONLESS.ordinal();
                            int iOrdinal7 = MobileConfigDebugParamSchema.MC_VALUE_SOURCE.ordinal();
                            boolean zMoveToFirst = Query.moveToFirst();
                            while (zMoveToFirst) {
                                String string2 = Query.getString(iOrdinal);
                                String string3 = Query.getString(iOrdinal2);
                                String string4 = Query.getString(iOrdinal3);
                                String string5 = Query.getString(iOrdinal4);
                                String string6 = Query.getString(iOrdinal5);
                                String string7 = Query.getString(iOrdinal6);
                                String string8 = Query.getString(Ordinal);
                                int columnCount = Query.getColumnCount();
                                String string9 = NOT_AVAILABLE;
                                if (columnCount <= iOrdinal7) {
                                    i = iOrdinal;
                                    string = NOT_AVAILABLE;
                                } else {
                                    i = iOrdinal;
                                    string = Query.getString(iOrdinal7);
                                }
                                if (string2 == null) {
                                    BLog.e(TAG, "Null type for config param name");
                                    i2 = iOrdinal2;
                                    i3 = iOrdinal3;
                                    i4 = iOrdinal4;
                                    i5 = iOrdinal5;
                                    i6 = iOrdinal6;
                                    z = Ordinal;
                                    i7 = iOrdinal7;
                                } else {
                                    i2 = iOrdinal2;
                                    if (string3 == null) {
                                        BLog.e(TAG, "Null type for config param %s", string2);
                                        i3 = iOrdinal3;
                                        i4 = iOrdinal4;
                                        i5 = iOrdinal5;
                                        i6 = iOrdinal6;
                                        z = Ordinal;
                                        i7 = iOrdinal7;
                                    } else {
                                        MobileConfigValueSource mobileConfigValueSourceFromInt = MobileConfigValueSource.UNKNOWN;
                                        if (NOT_AVAILABLE.equals(string) || string == null) {
                                            i3 = iOrdinal3;
                                            i4 = iOrdinal4;
                                            i5 = iOrdinal5;
                                        } else {
                                            try {
                                                mobileConfigValueSourceFromInt = MobileConfigValueSource.fromInt(Integer.parseInt(string));
                                                i3 = iOrdinal3;
                                                i4 = iOrdinal4;
                                                i5 = iOrdinal5;
                                            } catch (NumberFormatException e) {
                                                i3 = iOrdinal3;
                                                i4 = iOrdinal4;
                                                i5 = iOrdinal5;
                                                BLog.e(TAG, "Could not convert source string '%s'", string, e);
                                            }
                                        }
                                        boolean z2 = Boolean.parseBoolean(string8);
                                        try {
                                            int i8 = Integer.parseInt(string3);
                                            if (i8 != 1) {
                                                if (i8 == 2) {
                                                    i6 = iOrdinal6;
                                                    objDebugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsLong(string4);
                                                    Long lDebugOnlyParseAsLong = deviceConfigClientDebugHelper.debugOnlyParseAsLong(string5);
                                                    Long lDebugOnlyParseAsLong2 = deviceConfigClientDebugHelper.debugOnlyParseAsLong(string6);
                                                    bool = lDebugOnlyParseAsLong;
                                                    z = Ordinal;
                                                    bool2 = lDebugOnlyParseAsLong2;
                                                } else if (i8 != 3) {
                                                    if (i8 != 4) {
                                                        try {
                                                            BLog.e(TAG, "Unrecognized type %s for config param %s", string3, string2);
                                                            i6 = iOrdinal6;
                                                            z = Ordinal;
                                                            i7 = iOrdinal7;
                                                        } catch (NumberFormatException e2) {
                                                            e = e2;
                                                            str = string4;
                                                            str2 = string5;
                                                            i6 = iOrdinal6;
                                                            z = Ordinal;
                                                            str3 = string6;
                                                            i7 = iOrdinal7;
                                                        }
                                                    } else {
                                                        str = string4;
                                                        try {
                                                            objDebugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsDouble(str);
                                                            str2 = string5;
                                                            try {
                                                                Double dDebugOnlyParseAsDouble = deviceConfigClientDebugHelper.debugOnlyParseAsDouble(str2);
                                                                i6 = iOrdinal6;
                                                                str3 = string6;
                                                                try {
                                                                    Double dDebugOnlyParseAsDouble2 = deviceConfigClientDebugHelper.debugOnlyParseAsDouble(str3);
                                                                    bool = dDebugOnlyParseAsDouble;
                                                                    z = Ordinal;
                                                                    Ordinal = dDebugOnlyParseAsDouble2;
                                                                    bool2 = Ordinal;
                                                                } catch (NumberFormatException e3) {
                                                                    e = e3;
                                                                    z = Ordinal;
                                                                    i7 = iOrdinal7;
                                                                }
                                                            } catch (NumberFormatException e4) {
                                                                e = e4;
                                                                i6 = iOrdinal6;
                                                                str3 = string6;
                                                                z = Ordinal;
                                                                i7 = iOrdinal7;
                                                            }
                                                        } catch (NumberFormatException e5) {
                                                            e = e5;
                                                            str2 = string5;
                                                            i6 = iOrdinal6;
                                                            str3 = string6;
                                                            z = Ordinal;
                                                            i7 = iOrdinal7;
                                                        }
                                                    }
                                                    BLog.e(TAG, "Cannot parse received cached value %s, mobile config value %s, or overridden value %s for config param %s", str, str2, str3, string2, e);
                                                } else {
                                                    i6 = iOrdinal6;
                                                    objDebugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsString(string4);
                                                    String strDebugOnlyParseAsString = deviceConfigClientDebugHelper.debugOnlyParseAsString(string5);
                                                    String strDebugOnlyParseAsString2 = deviceConfigClientDebugHelper.debugOnlyParseAsString(string6);
                                                    bool = strDebugOnlyParseAsString;
                                                    z = Ordinal;
                                                    bool2 = strDebugOnlyParseAsString2;
                                                }
                                                i7 = iOrdinal7;
                                                DebugOnlyValueInfo.Builder isSessionless = DebugOnlyValueInfo.Builder.createDebugOnlyValueInfo().setConfigParamName(string2).setDeviceWideCachedValue(objDebugOnlyParseAsBoolean).setMobileConfigServiceValue(bool).setOverriddenValue(bool2).setLoggingId(string7 == null ? string7 : "").setIsSessionless(z2);
                                                if (NOT_AVAILABLE.equals(string)) {
                                                    string9 = mobileConfigValueSourceFromInt.toString();
                                                }
                                                arrayList.add(isSessionless.setMCValueSource(string9).setValueType(i8).build());
                                            } else {
                                                str = string4;
                                                str2 = string5;
                                                i6 = iOrdinal6;
                                                str3 = string6;
                                                try {
                                                    objDebugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsBoolean(str);
                                                    Boolean boolDebugOnlyParseAsBoolean = deviceConfigClientDebugHelper.debugOnlyParseAsBoolean(str2);
                                                    Boolean boolDebugOnlyParseAsBoolean2 = deviceConfigClientDebugHelper.debugOnlyParseAsBoolean(str3);
                                                    bool = boolDebugOnlyParseAsBoolean;
                                                    z = Ordinal;
                                                    bool2 = boolDebugOnlyParseAsBoolean2;
                                                    i7 = iOrdinal7;
                                                    DebugOnlyValueInfo.Builder isSessionless2 = DebugOnlyValueInfo.Builder.createDebugOnlyValueInfo().setConfigParamName(string2).setDeviceWideCachedValue(objDebugOnlyParseAsBoolean).setMobileConfigServiceValue(bool).setOverriddenValue(bool2).setLoggingId(string7 == null ? string7 : "").setIsSessionless(z2);
                                                    if (NOT_AVAILABLE.equals(string)) {
                                                    }
                                                    arrayList.add(isSessionless2.setMCValueSource(string9).setValueType(i8).build());
                                                } catch (NumberFormatException e6) {
                                                    e = e6;
                                                    z = Ordinal;
                                                    i7 = iOrdinal7;
                                                }
                                            }
                                        } catch (NumberFormatException e7) {
                                            i6 = iOrdinal6;
                                            z = Ordinal;
                                            i7 = iOrdinal7;
                                            BLog.e(TAG, "Cannot format unrecognized type %s for config param %s", string3, string2, e7);
                                        }
                                    }
                                }
                                zMoveToFirst = Query.moveToNext();
                                deviceConfigClientDebugHelper = this;
                                Ordinal = z;
                                iOrdinal6 = i6;
                                iOrdinal7 = i7;
                                iOrdinal = i;
                                iOrdinal2 = i2;
                                iOrdinal3 = i3;
                                iOrdinal4 = i4;
                                iOrdinal5 = i5;
                            }
                            Query.close();
                            contentProviderClientAcquireUnstableContentProviderClient.close();
                            return arrayList;
                        }
                    } finally {
                    }
                }
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (Query != 0) {
                    Query.close();
                }
                contentProviderClientAcquireUnstableContentProviderClient.close();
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
