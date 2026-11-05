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
        public boolean useAIDLCallback(String str) {
            return false;
        }

        @Override // com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.MobileConfigServiceAPIPicker
        public ServiceAPIVersion pickServiceAPI(String str) {
            return ServiceAPIVersion.WITH_PROCESS_NAME_AND_PID;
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

    protected void handleException(Exception exc, String str) {
    }

    public MobileConfigBaseClient(String str, Context context) {
        this.mContext = context;
        this.mServiceAppPackage = str;
    }

    public void initLogging(@Nullable MobileConfigMarauderLogger mobileConfigMarauderLogger, @Nullable LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger) {
        if (mobileConfigMarauderLogger != null) {
            this.mLogger.setMarauderLogger(mobileConfigMarauderLogger);
        }
        this.mQpl = lightweightQuickPerformanceLogger;
    }

    public void subscribe(final MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable String str, @Nullable Map<String, String> map) throws IOException {
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.mQpl;
        if (lightweightQuickPerformanceLogger != null) {
            lightweightQuickPerformanceLogger.markerStart(645021198);
        }
        if (str == null) {
            str = getParamsMapContent();
        }
        if (str == null) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure("Can't fetch client params_map.txt");
            return;
        }
        if (this.mServiceAPIPicker.useAIDLCallback(this.mServiceAppPackage)) {
            internalSubscribe(str, mobileConfigServiceSubscribeCallback, map);
            return;
        }
        String processName = getProcessName();
        final Uri uriWithAppendedPath = Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_SUCCESS_URI, processName);
        ContentObserver contentObserver = new ContentObserver(new Handler(this.mContext.getMainLooper())) { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.2
            @Override // android.database.ContentObserver
            public void onChange(boolean z, Uri uri) {
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "SERVICE_RESPONSE_RECEIVED");
                }
                super.onChange(z);
                if (uri.equals(uriWithAppendedPath)) {
                    mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeSuccess();
                    MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", true, "");
                    if (MobileConfigBaseClient.this.mQpl != null) {
                        MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 2);
                        return;
                    }
                    return;
                }
                String[] strArrSplit = uri.getPath().split("/");
                mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(strArrSplit[1]);
                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", false, strArrSplit[1]);
                if (MobileConfigBaseClient.this.mQpl != null) {
                    MobileConfigBaseClient.this.mQpl.markerAnnotate(645021198, "FAILURE_CAUSE", strArrSplit[1]);
                    MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 3);
                }
            }
        };
        try {
            this.mContext.getContentResolver().registerContentObserver(uriWithAppendedPath, false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_FAILED_TO_SAVE_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_PARAMS_MAP_PARSE_FAILED_URI, processName), false, contentObserver);
            this.mContext.getContentResolver().registerContentObserver(Uri.withAppendedPath(MobileConfigServiceConstants.SUBSCRIBE_CALLBACK_EXCEPTION, processName), false, contentObserver);
            internalSubscribe(str, mobileConfigServiceSubscribeCallback, map);
        } catch (SecurityException e) {
            mobileConfigServiceSubscribeCallback.onMobileConfigSubscribeFailure(e.getMessage());
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0029 A[Catch: all -> 0x00e9, Exception -> 0x00eb, TRY_ENTER, TRY_LEAVE, TryCatch #0 {Exception -> 0x00eb, blocks: (B:3:0x0006, B:10:0x001f, B:13:0x0029), top: B:57:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0053  */
    /* JADX WARN: Type inference failed for: r15v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v6, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean getBooleanWithOptions(java.lang.String r16, boolean r17, com.facebook.mobileconfig.factory.MobileConfigOptions r18, @javax.annotation.Nullable java.util.Map<java.lang.String, java.lang.String> r19) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 262
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.getBooleanWithOptions(java.lang.String, boolean, com.facebook.mobileconfig.factory.MobileConfigOptions, java.util.Map):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0029 A[Catch: all -> 0x00e3, Exception -> 0x00e5, TRY_ENTER, TRY_LEAVE, TryCatch #1 {all -> 0x00e3, blocks: (B:3:0x0006, B:6:0x000d, B:10:0x001f, B:13:0x0029, B:15:0x0038, B:17:0x003f, B:49:0x00e9, B:21:0x0055, B:22:0x0059, B:24:0x005d, B:25:0x0064, B:27:0x0076, B:29:0x008a, B:32:0x009e, B:34:0x00a2, B:35:0x00a9, B:37:0x00ca), top: B:55:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0053  */
    /* JADX WARN: Type inference failed for: r15v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v6, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long getLongWithOptions(java.lang.String r16, long r17, com.facebook.mobileconfig.factory.MobileConfigOptions r19, @javax.annotation.Nullable java.util.Map<java.lang.String, java.lang.String> r20) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 256
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.getLongWithOptions(java.lang.String, long, com.facebook.mobileconfig.factory.MobileConfigOptions, java.util.Map):long");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0029 A[Catch: all -> 0x00f6, Exception -> 0x00f8, TRY_ENTER, TRY_LEAVE, TryCatch #1 {all -> 0x00f6, blocks: (B:3:0x0006, B:6:0x000d, B:10:0x001f, B:13:0x0029, B:15:0x0038, B:17:0x003f, B:52:0x00fc, B:21:0x0055, B:22:0x0059, B:24:0x005d, B:25:0x0064, B:27:0x0075, B:29:0x0089, B:30:0x0099, B:32:0x009d, B:35:0x00b1, B:37:0x00b5, B:38:0x00bc, B:40:0x00dd), top: B:59:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0053  */
    /* JADX WARN: Type inference failed for: r15v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v6, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getStringWithOptions(java.lang.String r16, java.lang.String r17, com.facebook.mobileconfig.factory.MobileConfigOptions r18, @javax.annotation.Nullable java.util.Map<java.lang.String, java.lang.String> r19) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 275
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.getStringWithOptions(java.lang.String, java.lang.String, com.facebook.mobileconfig.factory.MobileConfigOptions, java.util.Map):java.lang.String");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0029 A[Catch: all -> 0x00e3, Exception -> 0x00e5, TRY_ENTER, TRY_LEAVE, TryCatch #1 {all -> 0x00e3, blocks: (B:3:0x0006, B:6:0x000d, B:10:0x001f, B:13:0x0029, B:15:0x0038, B:17:0x003f, B:49:0x00e9, B:21:0x0055, B:22:0x0059, B:24:0x005d, B:25:0x0064, B:27:0x0076, B:29:0x008a, B:32:0x009e, B:34:0x00a2, B:35:0x00a9, B:37:0x00ca), top: B:55:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0053  */
    /* JADX WARN: Type inference failed for: r15v0, types: [com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v6, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public double getDoubleWithOptions(java.lang.String r16, double r17, com.facebook.mobileconfig.factory.MobileConfigOptions r19, @javax.annotation.Nullable java.util.Map<java.lang.String, java.lang.String> r20) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 256
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.getDoubleWithOptions(java.lang.String, double, com.facebook.mobileconfig.factory.MobileConfigOptions, java.util.Map):double");
    }

    public Map<String, ValueInfo> getMultiple(String[] strArr, @Nullable Map<String, String> map) {
        return multipleConfigRequest(strArr, MobileConfigServiceConstants.GET_MULTIPLE_CONFIGS_URI, map, "getMultiple");
    }

    public Map<String, ValueInfo> multipleConfigRequest(String[] strArr, Uri uri, @Nullable Map<String, String> map, String str) {
        ValueInfo valueInfo;
        HashMap map2 = new HashMap();
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(uri);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    }
                    return map2;
                }
                if (this.mQpl != null) {
                    this.mQpl.markerStart(645036435);
                    this.mQpl.markerAnnotate(645036435, "FUNCTION_NAME", str);
                }
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(uri, map), strArr, "", new String[0], null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            if (this.mQpl != null) {
                                this.mQpl.markerPoint(645036435, "SERVICE_RESPONSE_RECEIVED");
                            }
                            for (boolean zMoveToFirst = cursorQuery.moveToFirst(); zMoveToFirst; zMoveToFirst = cursorQuery.moveToNext()) {
                                String string = cursorQuery.getString(0);
                                String string2 = cursorQuery.getString(1);
                                String string3 = cursorQuery.getString(2);
                                String string4 = cursorQuery.getString(3);
                                String string5 = cursorQuery.getString(4);
                                String string6 = cursorQuery.getString(5);
                                MobileConfigValueSource mobileConfigValueSourceFromInt = MobileConfigValueSource.UNKNOWN;
                                String string7 = cursorQuery.getString(6);
                                if (string7 != null) {
                                    try {
                                        mobileConfigValueSourceFromInt = MobileConfigValueSource.fromInt(Integer.parseInt(string7));
                                    } catch (NumberFormatException unused) {
                                    }
                                }
                                MobileConfigValueSource mobileConfigValueSource = mobileConfigValueSourceFromInt;
                                if (string2 == null) {
                                    BLog.e("MobileConfigBaseClient", "Null type for config param %s", string);
                                } else {
                                    if (string6 == null) {
                                        string6 = string != null ? string : "";
                                    }
                                    String str2 = string6;
                                    boolean z = Boolean.parseBoolean(string5);
                                    try {
                                        int i = Integer.parseInt(string2);
                                        Object objValueOf = string3;
                                        if (i == 1) {
                                            objValueOf = Boolean.valueOf(Boolean.parseBoolean(string3));
                                        } else if (i == 2) {
                                            objValueOf = Long.valueOf(Long.parseLong(string3));
                                        } else if (i != 3) {
                                            if (i == 4) {
                                                objValueOf = Double.valueOf(Double.parseDouble(string3));
                                            } else {
                                                BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string);
                                            }
                                        }
                                        Object obj = objValueOf;
                                        if (mobileConfigValueSource == null) {
                                            valueInfo = new ValueInfo(i, z, obj, string4, str2);
                                        } else {
                                            valueInfo = new ValueInfo(i, z, obj, string4, str2, mobileConfigValueSource);
                                        }
                                        map2.put(string, valueInfo);
                                    } catch (NumberFormatException e) {
                                        BLog.e("MobileConfigBaseClient", "Unrecognized type %s for config param %s", string2, string, e);
                                    }
                                }
                            }
                            if (this.mQpl != null) {
                                this.mQpl.markerAnnotate(645036435, "EXTRA", (String[]) map2.keySet().toArray(new String[0]));
                                this.mQpl.markerEnd(645036435, (short) 2);
                            }
                            cursorQuery.close();
                            contentProviderClientAcquireUnstableContentProviderClient.close();
                            return map2;
                        }
                    } catch (Throwable th) {
                        if (cursorQuery != null) {
                            try {
                                cursorQuery.close();
                            } catch (Throwable unused2) {
                            }
                        }
                        throw th;
                    }
                }
                BLog.e("MobileConfigBaseClient", "no results returned for multipleConfigRequest %s", strArr);
                if (this.mQpl != null) {
                    this.mQpl.markerAnnotate(645036435, "FAILURE_CAUSE", MobileConfigValueSource.DEFAULT__SERVICE_NOT_FOUND.toString());
                    this.mQpl.markerEnd(645036435, (short) 3);
                }
                if (cursorQuery != null) {
                    cursorQuery.close();
                }
                contentProviderClientAcquireUnstableContentProviderClient.close();
                return map2;
            } catch (Throwable th2) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        } catch (RemoteException | SecurityException e2) {
            handleException(e2, str);
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            return map2;
        }
    }

    public void logExposure(String str, boolean z) {
        try {
            ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.LOG_EXPOSURE_URI);
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                        return;
                    }
                    return;
                }
                String[] strArr = new String[1];
                strArr[0] = z ? "1" : "0";
                closeSilently(contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.LOG_EXPOSURE_URI, strArr, str, new String[0], null));
                contentProviderClientAcquireUnstableContentProviderClient.close();
            } catch (Throwable th) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                    try {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (RemoteException | SecurityException e) {
            handleException(e, "logExposure");
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
        }
    }

    public void addChangeListener(String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
        ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient;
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
                    contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_PATH);
                    try {
                    } catch (Throwable th) {
                        if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                            try {
                                contentProviderClientAcquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (RemoteException | SecurityException e) {
                    handleException(e, "addChangeListener");
                    this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                    BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
                }
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    this.mLogger.logApiResponse("addChangeListener", str, false, "Service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    }
                    return;
                }
                closeSilently(contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.CHANGE_LISTENER_PATH, new String[0], str, new String[0], getProcessName()));
                this.mLogger.logApiResponse("addChangeListener", str, true, "");
                contentProviderClientAcquireUnstableContentProviderClient.close();
            } catch (SecurityException e2) {
                handleException(e2, "addChangeListener");
                this.mLogger.logApiResponse("addChangeListener", str, false, "Service not running");
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e2);
            }
        }
    }

    public void removeChangeListener(String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
        ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient;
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
                this.mLogger.logApiResponse("removeChangeListener", str, true, "");
                return;
            }
            try {
                contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CHANGE_LISTENER_REMOVE_PATH);
            } catch (RemoteException e) {
                handleException(e, "removeChangeListener");
                this.mLogger.logApiResponse("removeChangeListener", str, false, "Service not running");
                BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            }
            if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                }
                return;
            }
            try {
                closeSilently(contentProviderClientAcquireUnstableContentProviderClient.query(MobileConfigServiceConstants.CHANGE_LISTENER_REMOVE_PATH, new String[0], str, new String[0], getProcessName()));
                this.mLogger.logApiResponse("removeChangeListener", str, true, "");
                contentProviderClientAcquireUnstableContentProviderClient.close();
            } finally {
                try {
                    contentProviderClientAcquireUnstableContentProviderClient.close();
                } catch (Throwable unused) {
                }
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

    private static class MobileConfigContentObserver extends ContentObserver {
        private final IMobileConfigChangeListener mConfigChangeListener;
        private final String mConfigName;

        public MobileConfigContentObserver(Handler handler, String str, IMobileConfigChangeListener iMobileConfigChangeListener) {
            super(handler);
            this.mConfigName = str;
            this.mConfigChangeListener = iMobileConfigChangeListener;
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            super.onChange(z);
            this.mConfigChangeListener.onConfigChanged(this.mConfigName);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r12v1 */
    /* JADX WARN: Type inference failed for: r12v2, types: [java.io.Closeable] */
    private Cursor queryMobileConfigContentProvider(String str, String str2, String str3, MobileConfigOptions mobileConfigOptions, @Nullable Map<String, String> map) throws Throwable {
        ContentProviderClient contentProviderClientAcquireUnstableContentProviderClient;
        try {
            contentProviderClientAcquireUnstableContentProviderClient = this.mContext.getContentResolver().acquireUnstableContentProviderClient(MobileConfigServiceConstants.CONTENT_URI_GET_PATH);
        } catch (RemoteException | SecurityException e) {
            e = e;
            str2 = 0;
        }
        try {
            try {
                if (contentProviderClientAcquireUnstableContentProviderClient == null) {
                    BLog.e("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                        contentProviderClientAcquireUnstableContentProviderClient.close();
                    }
                    return null;
                }
                Cursor cursorQuery = contentProviderClientAcquireUnstableContentProviderClient.query(appendQueryParamsForSessionInfo(MobileConfigServiceConstants.CONTENT_URI_GET_PATH.buildUpon().appendQueryParameter("query_param_request_value_source", mobileConfigOptions.isValueSourceRequested() ? "request_value_source" : "").build(), map), new String[]{str3, str2}, str, new String[0], null);
                if (cursorQuery != null) {
                    try {
                        if (cursorQuery.moveToFirst()) {
                            contentProviderClientAcquireUnstableContentProviderClient.close();
                            return cursorQuery;
                        }
                    } catch (Throwable th) {
                        th = th;
                        if (contentProviderClientAcquireUnstableContentProviderClient != null) {
                            try {
                                contentProviderClientAcquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                }
                safeClose(cursorQuery);
                BLog.e("MobileConfigBaseClient", "no results returned for %s", str);
                contentProviderClientAcquireUnstableContentProviderClient.close();
                return null;
            } catch (Throwable th2) {
                th = th2;
            }
        } catch (RemoteException e2) {
            e = e2;
            safeClose(str2);
            handleException(e, "queryMobileConfigContentProvider");
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            return null;
        } catch (SecurityException e3) {
            e = e3;
            safeClose(str2);
            handleException(e, "queryMobileConfigContentProvider");
            BLog.e("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            return null;
        }
    }

    private Uri appendQueryParamsForSessionInfo(Uri uri, @Nullable Map<String, String> map) {
        HashMap map2 = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            map2.put(str, uri.getQueryParameter(str));
        }
        map2.put("session_info_package_name", this.mContext.getPackageName());
        map2.put("session_info_process_name", getProcessName());
        map2.put("session_info_pid", String.valueOf(Process.myPid()));
        map2.put("session_info_id", String.valueOf(Process.myPid()));
        if (map != null) {
            map2.putAll(map);
        }
        Uri.Builder builderClearQuery = uri.buildUpon().clearQuery();
        for (Map.Entry entry : map2.entrySet()) {
            builderClearQuery.appendQueryParameter((String) entry.getKey(), (String) entry.getValue());
        }
        return builderClearQuery.build();
    }

    @Nullable
    public String getParamsMapContent() throws IOException {
        try {
            InputStream inputStreamOpen = this.mContext.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(inputStreamOpen.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int i = inputStreamOpen.read(bArr);
                        if (i != -1) {
                            byteArrayOutputStream.write(bArr, 0, i);
                        } else {
                            String string = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            inputStreamOpen.close();
                            return string;
                        }
                    }
                } catch (Throwable th) {
                    try {
                        byteArrayOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (inputStreamOpen != null) {
                    try {
                        inputStreamOpen.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (FileNotFoundException e) {
            handleException(e, "getParamsMapContent");
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            BLog.e("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e2) {
            handleException(e2, "getParamsMapContent");
            BLog.e("MobileConfigBaseClient", "IOException while trying to read params map", e2);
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

    protected void executeOnBackgroundThread(Runnable runnable) {
        new Thread(runnable).start();
    }

    protected Handler getListenerExecutionHandler() {
        return new Handler(this.mContext.getMainLooper());
    }

    public void setServiceAPIPicker(MobileConfigServiceAPIPicker mobileConfigServiceAPIPicker) {
        this.mServiceAPIPicker = mobileConfigServiceAPIPicker;
    }

    private void internalSubscribe(String str, MobileConfigServiceSubscribeCallback mobileConfigServiceSubscribeCallback, @Nullable Map<String, String> map) {
        BLog.i("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
        executeOnBackgroundThread(new AnonymousClass3(mobileConfigServiceSubscribeCallback, str, map));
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

        /* JADX WARN: Multi-variable type inference failed */
        @Override // java.lang.Runnable
        public void run() {
            MobileConfigBaseClient mobileConfigBaseClient = MobileConfigBaseClient.this;
            final McConnection mcConnection = new McConnection(mobileConfigBaseClient.mServiceAppPackage);
            if (MobileConfigBaseClient.this.mQpl != null) {
                MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "BEFORE_SERVICE_REQUEST_SENT");
            }
            if (!mcConnection.connect()) {
                this.val$callback.onMobileConfigSubscribeFailure("Failed to connect to MobileConfig Service");
                return;
            }
            try {
                if (mcConnection.mService == null) {
                    mcConnection.awaitService();
                    if (mcConnection.mService == null) {
                        this.val$callback.onMobileConfigSubscribeFailure("Could not connect to MobileConfigService");
                        return;
                    }
                }
                int iMyPid = Process.myPid();
                String processName = MobileConfigBaseClient.this.getProcessName();
                if (processName == null) {
                    processName = "UNKNOWN_PROCESS_NAME";
                }
                IMobileConfigSubscribeCallback.Stub stub = MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage) ? new IMobileConfigSubscribeCallback.Stub() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1
                    @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                    public void onMobileConfigSubscribeSuccess() {
                        MobileConfigBaseClient.this.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.1
                            @Override // java.lang.Runnable
                            public void run() {
                                if (MobileConfigBaseClient.this.mQpl != null) {
                                    MobileConfigBaseClient.this.mQpl.markerPoint(645021198, "SERVICE_RESPONSE_RECEIVED");
                                }
                                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", true, "");
                                if (MobileConfigBaseClient.this.mQpl != null) {
                                    MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 2);
                                }
                                AnonymousClass3.this.val$callback.onMobileConfigSubscribeSuccess();
                                mcConnection.disconnect();
                            }
                        });
                    }

                    @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
                    public void onMobileConfigSubscribeFailure(final String str) {
                        MobileConfigBaseClient.this.executeOnBackgroundThread(new Runnable() { // from class: com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient.3.1.2
                            @Override // java.lang.Runnable
                            public void run() {
                                MobileConfigBaseClient.this.mLogger.logApiResponse("subscribe", "", false, str);
                                if (MobileConfigBaseClient.this.mQpl != null) {
                                    MobileConfigBaseClient.this.mQpl.markerAnnotate(645021198, "FAILURE_CAUSE", str);
                                    MobileConfigBaseClient.this.mQpl.markerEnd(645021198, (short) 3);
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
                            Map<String, String> map = this.val$sessionInfo != null ? this.val$sessionInfo : new HashMap<>();
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(map, "session_info_package_name", MobileConfigBaseClient.this.mContext.getPackageName());
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(map, "session_info_process_name", processName);
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(map, "session_info_pid", String.valueOf(iMyPid));
                            MobileConfigBaseClient.this.putToSessionMapIfAbsent(map, "session_info_id", String.valueOf(iMyPid));
                            if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                                mcConnection.mService.subscribeWithSessionInfoByCallback(this.val$paramsMapContent, map, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(stub));
                            } else {
                                mcConnection.mService.subscribeWithSessionInfo(this.val$paramsMapContent, map);
                            }
                        } else {
                            throw new IllegalStateException("Unexpected mobile config service version");
                        }
                    } else if (MobileConfigBaseClient.this.mServiceAPIPicker.useAIDLCallback(MobileConfigBaseClient.this.mServiceAppPackage)) {
                        mcConnection.mService.subscribeWithProcessNameByCallback(this.val$paramsMapContent, processName, iMyPid, (IMobileConfigSubscribeCallback) Preconditions.checkNotNull(stub));
                    } else {
                        mcConnection.mService.subscribeWithProcessName(this.val$paramsMapContent, processName, iMyPid);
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
            } catch (Exception e) {
                BLog.e("MobileConfigBaseClient", "Exception while connecting to mc service", e);
                String message = e.getMessage();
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
        static final /* synthetic */ int[] $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion = new int[ServiceAPIVersion.values().length];

        static {
            try {
                $SwitchMap$com$facebook$mobileconfigservice$client_base$MobileConfigBaseClient$ServiceAPIVersion[ServiceAPIVersion.PARAMS_MAP_ONLY.ordinal()] = 1;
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

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public String putToSessionMapIfAbsent(Map<String, String> map, String str, @Nullable String str2) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
            return null;
        }
        return map.get(str);
    }

    @SuppressLint({"CatchGeneralException"})
    private void closeSilently(@Nullable Closeable closeable) throws IOException {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (Exception unused) {
        }
    }

    private class McConnection implements ServiceConnection {
        private final CountDownLatch mLatch;

        @Nullable
        private volatile IMobileConfig mService;
        private final String mServiceAppPackage;

        private McConnection(String str) {
            this.mLatch = new CountDownLatch(1);
            this.mServiceAppPackage = str;
        }

        public boolean connect() {
            Log.d("MobileConfigBaseClient", "connect()");
            ComponentName componentName = new ComponentName(this.mServiceAppPackage, "com.facebook.mobileconfigservice.service.MobileConfigService");
            Intent intent = new Intent();
            intent.setComponent(componentName);
            return MobileConfigBaseClient.this.mContext.bindService(intent, this, 5);
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            Log.d("MobileConfigBaseClient", "Connected to MobileConfigService");
            this.mService = IMobileConfig.Stub.asInterface(iBinder);
            this.mLatch.countDown();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            Log.d("MobileConfigBaseClient", "Disconnected from MobileConfigService");
            this.mService = null;
        }

        @Override // android.content.ServiceConnection
        public void onBindingDied(ComponentName componentName) {
            this.mService = null;
        }

        public void disconnect() {
            BLog.d("MobileConfigBaseClient", "disconnect()");
            MobileConfigBaseClient.this.mContext.unbindService(this);
            this.mService = null;
        }

        public void awaitService() throws InterruptedException {
            Log.d("MobileConfigBaseClient", "awaitService()");
            try {
                this.mLatch.await(30L, TimeUnit.SECONDS);
                if (this.mService == null) {
                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                }
            } catch (InterruptedException e) {
                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                Thread.currentThread().interrupt();
            }
        }
    }

    private static void safeClose(@Nullable Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }
}
