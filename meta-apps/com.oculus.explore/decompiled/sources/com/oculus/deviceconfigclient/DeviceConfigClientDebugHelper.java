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
import com.oculus.common.build.BuildConfig;
import com.oculus.deviceconfigclient.DebugOnlyValueInfo;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import java.util.ArrayList;
import java.util.List;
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

    public List<DebugOnlyValueInfo> debugOnlyFetchAllParams() {
        int i;
        String string;
        int i2;
        int i3;
        int i4;
        int i5;
        int parseInt;
        Object debugOnlyParseAsBoolean;
        Object debugOnlyParseAsBoolean2;
        Object debugOnlyParseAsBoolean3;
        ArrayList arrayList = new ArrayList();
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_GET_ALL_CONFIGS_URI);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return arrayList;
                }
                Cursor query = acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_GET_ALL_CONFIGS_URI, new String[0], BuildConfig.PROVIDER_SUFFIX, new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            int i6 = MobileConfigDebugParamSchema.CONFIG_PARAM_NAME$7b4a1f6c - 1;
                            int i7 = MobileConfigDebugParamSchema.TYPE$7b4a1f6c - 1;
                            int i8 = MobileConfigDebugParamSchema.CACHED_VALUE$7b4a1f6c - 1;
                            int i9 = MobileConfigDebugParamSchema.VALUE$7b4a1f6c - 1;
                            int i10 = MobileConfigDebugParamSchema.OVERRIDDEN_VALUE$7b4a1f6c - 1;
                            int i11 = MobileConfigDebugParamSchema.LOGGING_ID$7b4a1f6c - 1;
                            int i12 = MobileConfigDebugParamSchema.IS_SESSIONLESS$7b4a1f6c - 1;
                            int i13 = MobileConfigDebugParamSchema.MC_VALUE_SOURCE$7b4a1f6c - 1;
                            boolean moveToFirst = query.moveToFirst();
                            while (moveToFirst) {
                                String string2 = query.getString(i6);
                                String string3 = query.getString(i7);
                                String string4 = query.getString(i8);
                                String string5 = query.getString(i9);
                                int i14 = i6;
                                String string6 = query.getString(i10);
                                String string7 = query.getString(i11);
                                String string8 = query.getString(i12);
                                int columnCount = query.getColumnCount();
                                int i15 = i7;
                                String str = NOT_AVAILABLE;
                                if (columnCount <= i13) {
                                    i = i8;
                                    string = NOT_AVAILABLE;
                                } else {
                                    i = i8;
                                    string = query.getString(i13);
                                }
                                if (string2 == null) {
                                    BLog.e(TAG, "Null type for config param name");
                                } else if (string3 == null) {
                                    BLog.e(TAG, "Null type for config param %s", string2);
                                } else {
                                    MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.UNKNOWN;
                                    i2 = i9;
                                    if (!NOT_AVAILABLE.equals(string) && string != null) {
                                        try {
                                            mobileConfigValueSource = MobileConfigValueSource.fromInt(Integer.parseInt(string));
                                        } catch (NumberFormatException e) {
                                            i3 = i10;
                                            i4 = i11;
                                            i5 = i12;
                                            BLog.e(TAG, "Could not convert source string '%s'", string, e);
                                        }
                                    }
                                    i3 = i10;
                                    i4 = i11;
                                    i5 = i12;
                                    boolean parseBoolean = Boolean.parseBoolean(string8);
                                    try {
                                        parseInt = Integer.parseInt(string3);
                                    } catch (NumberFormatException e2) {
                                        BLog.e(TAG, "Cannot format unrecognized type %s for config param %s", string3, string2, e2);
                                    }
                                    if (parseInt == 1) {
                                        debugOnlyParseAsBoolean = debugOnlyParseAsBoolean(string4);
                                        debugOnlyParseAsBoolean2 = debugOnlyParseAsBoolean(string5);
                                        debugOnlyParseAsBoolean3 = debugOnlyParseAsBoolean(string6);
                                    } else if (parseInt == 2) {
                                        debugOnlyParseAsBoolean = debugOnlyParseAsLong(string4);
                                        debugOnlyParseAsBoolean2 = debugOnlyParseAsLong(string5);
                                        debugOnlyParseAsBoolean3 = debugOnlyParseAsLong(string6);
                                    } else if (parseInt == 3) {
                                        debugOnlyParseAsBoolean = debugOnlyParseAsString(string4);
                                        debugOnlyParseAsBoolean2 = debugOnlyParseAsString(string5);
                                        debugOnlyParseAsBoolean3 = debugOnlyParseAsString(string6);
                                    } else if (parseInt == 4) {
                                        debugOnlyParseAsBoolean = debugOnlyParseAsDouble(string4);
                                        debugOnlyParseAsBoolean2 = debugOnlyParseAsDouble(string5);
                                        debugOnlyParseAsBoolean3 = debugOnlyParseAsDouble(string6);
                                    } else {
                                        try {
                                            BLog.e(TAG, "Unrecognized type %s for config param %s", string3, string2);
                                        } catch (NumberFormatException e3) {
                                            BLog.e(TAG, "Cannot parse received cached value %s, mobile config value %s, or overridden value %s for config param %s", string4, string5, string6, string2, e3);
                                        }
                                        moveToFirst = query.moveToNext();
                                        i6 = i14;
                                        i7 = i15;
                                        i8 = i;
                                        i9 = i2;
                                        i10 = i3;
                                        i11 = i4;
                                        i12 = i5;
                                    }
                                    DebugOnlyValueInfo.Builder overriddenValue = DebugOnlyValueInfo.Builder.createDebugOnlyValueInfo().setConfigParamName(string2).setDeviceWideCachedValue(debugOnlyParseAsBoolean).setMobileConfigServiceValue(debugOnlyParseAsBoolean2).setOverriddenValue(debugOnlyParseAsBoolean3);
                                    if (string7 == null) {
                                        string7 = BuildConfig.PROVIDER_SUFFIX;
                                    }
                                    DebugOnlyValueInfo.Builder isSessionless = overriddenValue.setLoggingId(string7).setIsSessionless(parseBoolean);
                                    if (!NOT_AVAILABLE.equals(string)) {
                                        str = mobileConfigValueSource.toString();
                                    }
                                    arrayList.add(isSessionless.setMCValueSource(str).setValueType(parseInt).build());
                                    moveToFirst = query.moveToNext();
                                    i6 = i14;
                                    i7 = i15;
                                    i8 = i;
                                    i9 = i2;
                                    i10 = i3;
                                    i11 = i4;
                                    i12 = i5;
                                }
                                i2 = i9;
                                i3 = i10;
                                i4 = i11;
                                i5 = i12;
                                moveToFirst = query.moveToNext();
                                i6 = i14;
                                i7 = i15;
                                i8 = i;
                                i9 = i2;
                                i10 = i3;
                                i11 = i4;
                                i12 = i5;
                            }
                            if (query != null) {
                                query.close();
                            }
                            if (acquireUnstableContentProviderClient != null) {
                                acquireUnstableContentProviderClient.close();
                            }
                            return arrayList;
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
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (query != null) {
                    query.close();
                }
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
                return arrayList;
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e4) {
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e4);
            return arrayList;
        }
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
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                ArrayList arrayList = new ArrayList();
                for (Map.Entry<String, DebugOnlyValueInfo> entry : map.entrySet()) {
                    String key = entry.getKey();
                    Object overriddenValue = entry.getValue().getOverriddenValue();
                    if (overriddenValue != null) {
                        key = key + PartyCallsManagerModuleImpl.ID_LIST_DELIMITER + overriddenValue.toString();
                    }
                    arrayList.add(key);
                }
                Cursor query = acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_OVERRIDE_CONFIGS_URI, (String[]) arrayList.toArray(new String[0]), BuildConfig.PROVIDER_SUFFIX, new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            int i = MobileConfigOverriddenParamSchema.CONFIG_PARAM_NAME$2c5e788d - 1;
                            int i2 = MobileConfigOverriddenParamSchema.OVERRIDDEN_VALUE$2c5e788d - 1;
                            for (boolean moveToFirst = query.moveToFirst(); moveToFirst; moveToFirst = query.moveToNext()) {
                                String string = query.getString(i);
                                String string2 = query.getString(i2);
                                if (EMPTY_CONFIG_PARAM.equals(string2)) {
                                    BLog.d(TAG, "Successfully cleared overridden value for %s.", string);
                                } else {
                                    BLog.d(TAG, "Successfully overridden %s with value %s.", string, string2);
                                }
                            }
                            if (query != null) {
                                query.close();
                            }
                            if (acquireUnstableContentProviderClient != null) {
                                acquireUnstableContentProviderClient.close();
                                return;
                            }
                            return;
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
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (query != null) {
                    query.close();
                }
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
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
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.DEBUG_ONLY_SERVICE_COMMAND_URI);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return null;
                }
                Cursor query = acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.DEBUG_ONLY_SERVICE_COMMAND_URI, new String[]{mobileConfigDebugCommands.toString(), str}, BuildConfig.PROVIDER_SUFFIX, new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            BLog.d(TAG, "get result for service command %s: %s", mobileConfigDebugCommands.toString(), query.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT$2d0185aa - 1));
                            String string = query.getString(MobileConfigDebugCommandSchema.COMMAND_RESULT$2d0185aa - 1);
                            if (query != null) {
                                query.close();
                            }
                            if (acquireUnstableContentProviderClient != null) {
                                acquireUnstableContentProviderClient.close();
                            }
                            return string;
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
                BLog.e(TAG, "no results returned from mobile config content provider");
                if (query != null) {
                    query.close();
                }
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
                return null;
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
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
