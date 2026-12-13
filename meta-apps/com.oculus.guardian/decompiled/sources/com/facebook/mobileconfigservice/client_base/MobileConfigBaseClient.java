package com.facebook.mobileconfigservice.client_base;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.res.AssetManager;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.debug.log.BLog;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.oculus.deviceconfigclient.shared.Constants;
import java.io.BufferedReader;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStreamReader;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class MobileConfigBaseClient {
    private static final String SERVICE_CLS = "com.facebook.mobileconfigservice.service.MobileConfigService";
    private static final String TAG = "MobileConfigBaseClient";
    private final Context mContext;
    private final String mServiceAppPackage;
    private final String SERVICE_RESPONSE_RECEIVED = "SERVICE_RESPONSE_RECEIVED";
    private final String BEFORE_SERVICE_REQUEST_SENT = "BEFORE_SERVICE_REQUEST_SENT";
    private final String FAILURE_CAUSE = "FAILURE_CAUSE";
    private final String FUNCTION_NAME = "FUNCTION_NAME";
    private final String VALUE_SOURCE = "VALUE_SOURCE";
    private final String EXTRA = "EXTRA";
    private QuickPerformanceLogger mQpl = null;
    private final Map<String, List<MobileConfigContentObserver>> mMobileConfigContentObservers = new HashMap();
    private MobileConfigServiceAPIPicker mServiceAPIPicker = new MobileConfigServiceAPIPicker() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.1
        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public ServiceAPIVersion pickServiceAPI(String serviceAppPackage) {
            return ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public boolean useAIDLCallback(String serviceAppPackage) {
            return false;
        }
    };
    private final MobileConfigClientDataLogger mLogger = new MobileConfigClientDataLogger();
    private final Handler mChangeListenerHandler = getListenerExecutionHandler();

    public interface MobileConfigServiceAPIPicker {
        ServiceAPIVersion pickServiceAPI(String str);

        boolean useAIDLCallback(String str);
    }

    public enum ServiceAPIVersion {
        UNKNOWN,
        PARAMS_MAP_ONLY,
        WITH_PROCESS_NAME_AND_PID,
        WITH_SESSION_INFO
    }

    public MobileConfigBaseClient(String serviceAppPackage, Context context) {
        this.mContext = context;
        this.mServiceAppPackage = serviceAppPackage;
    }

    public void initLogging(@Nullable MobileConfigMarauderLogger logger, @Nullable QuickPerformanceLogger qpl) {
        if (logger != null) {
            this.mLogger.setMarauderLogger(logger);
        }
        this.mQpl = qpl;
    }

    public void subscribe(MobileConfigServiceSubscribeCallback callback) throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        subscribe(callback, getParamsMapContent(), null);
    }

    public void subscribe(MobileConfigServiceSubscribeCallback callback, String paramsMapContent) throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        subscribe(callback, paramsMapContent, null);
    }

    protected void handleException(Exception e, String methodName) {
    }

    public void subscribe(final MobileConfigServiceSubscribeCallback callback, @Nullable String paramsMapContent, @Nullable Map<String, String> sessionInfo) throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        QuickPerformanceLogger quickPerformanceLogger = this.mQpl;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerStart(645021198);
        }
        String nullSafeParamsMapContent = paramsMapContent != null ? paramsMapContent : getParamsMapContent();
        if (nullSafeParamsMapContent == null) {
            callback.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        if (this.mServiceAPIPicker.useAIDLCallback(this.mServiceAppPackage)) {
            internalSubscribe(nullSafeParamsMapContent, callback, sessionInfo);
            return;
        }
        String processNameForCallback = getProcessName();
        final Uri successCallbackUri = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_SUCCESS_URI, processNameForCallback);
        ContentObserver observer = new ContentObserver(new Handler(this.mContext.getMainLooper())) { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.2
            @Override // android.database.ContentObserver
            public void onChange(boolean selfChange, Uri uri) {
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "SERVICE_RESPONSE_RECEIVED");
                }
                super.onChange(selfChange);
                if (uri.equals(successCallbackUri)) {
                    callback.onMobileConfigSubscribeSuccess();
                    MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", true, "");
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 2);
                        return;
                    }
                    return;
                }
                String[] splitUri = uri.getPath().split("/");
                callback.onMobileConfigSubscribeFailure(splitUri[1]);
                MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", false, splitUri[1]);
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerAnnotate(645021198, "FAILURE_CAUSE", splitUri[1]);
                    MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 3);
                }
            }
        };
        try {
            this.mContext.getContentResolver().registerContentObserver(successCallbackUri, false, observer);
            Uri failCallbackUri = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI, processNameForCallback);
            this.mContext.getContentResolver().registerContentObserver(failCallbackUri, false, observer);
            Uri failCallbackUri2 = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI, processNameForCallback);
            this.mContext.getContentResolver().registerContentObserver(failCallbackUri2, false, observer);
            Uri failCallbackUri3 = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_EXCEPTION, processNameForCallback);
            this.mContext.getContentResolver().registerContentObserver(failCallbackUri3, false, observer);
            internalSubscribe(nullSafeParamsMapContent, callback, sessionInfo);
        } catch (SecurityException e) {
            callback.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }

    public boolean getBoolean(String configParamName, boolean defaultValue) {
        return getBooleanWithOptions(configParamName, defaultValue, MobileConfigOptions.NONE);
    }

    public boolean getBooleanWithOptions(String configParamName, boolean defaultValue, MobileConfigOptions options) {
        return getBooleanWithOptions(configParamName, defaultValue, options, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r16v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v2 */
    /* JADX WARN: Type inference failed for: r1v3 */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.lang.String] */
    public boolean getBooleanWithOptions(String configParamName, boolean defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) throws Exception {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(645036435);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", "getBoolean");
                    } catch (Exception e) {
                        e = e;
                        options2 = options;
                        handleException(e, "getBoolean");
                        BLog.e(TAG, "Cannot retrieve MC value", e);
                        options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                        closeSilently(null);
                        return defaultValue;
                    } catch (Throwable th) {
                        e = th;
                        closeSilently(null);
                        throw e;
                    }
                }
            } catch (Throwable th2) {
                e = th2;
            }
            try {
                if (configParamName.isEmpty()) {
                    this.mLogger.logApiResponse("getBoolean", configParamName, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    options.setValueSource(MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                        this.mQpl.markerEnd(645036435, (short) 3);
                    }
                    closeSilently(null);
                    return defaultValue;
                }
                options2 = options.requestForValueSource();
                try {
                    if (this.mQpl != null) {
                        this.mQpl.markerPoint(645036435, "BEFORE_SERVICE_REQUEST_SENT");
                    }
                    Cursor cursor = queryMobileConfigContentProvider(configParamName, Boolean.toString(defaultValue), "bool", options2, sessionInfo);
                    if (cursor == null) {
                        this.mLogger.logApiResponse("getBoolean", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                        if (this.mQpl != null) {
                            this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                            this.mQpl.markerEnd(645036435, (short) 3);
                        }
                        closeSilently(cursor);
                        return defaultValue;
                    }
                    if (this.mQpl != null) {
                        this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                    }
                    boolean retVal = cursor.getInt(0) > 0;
                    MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                    options2.setValueSource(valueSource);
                    cursor.close();
                    this.mLogger.logApiResponse("getBoolean", configParamName, true, options2.getValueSource().toString());
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(645036435, "VALUE_SOURCE", valueSource.getSource());
                        this.mQpl.markerEnd(645036435, (short) 2);
                    }
                    closeSilently(cursor);
                    return retVal;
                } catch (Exception e2) {
                    e = e2;
                    handleException(e, "getBoolean");
                    BLog.e(TAG, "Cannot retrieve MC value", e);
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    closeSilently(null);
                    return defaultValue;
                }
            } catch (Exception e3) {
                e = e3;
                options2 = r1;
                handleException(e, "getBoolean");
                BLog.e(TAG, "Cannot retrieve MC value", e);
                options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                closeSilently(null);
                return defaultValue;
            } catch (Throwable th3) {
                e = th3;
                closeSilently(null);
                throw e;
            }
        } catch (Exception e4) {
            e = e4;
            r1 = options;
        } catch (Throwable th4) {
            e = th4;
            r1 = options;
        }
    }

    public boolean forceUpdate() {
        ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.UPDATE_CONFIGS_URI);
        if (client == null) {
            if (client != null) {
                client.close();
            }
            return false;
        }
        Cursor cursor = null;
        try {
            try {
                try {
                    cursor = client.query(MobileConfigServiceConstants.UPDATE_CONFIGS_URI, new String[0], "", new String[0], null);
                    if (cursor != null && cursor.moveToNext()) {
                        String res = cursor.getString(0);
                        boolean zEquals = "true".equals(res);
                        client.close();
                        return zEquals;
                    }
                    client.close();
                    return false;
                } catch (Exception e) {
                    BLog.e(TAG, "Unexpected exception during forceUpdate", e);
                    client.close();
                    return false;
                }
            } finally {
                closeSilently(cursor);
            }
        } catch (Throwable th) {
            try {
                client.close();
            } catch (Throwable th2) {
            }
            throw th;
        }
    }

    public long getLong(String configParamName, long defaultValue) {
        return getLongWithOptions(configParamName, defaultValue, MobileConfigOptions.NONE);
    }

    public long getLongWithOptions(String configParamName, long defaultValue, MobileConfigOptions options) {
        return getLongWithOptions(configParamName, defaultValue, options, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r16v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v2 */
    /* JADX WARN: Type inference failed for: r1v3 */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.lang.String] */
    public long getLongWithOptions(String configParamName, long defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) throws Exception {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(645036435);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", "getLong");
                    } catch (Exception e) {
                        e = e;
                        options2 = options;
                        handleException(e, "getLong");
                        BLog.e(TAG, "Cannot retrieve MC value", e);
                        options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                        closeSilently(null);
                        return defaultValue;
                    } catch (Throwable th) {
                        e = th;
                        closeSilently(null);
                        throw e;
                    }
                }
            } catch (Throwable th2) {
                e = th2;
            }
        } catch (Exception e2) {
            e = e2;
            r1 = options;
        } catch (Throwable th3) {
            e = th3;
            r1 = options;
        }
        try {
            if (configParamName.isEmpty()) {
                this.mLogger.logApiResponse("getLong", configParamName, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                options.setValueSource(MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME);
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    this.mQpl.markerEnd(645036435, (short) 3);
                }
                closeSilently(null);
                return defaultValue;
            }
            options2 = options.requestForValueSource();
            try {
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(645036435, "BEFORE_SERVICE_REQUEST_SENT");
                }
                Cursor cursor = queryMobileConfigContentProvider(configParamName, Long.toString(defaultValue), Constants.LONG_TYPE_JSON_VALUE, options2, sessionInfo);
                if (cursor == null) {
                    this.mLogger.logApiResponse("getLong", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        this.mQpl.markerEnd(645036435, (short) 3);
                    }
                    closeSilently(cursor);
                    return defaultValue;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                }
                long retVal = cursor.getLong(0);
                MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                options2.setValueSource(valueSource);
                this.mLogger.logApiResponse("getLong", configParamName, true, options2.getValueSource().toString());
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "VALUE_SOURCE", valueSource.getSource());
                    this.mQpl.markerEnd(645036435, (short) 2);
                }
                closeSilently(cursor);
                return retVal;
            } catch (Exception e3) {
                e = e3;
                handleException(e, "getLong");
                BLog.e(TAG, "Cannot retrieve MC value", e);
                options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                closeSilently(null);
                return defaultValue;
            }
        } catch (Exception e4) {
            e = e4;
            options2 = r1;
            handleException(e, "getLong");
            BLog.e(TAG, "Cannot retrieve MC value", e);
            options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
            closeSilently(null);
            return defaultValue;
        } catch (Throwable th4) {
            e = th4;
            closeSilently(null);
            throw e;
        }
    }

    public String getString(String configParamName, String defaultValue) {
        return getStringWithOptions(configParamName, defaultValue, MobileConfigOptions.NONE);
    }

    public String getStringWithOptions(String configParamName, String defaultValue, MobileConfigOptions options) {
        return getStringWithOptions(configParamName, defaultValue, options, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r16v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v2 */
    /* JADX WARN: Type inference failed for: r1v3 */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.lang.String] */
    public String getStringWithOptions(String configParamName, String defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) throws Exception {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(645036435);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", "getString");
                    } catch (Exception e) {
                        e = e;
                        options2 = options;
                        handleException(e, "getString");
                        BLog.e(TAG, "Cannot retrieve MC value", e);
                        options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                        closeSilently(null);
                        return defaultValue;
                    } catch (Throwable th) {
                        e = th;
                        closeSilently(null);
                        throw e;
                    }
                }
            } catch (Throwable th2) {
                e = th2;
            }
        } catch (Exception e2) {
            e = e2;
            r1 = options;
        } catch (Throwable th3) {
            e = th3;
            r1 = options;
        }
        try {
            if (configParamName.isEmpty()) {
                this.mLogger.logApiResponse("getString", configParamName, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                options.setValueSource(MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME);
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    this.mQpl.markerEnd(645036435, (short) 3);
                }
                closeSilently(null);
                return defaultValue;
            }
            options2 = options.requestForValueSource();
            try {
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(645036435, "BEFORE_SERVICE_REQUEST_SENT");
                }
                Cursor cursor = queryMobileConfigContentProvider(configParamName, defaultValue, Constants.STRING_TYPE_JSON_VALUE, options2, sessionInfo);
                if (cursor == null) {
                    this.mLogger.logApiResponse("getString", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                        this.mQpl.markerEnd(645036435, (short) 3);
                    }
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        this.mQpl.markerEnd(645036435, (short) 3);
                    }
                    closeSilently(cursor);
                    return defaultValue;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                }
                String retVal = cursor.getString(0);
                MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                options2.setValueSource(valueSource);
                this.mLogger.logApiResponse("getString", configParamName, true, options2.getValueSource().toString());
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "VALUE_SOURCE", valueSource.getSource());
                    this.mQpl.markerEnd(645036435, (short) 2);
                }
                closeSilently(cursor);
                return retVal;
            } catch (Exception e3) {
                e = e3;
                handleException(e, "getString");
                BLog.e(TAG, "Cannot retrieve MC value", e);
                options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                closeSilently(null);
                return defaultValue;
            }
        } catch (Exception e4) {
            e = e4;
            options2 = r1;
            handleException(e, "getString");
            BLog.e(TAG, "Cannot retrieve MC value", e);
            options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
            closeSilently(null);
            return defaultValue;
        } catch (Throwable th4) {
            e = th4;
            closeSilently(null);
            throw e;
        }
    }

    public double getDouble(String configParamName, double defaultValue) {
        return getDoubleWithOptions(configParamName, defaultValue, MobileConfigOptions.NONE);
    }

    public double getDoubleWithOptions(String configParamName, double defaultValue, MobileConfigOptions options) {
        return getDoubleWithOptions(configParamName, defaultValue, options, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r16v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v2 */
    /* JADX WARN: Type inference failed for: r1v3 */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.lang.String] */
    public double getDoubleWithOptions(String configParamName, double defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) throws Exception {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(645036435);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", "getDouble");
                    } catch (Exception e) {
                        e = e;
                        options2 = options;
                        handleException(e, "getDouble");
                        BLog.e(TAG, "Cannot retrieve MC value", e);
                        options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                        closeSilently(null);
                        return defaultValue;
                    } catch (Throwable th) {
                        e = th;
                        closeSilently(null);
                        throw e;
                    }
                }
            } catch (Throwable th2) {
                e = th2;
            }
        } catch (Exception e2) {
            e = e2;
            r1 = options;
        } catch (Throwable th3) {
            e = th3;
            r1 = options;
        }
        try {
            if (configParamName.isEmpty()) {
                this.mLogger.logApiResponse("getDouble", configParamName, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                options.setValueSource(MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME);
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    this.mQpl.markerEnd(645036435, (short) 3);
                }
                closeSilently(null);
                return defaultValue;
            }
            options2 = options.requestForValueSource();
            try {
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(645036435, "BEFORE_SERVICE_REQUEST_SENT");
                }
                Cursor cursor = queryMobileConfigContentProvider(configParamName, Double.toString(defaultValue), Constants.DOUBLE_TYPE_JSON_VALUE, options2, sessionInfo);
                if (cursor == null) {
                    this.mLogger.logApiResponse("getDouble", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        this.mQpl.markerEnd(645036435, (short) 3);
                    }
                    closeSilently(cursor);
                    return defaultValue;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                }
                double retVal = cursor.getDouble(0);
                MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                options2.setValueSource(valueSource);
                this.mLogger.logApiResponse("getDouble", configParamName, true, options2.getValueSource().toString());
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "VALUE_SOURCE", valueSource.getSource());
                    this.mQpl.markerEnd(645036435, (short) 2);
                }
                closeSilently(cursor);
                return retVal;
            } catch (Exception e3) {
                e = e3;
                handleException(e, "getDouble");
                BLog.e(TAG, "Cannot retrieve MC value", e);
                options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                closeSilently(null);
                return defaultValue;
            }
        } catch (Exception e4) {
            e = e4;
            options2 = r1;
            handleException(e, "getDouble");
            BLog.e(TAG, "Cannot retrieve MC value", e);
            options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
            closeSilently(null);
            return defaultValue;
        } catch (Throwable th4) {
            e = th4;
            closeSilently(null);
            throw e;
        }
    }

    public Map<String, ValueInfo> getMultiple(String[] queryStrings) {
        return getMultiple(queryStrings, null);
    }

    /* JADX WARN: Removed duplicated region for block: B:79:0x01a6 A[Catch: all -> 0x01c7, TRY_LEAVE, TryCatch #4 {all -> 0x01c7, blocks: (B:77:0x0199, B:79:0x01a6), top: B:118:0x0199 }] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x01c0 A[Catch: all -> 0x01d1, TRY_ENTER, TRY_LEAVE, TryCatch #10 {all -> 0x01d1, blocks: (B:82:0x01c0, B:91:0x01d0), top: B:123:0x005a }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public Map<String, ValueInfo> getMultiple(String[] queryStrings, @Nullable Map<String, String> sessionInfo) throws Throwable {
        MobileConfigValueSource source;
        String queryString;
        Object value;
        Map<String, ValueInfo> result = new HashMap<>();
        try {
            ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI);
            try {
                try {
                    if (client == null) {
                        BLog.e(TAG, "Content provider for the mobileconfig service not found");
                        if (client != null) {
                            client.close();
                        }
                        return result;
                    }
                    if (this.mQpl != null) {
                        this.mQpl.markerStart(645036435);
                        this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", "getMultiple");
                    }
                    try {
                        Uri queryUri = appendQueryParamsForSessionInfo(MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, sessionInfo);
                        Cursor cursor = client.query(queryUri, queryStrings, "", new String[0], null);
                        int i = 3;
                        int i2 = 1;
                        try {
                            if (cursor == null) {
                                Object[] objArr = new Object[1];
                                objArr[0] = TextUtils.join(",", queryStrings);
                                BLog.e(TAG, "no results returned for queryString %s", objArr);
                                if (this.mQpl != null) {
                                }
                                if (cursor != null) {
                                }
                                client.close();
                                return result;
                            }
                            try {
                                if (cursor.moveToFirst()) {
                                    if (this.mQpl != null) {
                                        this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                                    }
                                    boolean hasItem = cursor.moveToFirst();
                                    while (hasItem) {
                                        String configParamName = cursor.getString(0);
                                        String typeStr = cursor.getString(i2);
                                        String valueStr = cursor.getString(2);
                                        String loggingId = cursor.getString(i);
                                        String isSessionlessStr = cursor.getString(4);
                                        String queryString2 = cursor.getString(5);
                                        MobileConfigValueSource source2 = MobileConfigValueSource.UNKNOWN;
                                        String rawSource = cursor.getString(6);
                                        if (rawSource != null) {
                                            try {
                                                source2 = MobileConfigValueSource.fromInt(Integer.parseInt(rawSource));
                                                source = source2;
                                            } catch (NumberFormatException e) {
                                                source = source2;
                                            }
                                        } else {
                                            source = source2;
                                        }
                                        if (typeStr == null) {
                                            Object[] objArr2 = new Object[i2];
                                            objArr2[0] = configParamName;
                                            BLog.e(TAG, "Null type for config param %s", objArr2);
                                        } else {
                                            if (queryString2 == null) {
                                                Object[] objArr3 = new Object[i2];
                                                objArr3[0] = configParamName;
                                                BLog.e(TAG, "Null query passed for config param %s", objArr3);
                                                queryString = configParamName;
                                            } else {
                                                queryString = queryString2;
                                            }
                                            boolean isSessionless = Boolean.parseBoolean(isSessionlessStr);
                                            try {
                                                int type = Integer.parseInt(typeStr);
                                                if (type == i2) {
                                                    value = Boolean.valueOf(Boolean.parseBoolean(valueStr));
                                                } else if (type == 2) {
                                                    value = Long.valueOf(Long.parseLong(valueStr));
                                                } else if (type == 3) {
                                                    value = valueStr;
                                                } else if (type != 4) {
                                                    BLog.e(TAG, "Unrecognized type %s for config param %s", typeStr, configParamName);
                                                } else {
                                                    value = Double.valueOf(Double.parseDouble(valueStr));
                                                }
                                                result.put(configParamName, source == null ? new ValueInfo(type, isSessionless, value, loggingId, queryString) : new ValueInfo(type, isSessionless, value, loggingId, queryString, source));
                                            } catch (NumberFormatException e2) {
                                                BLog.e(TAG, "Unrecognized type %s for config param %s", typeStr, configParamName);
                                            }
                                        }
                                        hasItem = cursor.moveToNext();
                                        i = 3;
                                        i2 = 1;
                                    }
                                    if (this.mQpl != null) {
                                        Set<String> configs = result.keySet();
                                        this.mQpl.markerAnnotate(645036435, "EXTRA", (String[]) configs.toArray(new String[0]));
                                        this.mQpl.markerEnd(645036435, (short) 2);
                                    }
                                    cursor.close();
                                    try {
                                        client.close();
                                        return result;
                                    } catch (RemoteException | SecurityException e3) {
                                        e = e3;
                                        handleException(e, "getMultiple");
                                        BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
                                        return result;
                                    }
                                }
                                Object[] objArr4 = new Object[1];
                                try {
                                    objArr4[0] = TextUtils.join(",", queryStrings);
                                    BLog.e(TAG, "no results returned for queryString %s", objArr4);
                                    if (this.mQpl != null) {
                                        this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                                        this.mQpl.markerEnd(645036435, (short) 3);
                                    }
                                    if (cursor != null) {
                                        cursor.close();
                                    }
                                    client.close();
                                    return result;
                                } catch (Throwable th) {
                                    th = th;
                                }
                            } catch (Throwable th2) {
                                th = th2;
                            }
                            Throwable th3 = th;
                            if (cursor == null) {
                                throw th3;
                            }
                            try {
                                cursor.close();
                                throw th3;
                            } catch (Throwable th4) {
                                throw th3;
                            }
                        } catch (Throwable th5) {
                            th = th5;
                            Throwable th6 = th;
                            if (client == null) {
                                throw th6;
                            }
                            try {
                                client.close();
                                throw th6;
                            } catch (Throwable th7) {
                                throw th6;
                            }
                        }
                    } catch (Throwable th8) {
                        th = th8;
                    }
                } catch (Throwable th9) {
                    th = th9;
                }
            } catch (RemoteException e4) {
                e = e4;
            } catch (SecurityException e5) {
                e = e5;
            }
        } catch (RemoteException | SecurityException e6) {
            e = e6;
        }
    }

    public void logExposure(ValueInfo valueInfo) {
        String loggingId = valueInfo.getLoggingId();
        if (!TextUtils.isEmpty(loggingId)) {
            logExposure(loggingId, valueInfo.getIsSessionless());
        }
    }

    public void logExposure(String loggingId, boolean isSessionLess) {
        try {
            ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.LOG_EXPOSURE_URI);
            try {
                if (client == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (client != null) {
                        client.close();
                        return;
                    }
                    return;
                }
                String[] projection = new String[1];
                projection[0] = isSessionLess ? "1" : "0";
                closeSilently(client.query(MobileConfigServiceConstants.LOG_EXPOSURE_URI, projection, loggingId, new String[0], null));
                client.close();
            } catch (Throwable th) {
                if (client != null) {
                    try {
                        client.close();
                    } catch (Throwable th2) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            handleException(e, "logExposure");
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    public void addChangeListener(String configName, IMobileConfigChangeListener changeListener) {
        ContentProviderClient client;
        synchronized (this.mMobileConfigContentObservers) {
            if (getObserver(configName, changeListener) != null) {
                this.mLogger.logApiResponse("addChangeListener", configName, true, "Already added");
                return;
            }
            MobileConfigContentObserver observer = new MobileConfigContentObserver(this.mChangeListenerHandler, configName, changeListener);
            Uri changeListenerUri = Uri.withAppendedPath(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, configName);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(changeListenerUri, getProcessName()), false, observer);
            boolean shouldNotifyServer = !containsOtherObserverForConfig(configName);
            if (!this.mMobileConfigContentObservers.containsKey(configName)) {
                this.mMobileConfigContentObservers.put(configName, new ArrayList());
            }
            this.mMobileConfigContentObservers.get(configName).add(observer);
            if (!shouldNotifyServer) {
                this.mLogger.logApiResponse("addChangeListener", configName, true, "Already added in server");
                return;
            }
            try {
                client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_PATH);
                try {
                } catch (Throwable th) {
                    if (client != null) {
                        try {
                            client.close();
                        } catch (Throwable th2) {
                        }
                    }
                    throw th;
                }
            } catch (RemoteException | SecurityException e) {
                handleException(e, "addChangeListener");
                this.mLogger.logApiResponse("addChangeListener", configName, false, "Service not running");
                BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
            }
            if (client == null) {
                BLog.e(TAG, "Content provider for the mobileconfig service not found");
                this.mLogger.logApiResponse("addChangeListener", configName, false, "Service not found");
                if (client != null) {
                    client.close();
                }
                return;
            }
            closeSilently(client.query(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, new String[0], configName, new String[0], getProcessName()));
            this.mLogger.logApiResponse("addChangeListener", configName, true, "");
            client.close();
        }
    }

    public void removeChangeListener(String configName, IMobileConfigChangeListener changeListener) {
        ContentProviderClient client;
        synchronized (this.mMobileConfigContentObservers) {
            MobileConfigContentObserver observer = getObserver(configName, changeListener);
            if (observer == null) {
                this.mLogger.logApiResponse("removeChangeListener", configName, true, "Already removed");
                return;
            }
            if (this.mMobileConfigContentObservers.containsKey(configName)) {
                List<MobileConfigContentObserver> list = this.mMobileConfigContentObservers.get(configName);
                list.remove(observer);
                if (list.isEmpty()) {
                    this.mMobileConfigContentObservers.remove(configName);
                }
            }
            this.mContext.getContentResolver().unregisterContentObserver(observer);
            if (containsOtherObserverForConfig(configName)) {
                this.mLogger.logApiResponse("removeChangeListener", configName, true, "");
                return;
            }
            try {
                client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_REMOVE_PATH);
            } catch (RemoteException e) {
                handleException(e, "removeChangeListener");
                this.mLogger.logApiResponse("removeChangeListener", configName, false, "Service not running");
                BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
            }
            if (client != null) {
                try {
                    closeSilently(client.query(MobileConfigServiceConstants.CHANGE_LISTENER_REMOVE_PATH, new String[0], configName, new String[0], getProcessName()));
                    this.mLogger.logApiResponse("removeChangeListener", configName, true, "");
                    client.close();
                    return;
                } catch (Throwable th) {
                    try {
                        client.close();
                    } catch (Throwable th2) {
                    }
                    throw th;
                }
            }
            if (client != null) {
                client.close();
            }
        }
    }

    private boolean containsOtherObserverForConfig(String configName) {
        if (this.mMobileConfigContentObservers.containsKey(configName) && this.mMobileConfigContentObservers.get(configName).size() > 0) {
            return true;
        }
        return false;
    }

    @Nullable
    private MobileConfigContentObserver getObserver(String configName, IMobileConfigChangeListener configChangeListener) {
        if (this.mMobileConfigContentObservers.containsKey(configName)) {
            for (MobileConfigContentObserver m : this.mMobileConfigContentObservers.get(configName)) {
                if (m.mConfigChangeListener.equals(configChangeListener)) {
                    return m;
                }
            }
            return null;
        }
        return null;
    }

    private static class MobileConfigContentObserver extends ContentObserver {
        private final IMobileConfigChangeListener mConfigChangeListener;
        private final String mConfigName;

        public MobileConfigContentObserver(Handler handler, String alohaMobileConfigSchema, IMobileConfigChangeListener configChangeListener) {
            super(handler);
            this.mConfigName = alohaMobileConfigSchema;
            this.mConfigChangeListener = configChangeListener;
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean selfChange, Uri uri) {
            super.onChange(selfChange);
            this.mConfigChangeListener.onConfigChanged(this.mConfigName);
        }
    }

    private Cursor queryMobileConfigContentProvider(String configParamName, String defaultValue, String type, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) throws Throwable {
        Cursor cursor = null;
        try {
            ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CONTENT_URI_GET_PATH);
            try {
                if (client == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (client != null) {
                        client.close();
                    }
                    return null;
                }
                Uri queryUri = MobileConfigServiceConstants.CONTENT_URI_GET_PATH.buildUpon().appendQueryParameter(MobileConfigServiceConstants.QUERY_PARAM_REQUEST_VALUE_SOURCE, options.isValueSourceRequested() ? MobileConfigServiceConstants.REQUEST_VALUE_SOURCE : "").build();
                try {
                    cursor = client.query(appendQueryParamsForSessionInfo(queryUri, sessionInfo), new String[]{type, defaultValue}, configParamName, new String[0], null);
                    try {
                        if (cursor != null && cursor.moveToFirst()) {
                            client.close();
                            return cursor;
                        }
                        safeClose(cursor);
                        BLog.e(TAG, "no results returned for %s", configParamName);
                        client.close();
                        return null;
                    } catch (RemoteException e) {
                        e = e;
                        safeClose(cursor);
                        handleException(e, "queryMobileConfigContentProvider");
                        BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
                        return null;
                    } catch (SecurityException e2) {
                        e = e2;
                        safeClose(cursor);
                        handleException(e, "queryMobileConfigContentProvider");
                        BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
                        return null;
                    }
                } catch (Throwable th) {
                    th = th;
                    Cursor cursor2 = cursor;
                    Throwable th2 = th;
                    if (client != null) {
                        try {
                            client.close();
                        } catch (Throwable th3) {
                        }
                    }
                    try {
                        throw th2;
                    } catch (RemoteException | SecurityException e3) {
                        e = e3;
                        cursor = cursor2;
                        safeClose(cursor);
                        handleException(e, "queryMobileConfigContentProvider");
                        BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
                        return null;
                    }
                }
            } catch (Throwable th4) {
                th = th4;
            }
        } catch (RemoteException | SecurityException e4) {
            e = e4;
        }
    }

    private Uri appendQueryParamsForSessionInfo(Uri baseUri, @Nullable Map<String, String> sessionInfo) {
        Map<String, String> mergedParams = new HashMap<>();
        for (String paramKey : baseUri.getQueryParameterNames()) {
            mergedParams.put(paramKey, baseUri.getQueryParameter(paramKey));
        }
        mergedParams.put(MobileConfigServiceConstants.SESSION_INFO_PACKAGE_NAME, this.mContext.getPackageName());
        mergedParams.put(MobileConfigServiceConstants.SESSION_INFO_PROCESS_NAME, getProcessName());
        mergedParams.put(MobileConfigServiceConstants.SESSION_INFO_PID, String.valueOf(Process.myPid()));
        mergedParams.put(MobileConfigServiceConstants.SESSION_INFO_ID, String.valueOf(Process.myPid()));
        if (sessionInfo != null) {
            mergedParams.putAll(sessionInfo);
        }
        Uri.Builder builder = baseUri.buildUpon().clearQuery();
        for (Map.Entry<String, String> entry : mergedParams.entrySet()) {
            builder.appendQueryParameter(entry.getKey(), entry.getValue());
        }
        return builder.build();
    }

    @Nullable
    public String getParamsMapContent() throws IOException {
        AssetManager am = this.mContext.getAssets();
        StringBuilder result = new StringBuilder();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(am.open("params_map.txt")));
            while (true) {
                try {
                    String line = bufferedReader.readLine();
                    if (line != null) {
                        result.append(line);
                        result.append('\n');
                    } else {
                        bufferedReader.close();
                        return result.toString();
                    }
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable th2) {
                    }
                    throw th;
                }
            }
        } catch (IOException ex) {
            handleException(ex, "getParamsMapContent");
            BLog.e(TAG, "IOException while trying to read params map", ex);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String getProcessName() throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            Class<?> activityThread = Class.forName("android.app.ActivityThread");
            Method getProcessName = activityThread.getDeclaredMethod("currentProcessName", new Class[0]);
            return (String) getProcessName.invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            BLog.e(TAG, "Could not retrieve process name, package name will be used instead.", e);
            return this.mContext.getPackageName();
        }
    }

    protected void executeOnBackgroundThread(Runnable runnable) {
        new Thread(runnable).start();
    }

    protected Handler getListenerExecutionHandler() {
        return new Handler(this.mContext.getMainLooper());
    }

    public void setServiceAPIPicker(MobileConfigServiceAPIPicker serviceAPIPicker) {
        this.mServiceAPIPicker = serviceAPIPicker;
    }

    private void internalSubscribe(String paramsMapContent, MobileConfigServiceSubscribeCallback callback, @Nullable Map<String, String> sessionInfo) {
        BLog.i(TAG, "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
        executeOnBackgroundThread(new AnonymousClass3(callback, paramsMapContent, sessionInfo));
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$3, reason: invalid class name */
    class AnonymousClass3 implements Runnable {
        final /* synthetic */ MobileConfigServiceSubscribeCallback val$callback;
        final /* synthetic */ String val$paramsMapContent;
        final /* synthetic */ Map val$sessionInfo;

        AnonymousClass3(MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, String str, Map map) {
            this.val$callback = mobileConfigServiceSubscribeCallback;
            this.val$paramsMapContent = str;
            this.val$sessionInfo = map;
        }

        @Override // java.lang.Runnable
        public void run() {
            String nullSafeProcessName;
            MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
            final McConnection connection = new McConnection(mobileConfigBaseClient.mServiceAppPackage);
            if (MobileConfigBaseClient.this.mQpl != null) {
                MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "BEFORE_SERVICE_REQUEST_SENT");
            }
            if (!connection.connect()) {
                this.val$callback.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
                return;
            }
            try {
                if (connection.mService == null) {
                    connection.awaitService();
                    if (connection.mService == null) {
                        this.val$callback.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                        return;
                    }
                }
                int pid = Process.myPid();
                String processName = MobileConfigBaseClient.this.getProcessName();
                if (processName != null) {
                    nullSafeProcessName = processName;
                } else {
                    nullSafeProcessName = MobileConfigServiceConstants.UNKNOWN_PROCESS_NAME;
                }
                IMobileConfigSubscribeCallback.Stub aidlSubscribeCallback = null;
                if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                    aidlSubscribeCallback = new IMobileConfigSubscribeCallback.Stub() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1
                        @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                        public void onMobileConfigSubscribeSuccess() {
                            MobileConfigBaseClient.this.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.1
                                @Override // java.lang.Runnable
                                public void run() {
                                    if (MobileConfigBaseClient.this.mQpl != null) {
                                        MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "SERVICE_RESPONSE_RECEIVED");
                                    }
                                    MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", true, "");
                                    if (MobileConfigBaseClient.this.mQpl != null) {
                                        MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 2);
                                    }
                                    AnonymousClass3.this.val$callback.onMobileConfigSubscribeSuccess();
                                    connection.disconnect();
                                }
                            });
                        }

                        @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                        public void onMobileConfigSubscribeFailure(final String s) {
                            MobileConfigBaseClient.this.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.2
                                @Override // java.lang.Runnable
                                public void run() {
                                    MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", false, s);
                                    if (MobileConfigBaseClient.this.mQpl != null) {
                                        MobileConfigBaseClient.this.mQpl.markerAnnotate(645021198, "FAILURE_CAUSE", s);
                                        MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 3);
                                    }
                                    AnonymousClass3.this.val$callback.onMobileConfigSubscribeFailure(s);
                                    connection.disconnect();
                                }
                            });
                        }
                    };
                }
                int i = AnonymousClass4.$SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[MobileConfigBaseClient.this.mServiceAPIPicker.pickServiceAPI(MobileConfigBaseClient.this.mServiceAppPackage).ordinal()];
                if (i != 1) {
                    if (i != 2) {
                        if (i == 3) {
                            Map<String, String> querySessionInfo = this.val$sessionInfo != null ? this.val$sessionInfo : new HashMap<>();
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(querySessionInfo, MobileConfigServiceConstants.SESSION_INFO_PACKAGE_NAME, MobileConfigBaseClient.this.mContext.getPackageName());
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(querySessionInfo, MobileConfigServiceConstants.SESSION_INFO_PROCESS_NAME, nullSafeProcessName);
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(querySessionInfo, MobileConfigServiceConstants.SESSION_INFO_PID, String.valueOf(pid));
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(querySessionInfo, MobileConfigServiceConstants.SESSION_INFO_ID, String.valueOf(pid));
                            if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                                connection.mService.subscribeWithSessionInfoByCallback(this.val$paramsMapContent, querySessionInfo, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(aidlSubscribeCallback));
                            } else {
                                connection.mService.subscribeWithSessionInfo(this.val$paramsMapContent, querySessionInfo);
                            }
                        } else {
                            throw new IllegalStateException("Unexpected mobile config service version");
                        }
                    } else if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                        connection.mService.subscribeWithProcessNameByCallback(this.val$paramsMapContent, nullSafeProcessName, pid, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(aidlSubscribeCallback));
                    } else {
                        connection.mService.subscribeWithProcessName(this.val$paramsMapContent, nullSafeProcessName, pid);
                    }
                } else if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                    connection.mService.subscribeByCallback(this.val$paramsMapContent, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(aidlSubscribeCallback));
                } else {
                    connection.mService.subscribe(this.val$paramsMapContent);
                }
                if (!MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                    connection.disconnect();
                }
            } catch (Exception ex) {
                BLog.e(MobileConfigBaseClient.TAG, "Exception while connecting to mc service", ex);
                String message = ex.getMessage();
                if (message == null) {
                    message = "Empty exception message";
                }
                this.val$callback.onMobileConfigSubscribeFailure(message);
                connection.disconnect();
            }
        }
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion = new int[ServiceAPIVersion.values().length];

        static {
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.PARAMS_MAP_ONLY.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.WITH_SESSION_INFO.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String putToSessionMapIfAbsent(Map<String, String> sessionInfo, String sessionKey, @Nullable String sessionValue) {
        if (!sessionInfo.containsKey(sessionKey) || sessionInfo.get(sessionKey) == null) {
            sessionInfo.put(sessionKey, sessionValue);
            return null;
        }
        return sessionInfo.get(sessionKey);
    }

    @SuppressLint({"CatchGeneralException"})
    private void closeSilently(@Nullable Closeable closeable) throws IOException {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (Exception e) {
        }
    }

    private class McConnection implements ServiceConnection {
        private final CountDownLatch mLatch;

        @Nullable
        private volatile IMobileConfig mService;
        private final String mServiceAppPackage;

        private McConnection(String serviceAppPackage) {
            this.mLatch = new CountDownLatch(1);
            this.mServiceAppPackage = serviceAppPackage;
        }

        public boolean connect() {
            Log.d(MobileConfigBaseClient.TAG, "connect()");
            ComponentName component = new ComponentName(this.mServiceAppPackage, MobileConfigBaseClient.SERVICE_CLS);
            Intent intent = new Intent();
            intent.setComponent(component);
            return MobileConfigBaseClient.this.mContext.bindService(intent, this, 1);
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            Log.d(MobileConfigBaseClient.TAG, "Connected to MobileConfigService");
            this.mService = IMobileConfig.Stub.asInterface(iBinder);
            this.mLatch.countDown();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            Log.d(MobileConfigBaseClient.TAG, "Disconnected from MobileConfigService");
            this.mService = null;
        }

        @Override // android.content.ServiceConnection
        public void onBindingDied(ComponentName name) {
            this.mService = null;
        }

        public void disconnect() {
            BLog.d(MobileConfigBaseClient.TAG, "disconnect()");
            MobileConfigBaseClient.this.mContext.unbindService(this);
            this.mService = null;
        }

        public void awaitService() throws InterruptedException {
            Log.d(MobileConfigBaseClient.TAG, "awaitService()");
            try {
                this.mLatch.await(30L, TimeUnit.SECONDS);
                if (this.mService == null) {
                    Log.e(MobileConfigBaseClient.TAG, "Timed out trying to connect to MobileConfigService.");
                }
            } catch (InterruptedException e) {
                Log.e(MobileConfigBaseClient.TAG, "Interrupted Exception during connecting to service", e);
                Thread.currentThread().interrupt();
            }
        }
    }

    private static void safeClose(@Nullable Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
            }
        }
    }
}
