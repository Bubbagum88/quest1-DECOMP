package com.facebook.mobileconfigservice.client_base;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.ComponentName;
import android.content.ContentProviderClient;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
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
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.oculus.common.build.BuildConfig;
import com.oculus.deviceconfigclient.shared.Constants;
import java.io.ByteArrayOutputStream;
import java.io.Closeable;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class MobileConfigBaseClient {
    private final Handler mChangeListenerHandler;
    protected final Context mContext;
    private final String mServiceAppPackage;
    private final String SERVICE_RESPONSE_RECEIVED = "SERVICE_RESPONSE_RECEIVED";
    private final String BEFORE_SERVICE_REQUEST_SENT = "BEFORE_SERVICE_REQUEST_SENT";
    private final String FAILURE_CAUSE = "FAILURE_CAUSE";
    private final String FUNCTION_NAME = "FUNCTION_NAME";
    private final String VALUE_SOURCE = "VALUE_SOURCE";
    private final String EXTRA = "EXTRA";
    public LightweightQuickPerformanceLogger mQpl = null;
    private final Map<String, List<MobileConfigContentObserver>> mMobileConfigContentObservers = new HashMap();
    public MobileConfigServiceAPIPicker mServiceAPIPicker = new MobileConfigServiceAPIPicker() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.1
        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public final boolean useAIDLCallback(String str) {
            return false;
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public final ServiceAPIVersion pickServiceAPI(String str) {
            return ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
        }
    };
    public final MobileConfigClientDataLogger mLogger = new MobileConfigClientDataLogger();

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

    public MobileConfigBaseClient(String str, Context context) {
        this.mContext = context;
        this.mServiceAppPackage = str;
        this.mChangeListenerHandler = new Handler(context.getMainLooper());
    }

    public final void subscribe(final MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable String str, @Nullable Map<String, String> map) {
        String paramsMapContent = getParamsMapContent();
        if (paramsMapContent == null) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        if (this.mServiceAPIPicker.useAIDLCallback(this.mServiceAppPackage)) {
            internalSubscribe(paramsMapContent, mobileConfigServiceSubscribeCallback, map);
            return;
        }
        String processName = getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_SUCCESS_URI, processName);
        ContentObserver contentObserver = new ContentObserver(new Handler(this.mContext.getMainLooper())) { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.2
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                if (MobileConfigBaseClient.this.mQpl != null) {
                    LightweightQuickPerformanceLogger unused = MobileConfigBaseClient.this.mQpl;
                }
                super.onChange(z);
                if (uri.equals(withAppendedPath)) {
                    mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeSuccess();
                    MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", BuildConfig.PROVIDER_SUFFIX, true, BuildConfig.PROVIDER_SUFFIX);
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        LightweightQuickPerformanceLogger unused2 = MobileConfigBaseClient.this.mQpl;
                        return;
                    }
                    return;
                }
                String[] split = uri.getPath().split("/");
                mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(split[1]);
                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", BuildConfig.PROVIDER_SUFFIX, false, split[1]);
                if (MobileConfigBaseClient.this.mQpl != null) {
                    LightweightQuickPerformanceLogger unused3 = MobileConfigBaseClient.this.mQpl;
                    LightweightQuickPerformanceLogger unused4 = MobileConfigBaseClient.this.mQpl;
                }
            }
        };
        try {
            this.mContext.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_EXCEPTION, processName), false, contentObserver);
            internalSubscribe(paramsMapContent, mobileConfigServiceSubscribeCallback, map);
        } catch (SecurityException e) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }

    public final boolean getBooleanWithOptions(String str, boolean z, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        try {
            if (str.isEmpty()) {
                this.mLogger.logApiResponse("getBoolean", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return z;
            }
            MobileConfigOptions requestForValueSource = mobileConfigOptions.requestForValueSource();
            Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, Boolean.toString(z), "bool", requestForValueSource, map);
            if (queryMobileConfigContentProvider == null) {
                this.mLogger.logApiResponse("getBoolean", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                requestForValueSource.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                }
                closeSilently(queryMobileConfigContentProvider);
                return z;
            }
            boolean z2 = queryMobileConfigContentProvider.getInt(0) > 0;
            MobileConfigValueSource fromInt = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
            requestForValueSource.mValueSource = fromInt;
            queryMobileConfigContentProvider.close();
            this.mLogger.logApiResponse("getBoolean", str, true, requestForValueSource.mValueSource.toString());
            if (this.mQpl != null) {
                int i = fromInt.source;
            }
            closeSilently(queryMobileConfigContentProvider);
            return z2;
        } catch (Exception e) {
            BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
            mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
            return z;
        } finally {
            closeSilently(null);
        }
    }

    public final long getLongWithOptions(String str, long j, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        try {
            if (str.isEmpty()) {
                this.mLogger.logApiResponse("getLong", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return j;
            }
            MobileConfigOptions requestForValueSource = mobileConfigOptions.requestForValueSource();
            Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, Long.toString(j), Constants.LONG_TYPE_JSON_VALUE, requestForValueSource, map);
            if (queryMobileConfigContentProvider == null) {
                this.mLogger.logApiResponse("getLong", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                requestForValueSource.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                }
                closeSilently(queryMobileConfigContentProvider);
                return j;
            }
            long j2 = queryMobileConfigContentProvider.getLong(0);
            MobileConfigValueSource fromInt = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
            requestForValueSource.mValueSource = fromInt;
            this.mLogger.logApiResponse("getLong", str, true, requestForValueSource.mValueSource.toString());
            if (this.mQpl != null) {
                int i = fromInt.source;
            }
            closeSilently(queryMobileConfigContentProvider);
            return j2;
        } catch (Exception e) {
            BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
            mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
            return j;
        } finally {
            closeSilently(null);
        }
    }

    public final String getStringWithOptions(String str, String str2, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        try {
            if (str.isEmpty()) {
                this.mLogger.logApiResponse("getString", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return str2;
            }
            MobileConfigOptions requestForValueSource = mobileConfigOptions.requestForValueSource();
            Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, str2, Constants.STRING_TYPE_JSON_VALUE, requestForValueSource, map);
            if (queryMobileConfigContentProvider == null) {
                this.mLogger.logApiResponse("getString", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                requestForValueSource.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource3 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                }
                closeSilently(queryMobileConfigContentProvider);
                return str2;
            }
            String string = queryMobileConfigContentProvider.getString(0);
            MobileConfigValueSource fromInt = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
            requestForValueSource.mValueSource = fromInt;
            this.mLogger.logApiResponse("getString", str, true, requestForValueSource.mValueSource.toString());
            if (this.mQpl != null) {
                int i = fromInt.source;
            }
            closeSilently(queryMobileConfigContentProvider);
            return string;
        } catch (Exception e) {
            BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
            mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
            return str2;
        } finally {
            closeSilently(null);
        }
    }

    public final double getDoubleWithOptions(String str, double d, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        try {
            if (str.isEmpty()) {
                this.mLogger.logApiResponse("getDouble", str, false, MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME.toString());
                mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.DEFAULT__INVALID_CONFIG_PARAM_NAME;
                }
                return d;
            }
            MobileConfigOptions requestForValueSource = mobileConfigOptions.requestForValueSource();
            Cursor queryMobileConfigContentProvider = queryMobileConfigContentProvider(str, Double.toString(d), Constants.DOUBLE_TYPE_JSON_VALUE, requestForValueSource, map);
            if (queryMobileConfigContentProvider == null) {
                this.mLogger.logApiResponse("getDouble", str, false, MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                requestForValueSource.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource2 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                }
                closeSilently(queryMobileConfigContentProvider);
                return d;
            }
            double d2 = queryMobileConfigContentProvider.getDouble(0);
            MobileConfigValueSource fromInt = MobileConfigValueSource.fromInt(queryMobileConfigContentProvider.getInt(1));
            requestForValueSource.mValueSource = fromInt;
            this.mLogger.logApiResponse("getDouble", str, true, requestForValueSource.mValueSource.toString());
            if (this.mQpl != null) {
                int i = fromInt.source;
            }
            closeSilently(queryMobileConfigContentProvider);
            return d2;
        } catch (Exception e) {
            BLog.e("MobileConfigBaseClient", "Cannot retrieve MC value", e);
            mobileConfigOptions.mValueSource = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
            return d;
        } finally {
            closeSilently(null);
        }
    }

    public final Map<String, ValueInfo> multipleConfigRequest(String[] strArr, Uri uri, @Nullable Map<String, String> map, String str) {
        ValueInfo valueInfo;
        HashMap hashMap = new HashMap();
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(uri);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return hashMap;
                }
                Cursor query = acquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(uri, map), strArr, BuildConfig.PROVIDER_SUFFIX, new String[0], null);
                if (query != null) {
                    try {
                        if (query.moveToFirst()) {
                            for (boolean moveToFirst = query.moveToFirst(); moveToFirst; moveToFirst = query.moveToNext()) {
                                String string = query.getString(0);
                                String string2 = query.getString(1);
                                String string3 = query.getString(2);
                                String string4 = query.getString(3);
                                String string5 = query.getString(4);
                                String string6 = query.getString(5);
                                MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.UNKNOWN;
                                String string7 = query.getString(6);
                                if (string7 != null) {
                                    try {
                                        mobileConfigValueSource = MobileConfigValueSource.fromInt(Integer.parseInt(string7));
                                    } catch (NumberFormatException unused) {
                                    }
                                }
                                MobileConfigValueSource mobileConfigValueSource2 = mobileConfigValueSource;
                                if (string2 == null) {
                                    BLog.e("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    String str2 = string6 == null ? string != null ? string : BuildConfig.PROVIDER_SUFFIX : string6;
                                    boolean parseBoolean = Boolean.parseBoolean(string5);
                                    try {
                                        int parseInt = Integer.parseInt(string2);
                                        Object obj = string3;
                                        if (parseInt == 1) {
                                            obj = Boolean.valueOf(Boolean.parseBoolean(string3));
                                        } else if (parseInt == 2) {
                                            obj = Long.valueOf(Long.parseLong(string3));
                                        } else if (parseInt != 3) {
                                            if (parseInt == 4) {
                                                obj = Double.valueOf(Double.parseDouble(string3));
                                            } else {
                                                BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            }
                                        }
                                        Object obj2 = obj;
                                        if (mobileConfigValueSource2 == null) {
                                            valueInfo = new ValueInfo(parseInt, parseBoolean, obj2, string4, str2);
                                        } else {
                                            valueInfo = new ValueInfo(parseInt, parseBoolean, obj2, string4, str2, mobileConfigValueSource2);
                                        }
                                        hashMap.put(string, valueInfo);
                                    } catch (NumberFormatException e) {
                                        BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string, e);
                                    }
                                }
                            }
                            if (this.mQpl != null) {
                                hashMap.keySet().toArray(new String[0]);
                            }
                            if (query != null) {
                                query.close();
                            }
                            if (acquireUnstableContentProviderClient != null) {
                                acquireUnstableContentProviderClient.close();
                            }
                            return hashMap;
                        }
                    } catch (Throwable th) {
                        if (query != null) {
                            try {
                                query.close();
                            } catch (Throwable unused2) {
                            }
                        }
                        throw th;
                    }
                }
                BLog.e("MobileConfigBaseClient", "no results returned for multipleConfigRequest %s", strArr);
                if (this.mQpl != null) {
                    MobileConfigValueSource mobileConfigValueSource3 = MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND;
                }
                if (query != null) {
                    query.close();
                }
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
                return hashMap;
            } catch (Throwable th2) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e2) {
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            return hashMap;
        }
    }

    public final void logExposure(String str, boolean z) {
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.LOG_EXPOSURE_URI);
            try {
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? "1" : "0";
                closeSilently(acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.LOG_EXPOSURE_URI, strArr, str, new String[0], null));
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
            } catch (Throwable th) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    public final void addChangeListener(String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
        ContentProviderClient acquireUnstableContentProviderClient;
        synchronized (this.mMobileConfigContentObservers) {
            if (getObserver(str, iMobileConfigChangeListener) != null) {
                this.mLogger.logApiResponse("addChangeListener", str, true, "Already added");
                return;
            }
            MobileConfigContentObserver mobileConfigContentObserver = new MobileConfigContentObserver(this.mChangeListenerHandler, str, iMobileConfigChangeListener);
            try {
                this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(Uri.withAppendedPath(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, str), getProcessName()), false, mobileConfigContentObserver);
                boolean z = !containsOtherObserverForConfig(str);
                if (!this.mMobileConfigContentObservers.containsKey(str)) {
                    this.mMobileConfigContentObservers.put(str, new ArrayList());
                }
                this.mMobileConfigContentObservers.get(str).add(mobileConfigContentObserver);
                if (!z) {
                    this.mLogger.logApiResponse("addChangeListener", str, true, "Already added in server");
                    return;
                }
                try {
                    acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_PATH);
                    try {
                    } catch (Throwable th) {
                        if (acquireUnstableContentProviderClient != null) {
                            try {
                                acquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (RemoteException | SecurityException e) {
                    this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                    BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                if (acquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    this.mLogger.logApiResponse("addChangeListener", str, false, "Service not found");
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return;
                }
                closeSilently(acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, new String[0], str, new String[0], getProcessName()));
                this.mLogger.logApiResponse("addChangeListener", str, true, BuildConfig.PROVIDER_SUFFIX);
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
            } catch (SecurityException e2) {
                this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            }
        }
    }

    public final void removeChangeListener(String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
        ContentProviderClient acquireUnstableContentProviderClient;
        synchronized (this.mMobileConfigContentObservers) {
            MobileConfigContentObserver observer = getObserver(str, iMobileConfigChangeListener);
            if (observer == null) {
                this.mLogger.logApiResponse("removeChangeListener", str, true, "Already removed");
                return;
            }
            if (this.mMobileConfigContentObservers.containsKey(str)) {
                List<MobileConfigContentObserver> list = this.mMobileConfigContentObservers.get(str);
                list.remove(observer);
                if (list.isEmpty()) {
                    this.mMobileConfigContentObservers.remove(str);
                }
            }
            this.mContext.getContentResolver().unregisterContentObserver(observer);
            if (containsOtherObserverForConfig(str)) {
                this.mLogger.logApiResponse("removeChangeListener", str, true, BuildConfig.PROVIDER_SUFFIX);
                return;
            }
            try {
                acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_REMOVE_PATH);
            } catch (RemoteException e) {
                this.mLogger.logApiResponse("removeChangeListener", str, false, "Service not running");
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            }
            if (acquireUnstableContentProviderClient == null) {
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
                return;
            }
            try {
                closeSilently(acquireUnstableContentProviderClient.query(MobileConfigServiceConstants.CHANGE_LISTENER_REMOVE_PATH, new String[0], str, new String[0], getProcessName()));
                this.mLogger.logApiResponse("removeChangeListener", str, true, BuildConfig.PROVIDER_SUFFIX);
                if (acquireUnstableContentProviderClient != null) {
                    acquireUnstableContentProviderClient.close();
                }
            } catch (Throwable th) {
                if (acquireUnstableContentProviderClient != null) {
                    try {
                        acquireUnstableContentProviderClient.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
    }

    private boolean containsOtherObserverForConfig(String str) {
        return this.mMobileConfigContentObservers.containsKey(str) && this.mMobileConfigContentObservers.get(str).size() > 0;
    }

    @Nullable
    private MobileConfigContentObserver getObserver(String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
        if (!this.mMobileConfigContentObservers.containsKey(str)) {
            return null;
        }
        for (MobileConfigContentObserver mobileConfigContentObserver : this.mMobileConfigContentObservers.get(str)) {
            if (mobileConfigContentObserver.mConfigChangeListener.equals(iMobileConfigChangeListener)) {
                return mobileConfigContentObserver;
            }
        }
        return null;
    }

    static class MobileConfigContentObserver extends ContentObserver {
        private final IMobileConfigChangeListener mConfigChangeListener;
        private final String mConfigName;

        public MobileConfigContentObserver(Handler handler, String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
            super(handler);
            this.mConfigName = str;
            this.mConfigChangeListener = iMobileConfigChangeListener;
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z, Uri uri) {
            super.onChange(z);
            this.mConfigChangeListener.onConfigChanged(this.mConfigName);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r12v1 */
    /* JADX WARN: Type inference failed for: r12v2, types: [java.io.Closeable] */
    private Cursor queryMobileConfigContentProvider(String str, String str2, String str3, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) {
        try {
            ContentProviderClient acquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CONTENT_URI_GET_PATH);
            try {
                try {
                    if (acquireUnstableContentProviderClient == null) {
                        BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                        if (acquireUnstableContentProviderClient != null) {
                            acquireUnstableContentProviderClient.close();
                        }
                        return null;
                    }
                    Cursor query = acquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(MobileConfigServiceConstants.CONTENT_URI_GET_PATH.buildUpon().appendQueryParameter("query_param_request_value_source", mobileConfigOptions.mRequestForValueSource ? "request_value_source" : BuildConfig.PROVIDER_SUFFIX).build(), map), new String[]{str3, str2}, str, new String[0], null);
                    if (query != null) {
                        try {
                            if (query.moveToFirst()) {
                                if (acquireUnstableContentProviderClient != null) {
                                    acquireUnstableContentProviderClient.close();
                                }
                                return query;
                            }
                        } catch (Throwable th) {
                            th = th;
                            if (acquireUnstableContentProviderClient != null) {
                                try {
                                    acquireUnstableContentProviderClient.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    }
                    safeClose(query);
                    BLog.e("MobileConfigBaseClient", "no results returned for %s", str);
                    if (acquireUnstableContentProviderClient != null) {
                        acquireUnstableContentProviderClient.close();
                    }
                    return null;
                } catch (Throwable th2) {
                    th = th2;
                }
            } catch (RemoteException e) {
                e = e;
                safeClose(str2);
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                return null;
            } catch (SecurityException e2) {
                e = e2;
                safeClose(str2);
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                return null;
            }
        } catch (RemoteException | SecurityException e3) {
            e = e3;
            str2 = 0;
        }
    }

    private Uri appendQueryParamsForSessionInfo(Uri uri, @Nullable Map<String, String> map) {
        HashMap hashMap = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            hashMap.put(str, uri.getQueryParameter(str));
        }
        hashMap.put("session_info_package_name", this.mContext.getPackageName());
        hashMap.put("session_info_process_name", getProcessName());
        hashMap.put("session_info_pid", String.valueOf(Process.myPid()));
        hashMap.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            hashMap.putAll(map);
        }
        Uri.Builder clearQuery = uri.buildUpon().clearQuery();
        for (Map.Entry entry : hashMap.entrySet()) {
            clearQuery.appendQueryParameter((String) entry.getKey(), (String) entry.getValue());
        }
        return clearQuery.build();
    }

    @Nullable
    public final String getParamsMapContent() {
        try {
            InputStream open = this.mContext.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(open.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int read = open.read(bArr);
                        if (read == -1) {
                            break;
                        }
                        byteArrayOutputStream.write(bArr, 0, read);
                    }
                    String byteArrayOutputStream2 = byteArrayOutputStream.toString();
                    byteArrayOutputStream.close();
                    if (open != null) {
                        open.close();
                    }
                    return byteArrayOutputStream2;
                } catch (Throwable th) {
                    try {
                        byteArrayOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (FileNotFoundException unused3) {
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            BLog.e("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            BLog.e("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String getProcessName() {
        if (Build.VERSION.SDK_INT >= 28) {
            return Application.getProcessName();
        }
        try {
            return (String) Class.forName("android.app.ActivityThread").getDeclaredMethod("currentProcessName", new Class[0]).invoke(null, new Object[0]);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            BLog.e("MobileConfigBaseClient", "Could not retrieve process name, package name will be used instead.", e);
            return this.mContext.getPackageName();
        }
    }

    protected static void executeOnBackgroundThread(Runnable runnable) {
        new Thread(runnable).start();
    }

    private void internalSubscribe(String str, MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable Map<String, String> map) {
        BLog.i("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
        executeOnBackgroundThread(new AnonymousClass3(mobileConfigServiceSubscribeCallback, str, map));
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$3, reason: invalid class name */
    final class AnonymousClass3 implements Runnable {
        final /* synthetic */ MobileConfigServiceSubscribeCallback val$callback;
        final /* synthetic */ String val$paramsMapContent;
        final /* synthetic */ Map val$sessionInfo;

        AnonymousClass3(MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, String str, Map map) {
            this.val$callback = mobileConfigServiceSubscribeCallback;
            this.val$paramsMapContent = str;
            this.val$sessionInfo = map;
        }

        @Override // java.lang.Runnable
        public final void run() {
            MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
            final McConnection mcConnection = new McConnection(mobileConfigBaseClient, mobileConfigBaseClient.mServiceAppPackage, (byte) 0);
            if (MobileConfigBaseClient.this.mQpl != null) {
                LightweightQuickPerformanceLogger unused = MobileConfigBaseClient.this.mQpl;
            }
            if (!mcConnection.connect()) {
                this.val$callback.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
                return;
            }
            try {
                if (mcConnection.mService == null) {
                    Log.d("MobileConfigBaseClient", "awaitService()");
                    try {
                        mcConnection.mLatch.await(30L, TimeUnit.SECONDS);
                        if (mcConnection.mService == null) {
                            Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                        }
                    } catch (InterruptedException e) {
                        Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                        Thread.currentThread().interrupt();
                    }
                    if (mcConnection.mService == null) {
                        this.val$callback.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                        return;
                    }
                }
                int myPid = Process.myPid();
                String processName = MobileConfigBaseClient.this.getProcessName();
                if (processName == null) {
                    processName = "UNKNOWN_PROCESS_NAME";
                }
                IMobileConfigSubscribeCallback.Stub stub = MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage) ? new IMobileConfigSubscribeCallback.Stub() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1
                    @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                    public final void onMobileConfigSubscribeSuccess() {
                        MobileConfigBaseClient.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.1
                            @Override // java.lang.Runnable
                            public final void run() {
                                if (MobileConfigBaseClient.this.mQpl != null) {
                                    LightweightQuickPerformanceLogger unused2 = MobileConfigBaseClient.this.mQpl;
                                }
                                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", BuildConfig.PROVIDER_SUFFIX, true, BuildConfig.PROVIDER_SUFFIX);
                                if (MobileConfigBaseClient.this.mQpl != null) {
                                    LightweightQuickPerformanceLogger unused3 = MobileConfigBaseClient.this.mQpl;
                                }
                                AnonymousClass3.this.val$callback.onMobileConfigSubscribeSuccess();
                                mcConnection.disconnect();
                            }
                        });
                    }

                    @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                    public final void onMobileConfigSubscribeFailure(final String str) {
                        MobileConfigBaseClient.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.2
                            @Override // java.lang.Runnable
                            public final void run() {
                                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", BuildConfig.PROVIDER_SUFFIX, false, str);
                                if (MobileConfigBaseClient.this.mQpl != null) {
                                    LightweightQuickPerformanceLogger unused2 = MobileConfigBaseClient.this.mQpl;
                                    LightweightQuickPerformanceLogger unused3 = MobileConfigBaseClient.this.mQpl;
                                }
                                AnonymousClass3.this.val$callback.onMobileConfigSubscribeFailure(str);
                                mcConnection.disconnect();
                            }
                        });
                    }
                } : null;
                int i = AnonymousClass4.$SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[MobileConfigBaseClient.this.mServiceAPIPicker.pickServiceAPI(MobileConfigBaseClient.this.mServiceAppPackage).ordinal()];
                if (i != 1) {
                    if (i != 2) {
                        if (i == 3) {
                            Map<String, String> map = this.val$sessionInfo;
                            if (map == null) {
                                map = new HashMap<>();
                            }
                            MobileConfigBaseClient mobileConfigBaseClient2 = MobileConfigBaseClient.this;
                            MobileConfigBaseClient.access$800(mobileConfigBaseClient2, map, "session_info_package_name", mobileConfigBaseClient2.mContext.getPackageName());
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map, "session_info_process_name", processName);
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map, "session_info_pid", String.valueOf(myPid));
                            MobileConfigBaseClient.access$800(MobileConfigBaseClient.this, map, "session_info_id", String.valueOf(myPid));
                            if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                                mcConnection.mService.subscribeWithSessionInfoByCallback(this.val$paramsMapContent, map, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(stub));
                            } else {
                                mcConnection.mService.subscribeWithSessionInfo(this.val$paramsMapContent, map);
                            }
                        } else {
                            throw new IllegalStateException("Unexpected mobile config service version");
                        }
                    } else if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                        mcConnection.mService.subscribeWithProcessNameByCallback(this.val$paramsMapContent, processName, myPid, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(stub));
                    } else {
                        mcConnection.mService.subscribeWithProcessName(this.val$paramsMapContent, processName, myPid);
                    }
                } else if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                    mcConnection.mService.subscribeByCallback(this.val$paramsMapContent, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(stub));
                } else {
                    mcConnection.mService.subscribe(this.val$paramsMapContent);
                }
                if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                    return;
                }
                mcConnection.disconnect();
            } catch (Exception e2) {
                BLog.e("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                String message = e2.getMessage();
                if (message == null) {
                    message = "Empty exception message";
                }
                this.val$callback.onMobileConfigSubscribeFailure(message);
                mcConnection.disconnect();
            }
        }
    }

    /* renamed from: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion;

        static {
            int[] iArr = new int[ServiceAPIVersion.values().length];
            $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion = iArr;
            try {
                iArr[ServiceAPIVersion.PARAMS_MAP_ONLY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.WITH_SESSION_INFO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private static void closeSilently(@Nullable Closeable closeable) {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (Exception unused) {
        }
    }

    class McConnection implements ServiceConnection {
        final CountDownLatch mLatch;

        @Nullable
        volatile IMobileConfig mService;
        private final String mServiceAppPackage;

        /* synthetic */ McConnection(MobileConfigBaseClient mobileConfigBaseClient, String str, byte b) {
            this(str);
        }

        private McConnection(String str) {
            this.mLatch = new CountDownLatch(1);
            this.mServiceAppPackage = str;
        }

        public final boolean connect() {
            Log.d("MobileConfigBaseClient", "connect()");
            ComponentName componentName = new ComponentName(this.mServiceAppPackage, "com.facebook.mobileconfigservice.service.MobileConfigService");
            Intent intent = new Intent();
            intent.setComponent(componentName);
            return MobileConfigBaseClient.this.mContext.bindService(intent, this, 5);
        }

        @Override // android.content.ServiceConnection
        public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            Log.d("MobileConfigBaseClient", "Connected to MobileConfigService");
            this.mService = IMobileConfig.Stub.asInterface(iBinder);
            this.mLatch.countDown();
        }

        @Override // android.content.ServiceConnection
        public final void onServiceDisconnected(ComponentName componentName) {
            Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
            this.mService = null;
        }

        @Override // android.content.ServiceConnection
        public final void onBindingDied(ComponentName componentName) {
            this.mService = null;
        }

        public final void disconnect() {
            BLog.d("MobileConfigBaseClient", "disconnect()");
            MobileConfigBaseClient.this.mContext.unbindService(this);
            this.mService = null;
        }
    }

    private static void safeClose(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    static /* synthetic */ String access$800(MobileConfigBaseClient mobileConfigBaseClient, Map map, String str, String str2) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
            return null;
        }
        return (String) map.get(str);
    }
}
