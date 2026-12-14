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
import com.facebook.mobileconfig.fileparser.FileParsingUtils;
import com.facebook.mobileconfigservice.client_ifaces.IMobileConfigChangeListener;
import com.facebook.mobileconfigservice.client_ifaces.MobileConfigServiceSubscribeCallback;
import com.facebook.mobileconfigservice.service.IMobileConfig;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.facebook.quicklog.identifiers.MobileconfigService;
import com.oculus.deviceconfigclient.shared.Constants;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class MobileConfigBaseClient {
    private static final String SERVICE_CLS = "com.facebook.mobileconfigservice.service.MobileConfigService";
    private static final String TAG = "MobileConfigBaseClient";
    protected final Context mContext;
    private final String mServiceAppPackage;
    private final String SERVICE_RESPONSE_RECEIVED = "SERVICE_RESPONSE_RECEIVED";
    private final String BEFORE_SERVICE_REQUEST_SENT = "BEFORE_SERVICE_REQUEST_SENT";
    private final String FAILURE_CAUSE = "FAILURE_CAUSE";
    private final String FUNCTION_NAME = "FUNCTION_NAME";
    private final String VALUE_SOURCE = "VALUE_SOURCE";
    private final String EXTRA = "EXTRA";
    private LightweightQuickPerformanceLogger mQpl = null;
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

    public void initLogging(@Nullable MobileConfigMarauderLogger logger, @Nullable LightweightQuickPerformanceLogger qpl) {
        if (logger != null) {
            this.mLogger.setMarauderLogger(logger);
        }
        this.mQpl = qpl;
    }

    public void subscribe(MobileConfigServiceSubscribeCallback callback) {
        subscribe(callback, getParamsMapContent(), null);
    }

    public void subscribe(MobileConfigServiceSubscribeCallback callback, String paramsMapContent) {
        subscribe(callback, paramsMapContent, null);
    }

    protected void handleException(Exception e, String methodName) {
    }

    public void subscribe(final MobileConfigServiceSubscribeCallback callback, @Nullable String paramsMapContent, @Nullable Map<String, String> sessionInfo) {
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.mQpl;
        if (lightweightQuickPerformanceLogger != null) {
            lightweightQuickPerformanceLogger.markerStart(MobileconfigService.SUBSCRIBE_API);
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
                    MobileConfigBaseClient.this.mQpl.markerPoint(MobileconfigService.SUBSCRIBE_API, "SERVICE_RESPONSE_RECEIVED");
                }
                super.onChange(selfChange);
                if (uri.equals(successCallbackUri)) {
                    callback.onMobileConfigSubscribeSuccess();
                    MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", true, "");
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        MobileConfigBaseClient.this.mQpl.markerEnd(MobileconfigService.SUBSCRIBE_API, (short) 2);
                        return;
                    }
                    return;
                }
                String[] splitUri = uri.getPath().split("/");
                callback.onMobileConfigSubscribeFailure(splitUri[1]);
                MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", false, splitUri[1]);
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerAnnotate(MobileconfigService.SUBSCRIBE_API, "FAILURE_CAUSE", splitUri[1]);
                    MobileConfigBaseClient.this.mQpl.markerEnd(MobileconfigService.SUBSCRIBE_API, (short) 3);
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
    public boolean getBooleanWithOptions(String configParamName, boolean defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(MobileconfigService.GET_API);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FUNCTION_NAME", "getBoolean");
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
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                        this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                    }
                    closeSilently(null);
                    return defaultValue;
                }
                options2 = options.requestForValueSource();
                try {
                    if (this.mQpl != null) {
                        this.mQpl.markerPoint(MobileconfigService.GET_API, "BEFORE_SERVICE_REQUEST_SENT");
                    }
                    Cursor cursor = queryMobileConfigContentProvider(configParamName, Boolean.toString(defaultValue), "bool", options2, sessionInfo);
                    if (cursor == null) {
                        this.mLogger.logApiResponse("getBoolean", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                        if (this.mQpl != null) {
                            this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                            this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                        }
                        closeSilently(cursor);
                        return defaultValue;
                    }
                    if (this.mQpl != null) {
                        this.mQpl.markerPoint(MobileconfigService.GET_API, "SERVICE_RESPONSE_RECEIVED");
                    }
                    boolean retVal = cursor.getInt(0) > 0;
                    MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                    options2.setValueSource(valueSource);
                    cursor.close();
                    this.mLogger.logApiResponse("getBoolean", configParamName, true, options2.getValueSource().toString());
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "VALUE_SOURCE", valueSource.getSource());
                        this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 2);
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
                        boolean equals = "true".equals(res);
                        client.close();
                        return equals;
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
                th.addSuppressed(th2);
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
    public long getLongWithOptions(String configParamName, long defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(MobileconfigService.GET_API);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FUNCTION_NAME", "getLong");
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
                    this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                }
                closeSilently(null);
                return defaultValue;
            }
            options2 = options.requestForValueSource();
            try {
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(MobileconfigService.GET_API, "BEFORE_SERVICE_REQUEST_SENT");
                }
                Cursor cursor = queryMobileConfigContentProvider(configParamName, Long.toString(defaultValue), Constants.LONG_TYPE_JSON_VALUE, options2, sessionInfo);
                if (cursor == null) {
                    this.mLogger.logApiResponse("getLong", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                    }
                    closeSilently(cursor);
                    return defaultValue;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(MobileconfigService.GET_API, "SERVICE_RESPONSE_RECEIVED");
                }
                long retVal = cursor.getLong(0);
                MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                options2.setValueSource(valueSource);
                this.mLogger.logApiResponse("getLong", configParamName, true, options2.getValueSource().toString());
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(MobileconfigService.GET_API, "VALUE_SOURCE", valueSource.getSource());
                    this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 2);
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
    public String getStringWithOptions(String configParamName, String defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(MobileconfigService.GET_API);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FUNCTION_NAME", "getString");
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
                    this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                }
                closeSilently(null);
                return defaultValue;
            }
            options2 = options.requestForValueSource();
            try {
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(MobileconfigService.GET_API, "BEFORE_SERVICE_REQUEST_SENT");
                }
                Cursor cursor = queryMobileConfigContentProvider(configParamName, defaultValue, Constants.STRING_TYPE_JSON_VALUE, options2, sessionInfo);
                if (cursor == null) {
                    this.mLogger.logApiResponse("getString", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                        this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                    }
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                    }
                    closeSilently(cursor);
                    return defaultValue;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(MobileconfigService.GET_API, "SERVICE_RESPONSE_RECEIVED");
                }
                String retVal = cursor.getString(0);
                MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                options2.setValueSource(valueSource);
                this.mLogger.logApiResponse("getString", configParamName, true, options2.getValueSource().toString());
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(MobileconfigService.GET_API, "VALUE_SOURCE", valueSource.getSource());
                    this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 2);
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
    public double getDoubleWithOptions(String configParamName, double defaultValue, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) {
        ?? r1;
        MobileConfigOptions options2;
        try {
            try {
                if (this.mQpl != null) {
                    try {
                        this.mQpl.markerStart(MobileconfigService.GET_API);
                        r1 = "FUNCTION_NAME";
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FUNCTION_NAME", "getDouble");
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
                    this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                    this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                }
                closeSilently(null);
                return defaultValue;
            }
            options2 = options.requestForValueSource();
            try {
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(MobileconfigService.GET_API, "BEFORE_SERVICE_REQUEST_SENT");
                }
                Cursor cursor = queryMobileConfigContentProvider(configParamName, Double.toString(defaultValue), Constants.DOUBLE_TYPE_JSON_VALUE, options2, sessionInfo);
                if (cursor == null) {
                    this.mLogger.logApiResponse("getDouble", configParamName, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    options2.setValueSource(MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND);
                    if (this.mQpl != null) {
                        this.mQpl.markerAnnotate(MobileconfigService.GET_API, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                        this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 3);
                    }
                    closeSilently(cursor);
                    return defaultValue;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerPoint(MobileconfigService.GET_API, "SERVICE_RESPONSE_RECEIVED");
                }
                double retVal = cursor.getDouble(0);
                MobileConfigValueSource valueSource = MobileConfigValueSource.fromInt(cursor.getInt(1));
                options2.setValueSource(valueSource);
                this.mLogger.logApiResponse("getDouble", configParamName, true, options2.getValueSource().toString());
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(MobileconfigService.GET_API, "VALUE_SOURCE", valueSource.getSource());
                    this.mQpl.markerEnd(MobileconfigService.GET_API, (short) 2);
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

    public Map<String, ValueInfo> getMultiple(String[] queryStrings, @Nullable Map<String, String> sessionInfo) {
        return multipleConfigRequest(queryStrings, MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, sessionInfo, "getMultiple");
    }

    public Map<String, ValueInfo> getAllConfigsForPackage(String packageName) {
        return multipleConfigRequest(new String[]{packageName}, MobileConfigServiceConstants.GET_CONFIGS_PER_PACKAGE_URI, null, "getAllConfigsForPackage");
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x01be A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:? A[Catch: all -> 0x01c8, SYNTHETIC, TRY_LEAVE, TryCatch #5 {all -> 0x01c8, blocks: (B:30:0x01b3, B:43:0x01c7, B:42:0x01c4, B:37:0x01be), top: B:20:0x0057, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map<java.lang.String, com.facebook.mobileconfigservice.client_base.ValueInfo> multipleConfigRequest(java.lang.String[] r37, android.net.Uri r38, @javax.annotation.Nullable java.util.Map<java.lang.String, java.lang.String> r39, java.lang.String r40) {
        /*
            Method dump skipped, instructions count: 501
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.multipleConfigRequest(java.lang.String[], android.net.Uri, java.util.Map, java.lang.String):java.util.Map");
    }

    public void logExposure(ValueInfo valueInfo) {
        String loggingId = valueInfo.getLoggingId();
        if (!TextUtils.isEmpty(loggingId)) {
            logExposure(loggingId, valueInfo.getIsSessionless());
        }
    }

    public void logMultipleExposures(String[] sessionAndLoggingIds) {
        try {
            ContentProviderClient client = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.LOG_MULTIPLE_EXPOSURES_URI);
            try {
                if (client == null) {
                    BLog.e(TAG, "Content provider for the mobileconfig service not found");
                    if (client != null) {
                        client.close();
                        return;
                    }
                    return;
                }
                closeSilently(client.query(MobileConfigServiceConstants.LOG_MULTIPLE_EXPOSURES_URI, sessionAndLoggingIds, "", new String[0], null));
                client.close();
            } catch (Throwable th) {
                if (client != null) {
                    try {
                        client.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            handleException(e, "logMultipleExposures");
            BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e);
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
                        th.addSuppressed(th2);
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
        boolean shouldNotifyServer;
        ContentProviderClient client;
        synchronized (this.mMobileConfigContentObservers) {
            if (getObserver(configName, changeListener) != null) {
                this.mLogger.logApiResponse("addChangeListener", configName, true, "Already added");
                return;
            }
            MobileConfigContentObserver observer = new MobileConfigContentObserver(this.mChangeListenerHandler, configName, changeListener);
            Uri changeListenerUri = Uri.withAppendedPath(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, configName);
            try {
                this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(changeListenerUri, getProcessName()), false, observer);
                if (!containsOtherObserverForConfig(configName)) {
                    shouldNotifyServer = true;
                } else {
                    shouldNotifyServer = false;
                }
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
                                th.addSuppressed(th2);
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
            } catch (SecurityException e2) {
                handleException(e2, "addChangeListener");
                this.mLogger.logApiResponse("addChangeListener", configName, false, "Service not running");
                BLog.e(TAG, "Could not find mobileconfigservice; is the service running?", e2);
            }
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
                        th.addSuppressed(th2);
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

    private Cursor queryMobileConfigContentProvider(String configParamName, String defaultValue, String type, MobileConfigOptions options, @Nullable Map<String, String> sessionInfo) {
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
                    if (client == null) {
                        throw th2;
                    }
                    try {
                        client.close();
                        throw th2;
                    } catch (Throwable th3) {
                        try {
                            th2.addSuppressed(th3);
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
    public String getParamsMapContent() {
        AssetManager am = this.mContext.getAssets();
        try {
            InputStream is = am.open("params_map.txt", 3);
            try {
                ByteArrayOutputStream result = new ByteArrayOutputStream(is.available());
                try {
                    byte[] buffer = new byte[1024];
                    while (true) {
                        int length = is.read(buffer);
                        if (length != -1) {
                            result.write(buffer, 0, length);
                        } else {
                            String byteArrayOutputStream = result.toString();
                            result.close();
                            is.close();
                            return byteArrayOutputStream;
                        }
                    }
                } finally {
                }
            } finally {
            }
        } catch (FileNotFoundException ex) {
            handleException(ex, "getParamsMapContent");
            if (!"robolectric".equals(Build.FINGERPRINT)) {
                BLog.e(TAG, "Missing Params Map");
                return null;
            }
            return null;
        } catch (IOException ex2) {
            handleException(ex2, "getParamsMapContent");
            BLog.e(TAG, "IOException while trying to read params map", ex2);
            return null;
        }
    }

    @Nullable
    public byte[] getParamsMapContentV2() {
        AssetManager am = this.mContext.getAssets();
        return FileParsingUtils.getFileContentAsByteFromAssets(am, "params_map.txt");
    }

    @Nullable
    public byte[] getParamsMapContentV4() {
        AssetManager am = this.mContext.getAssets();
        return FileParsingUtils.getFileContentAsByteFromAssets(am, FileParsingUtils.PARAMS_MAP_V4_U0_FILENAME);
    }

    @Nullable
    public byte[] getParamsNamesContentV4() {
        AssetManager am = this.mContext.getAssets();
        return FileParsingUtils.getFileContentAsByteFromAssets(am, FileParsingUtils.PARAMS_NAMES_V4_U0_FILENAME);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String getProcessName() {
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
                MobileConfigBaseClient.this.mQpl.markerPoint(MobileconfigService.SUBSCRIBE_API, "BEFORE_SERVICE_REQUEST_SENT");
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
                                        MobileConfigBaseClient.this.mQpl.markerPoint(MobileconfigService.SUBSCRIBE_API, "SERVICE_RESPONSE_RECEIVED");
                                    }
                                    MobileConfigBaseClient.this.mLogger.logApiResponse(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PATH, "", true, "");
                                    if (MobileConfigBaseClient.this.mQpl != null) {
                                        MobileConfigBaseClient.this.mQpl.markerEnd(MobileconfigService.SUBSCRIBE_API, (short) 2);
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
                                        MobileConfigBaseClient.this.mQpl.markerAnnotate(MobileconfigService.SUBSCRIBE_API, "FAILURE_CAUSE", s);
                                        MobileConfigBaseClient.this.mQpl.markerEnd(MobileconfigService.SUBSCRIBE_API, (short) 3);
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
    private void closeSilently(@Nullable Closeable closeable) {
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
            return MobileConfigBaseClient.this.mContext.bindService(intent, this, 5);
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

        public void awaitService() {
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

    private static void safeClose(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
            }
        }
    }
}
