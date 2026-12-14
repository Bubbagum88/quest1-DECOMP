package com.oculus.backuptransportservice.plugins.proxy.oculus;

import android.text.TextUtils;
import android.util.Log;
import com.google.gson.JsonArray;
import com.google.gson.JsonParser;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.Event;
import com.oculus.backuptransportservice.telemetry.events.appeligibility.ServerAppEligibilityCheckFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.appeligibility.ServerAppEligibilityCheckFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.appeligibility.ServerAppEligibilityCheckStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupUploadFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupUploadFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupUploadStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreType;
import com.oculus.os.AnalyticsEvent;
import java.io.File;
import java.io.IOException;
import java.time.Duration;
import java.time.Instant;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;

/* loaded from: classes.dex */
public class OculusStorageServerProxy {
    public static final String BACKUP_API_VERSION = "2";
    public static final String BACKUP_DATA_VERSION = "0";
    private static final String BACKUP_ELIGIBLE_APPS_URL_PATH = "backup-eligible-apps";
    private static final String BACKUP_URL_PATH = "user_cloud_backup";
    private static final int BUFFER_SIZE = 8192;
    private static final String CONTROLLER_BASE_URL = "www.oculus.com";
    private static final boolean DEBUG = false;
    public static final String DEFAULT_BACKUP_DATA_VERSION = "0";
    public static final String ELIGIBILITY_API_VERSION = "2";
    private static final String GRAPH_API_BASE_URL = "graph.oculus.com";
    private static final String HEADER_CLIENT_VERSION = "Client-Version";
    private static final int MAX_TIME_IN_MINUTES_TO_CACHE_ELIGIBLE_APPS = 15;
    private static final String MEDIA_TYPE = "application/octet-stream";
    private static final String METADATA_URL_PATH = "user-cloud-metadata";
    private static final String QUERY_API_VERSION = "api_version";
    private static final String QUERY_APK_VERSION_CODE = "apk_version_code";
    private static final String QUERY_BACKUP_TYPE = "backup_type";
    private static final String QUERY_CLIENT_VERSION = "client_version";
    private static final String QUERY_FILE_NAME = "file_name";
    private static final String QUERY_PACKAGE = "package";
    public static final String RESTORE_API_VERSION = "2";
    private static final String RESTORE_URL_PATH = "user-cloud-restore";
    private static final String SCHEMA = "https";
    private static final String TAG = "OculusStorageServerProxy";
    private final AuthServerProxy mAuthServerProxy;
    private Map<String, Set<String>> mEligibleApps = null;
    private Instant mEligibleAppsLastUpdatedTime = null;
    private final OkHttpClient mOkHttpClient;
    private final TelemetryService mTelemetryService;

    public OculusStorageServerProxy(AuthServerProxy authServerProxy, TelemetryService telemetryService, OkHttpClient okHttpClient) {
        this.mAuthServerProxy = authServerProxy;
        this.mTelemetryService = telemetryService;
        this.mOkHttpClient = okHttpClient;
    }

    public void clear() {
        this.mEligibleApps = null;
    }

    public boolean isAppEligibleForRestore(String str, boolean z) {
        return checkAppEligibility(str, z, true);
    }

    public boolean isAppEligibleForBackup(String str, boolean z) {
        return checkAppEligibility(str, z, DEBUG);
    }

    private boolean checkAppEligibility(String str, boolean z, boolean z2) {
        this.mTelemetryService.logEvent(getServerAppEligibilityCheckStartedEvent(str, z2, z));
        try {
            String userId = this.mAuthServerProxy.getUserId();
            String accessToken = this.mAuthServerProxy.getAccessToken();
            if (!TextUtils.isEmpty(accessToken) && !TextUtils.isEmpty(userId)) {
                if (this.mEligibleApps != null && this.mEligibleApps.containsKey(userId) && this.mEligibleAppsLastUpdatedTime != null && Duration.between(this.mEligibleAppsLastUpdatedTime, Instant.now()).toMinutes() < 15) {
                    boolean contains = this.mEligibleApps.get(userId).contains(str);
                    this.mTelemetryService.logEvent(getServerAppEligibilityCheckFinishedEvent(str, contains, z2, z));
                    return contains;
                }
                HttpUrl.Builder builder = new HttpUrl.Builder();
                builder.scheme(SCHEMA);
                builder.host(CONTROLLER_BASE_URL);
                builder.addPathSegment(METADATA_URL_PATH);
                builder.addPathSegment(BACKUP_ELIGIBLE_APPS_URL_PATH);
                builder.addQueryParameter(QUERY_API_VERSION, "2");
                HttpUrl build = builder.build();
                Request.Builder builder2 = new Request.Builder();
                builder2.url(build);
                builder2.addHeader("Authorization", "Bearer " + accessToken);
                builder2.addHeader("Cache-Control", "no-store");
                builder2.get();
                Response execute = this.mOkHttpClient.newCall(builder2.build()).execute();
                try {
                    if (execute.isSuccessful()) {
                        JsonArray asJsonArray = new JsonParser().parse(execute.body().string()).getAsJsonArray();
                        HashSet hashSet = new HashSet();
                        for (int i = 0; i < asJsonArray.size(); i++) {
                            hashSet.add(asJsonArray.get(i).toString().replace("\"", ""));
                        }
                        this.mEligibleApps = new HashMap();
                        this.mEligibleApps.put(userId, hashSet);
                        this.mEligibleAppsLastUpdatedTime = Instant.now();
                        boolean contains2 = this.mEligibleApps.get(userId).contains(str);
                        this.mTelemetryService.logEvent(getServerAppEligibilityCheckFinishedEvent(str, contains2, z2, z));
                        if (execute != null) {
                            $closeResource(null, execute);
                        }
                        return contains2;
                    }
                    Log.e(TAG, "server error while checking eligibility : " + execute.code());
                    this.mTelemetryService.logEvent(getServerAppEligibilityCheckFailedEvent(str, z2, z, execute.message()));
                    if (execute != null) {
                        $closeResource(null, execute);
                    }
                    return DEBUG;
                } finally {
                }
            }
            Log.w(TAG, "User credentials are not available");
            this.mTelemetryService.logEvent(getServerAppEligibilityCheckFailedEvent(str, z2, z, "User credentials are not available"));
            return DEBUG;
        } catch (Exception e) {
            this.mTelemetryService.logEvent(getServerAppEligibilityCheckFailedEvent(str, z2, z, e.getMessage()));
            Log.e(TAG, "Exception at isAppEligibleForBackup from cloud.", e);
            return DEBUG;
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    private AnalyticsEvent getServerAppEligibilityCheckFailedEvent(String str, boolean z, boolean z2, String str2) {
        Event.Builder backupType;
        Event.Builder packageName = new ServerAppEligibilityCheckFailedEvent().builder().error(str2).packageName(str);
        if (z) {
            backupType = packageName.restoreType(z2 ? RestoreType.full : RestoreType.kv);
        } else {
            backupType = packageName.backupType(z2 ? BackupType.full : BackupType.kv);
        }
        return backupType.build();
    }

    private AnalyticsEvent getServerAppEligibilityCheckStartedEvent(String str, boolean z, boolean z2) {
        Event.Builder backupType;
        Event.Builder packageName = new ServerAppEligibilityCheckStartedEvent().builder().packageName(str);
        if (z) {
            backupType = packageName.restoreType(z2 ? RestoreType.full : RestoreType.kv);
        } else {
            backupType = packageName.backupType(z2 ? BackupType.full : BackupType.kv);
        }
        return backupType.build();
    }

    private AnalyticsEvent getServerAppEligibilityCheckFinishedEvent(String str, boolean z, boolean z2, boolean z3) {
        Event.Builder backupType;
        Event.Builder packageName = new ServerAppEligibilityCheckFinishedEvent().builder().result(String.valueOf(z)).packageName(str);
        if (z2) {
            backupType = packageName.restoreType(z3 ? RestoreType.full : RestoreType.kv);
        } else {
            backupType = packageName.backupType(z3 ? BackupType.full : BackupType.kv);
        }
        return backupType.build();
    }

    public void backup(File file, String str, String str2, String str3, int i) throws TransportFailedException {
        BackupType backupType;
        BackupType backupType2;
        BackupType backupType3;
        BackupType backupType4;
        BackupType backupType5;
        TelemetryService telemetryService = this.mTelemetryService;
        Event.Builder packageName = new BackupUploadStartedEvent().builder().packageName(str);
        if ("full".equals(str3)) {
            backupType = BackupType.full;
        } else {
            backupType = BackupType.kv;
        }
        telemetryService.logEvent(packageName.backupType(backupType).fileSize(Long.valueOf(file.length())).backupDataVersion("0").build());
        String accessToken = this.mAuthServerProxy.getAccessToken();
        String userId = this.mAuthServerProxy.getUserId();
        if (TextUtils.isEmpty(accessToken) || TextUtils.isEmpty(userId)) {
            Log.w(TAG, "User credentials are not available");
            TelemetryService telemetryService2 = this.mTelemetryService;
            Event.Builder packageName2 = new BackupUploadFailedEvent().builder().error("User credentials are not available").packageName(str);
            if ("full".equals(str3)) {
                backupType2 = BackupType.full;
            } else {
                backupType2 = BackupType.kv;
            }
            telemetryService2.logEvent(packageName2.backupType(backupType2).fileSize(Long.valueOf(file.length())).backupDataVersion("0").build());
            throw new TransportFailedException("User credentials are not available");
        }
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.scheme(SCHEMA);
        builder.host(GRAPH_API_BASE_URL);
        builder.addPathSegment(userId);
        builder.addPathSegment(BACKUP_URL_PATH);
        builder.addQueryParameter(QUERY_PACKAGE, str);
        builder.addQueryParameter(QUERY_FILE_NAME, str2);
        builder.addQueryParameter("backup_type", str3);
        builder.addQueryParameter(QUERY_APK_VERSION_CODE, Integer.toString(i));
        builder.addQueryParameter(QUERY_CLIENT_VERSION, "0");
        builder.addQueryParameter(QUERY_API_VERSION, "2");
        HttpUrl build = builder.build();
        MultipartBody.Builder builder2 = new MultipartBody.Builder();
        builder2.setType(MultipartBody.FORM);
        builder2.addFormDataPart("file", str2, RequestBody.create(MediaType.parse(MEDIA_TYPE), file));
        MultipartBody build2 = builder2.build();
        Request.Builder builder3 = new Request.Builder();
        builder3.url(build);
        builder3.header("Authorization", "Bearer " + accessToken);
        builder3.addHeader("Cache-Control", "no-store");
        builder3.post(build2);
        Integer num = null;
        try {
            Response execute = this.mOkHttpClient.newCall(builder3.build()).execute();
            try {
                Integer valueOf = Integer.valueOf(execute.code());
                try {
                    if (execute.isSuccessful()) {
                        TelemetryService telemetryService3 = this.mTelemetryService;
                        Event.Builder packageName3 = new BackupUploadFinishedEvent().builder().packageName(str);
                        if ("full".equals(str3)) {
                            backupType5 = BackupType.full;
                        } else {
                            backupType5 = BackupType.kv;
                        }
                        telemetryService3.logEvent(packageName3.backupType(backupType5).statusCode(valueOf).fileSize(Long.valueOf(file.length())).backupDataVersion("0").build());
                        if (execute != null) {
                            try {
                                $closeResource(null, execute);
                                return;
                            } catch (IOException | IllegalStateException e) {
                                e = e;
                                num = valueOf;
                                Log.e(TAG, "Error while uploading file " + str2 + " to cloud", e);
                                TelemetryService telemetryService4 = this.mTelemetryService;
                                Event.Builder packageName4 = new BackupUploadFailedEvent().builder().error(e.getMessage()).packageName(str);
                                if ("full".equals(str3)) {
                                    backupType3 = BackupType.full;
                                } else {
                                    backupType3 = BackupType.kv;
                                }
                                telemetryService4.logEvent(packageName4.backupType(backupType3).statusCode(num).fileSize(Long.valueOf(file.length())).backupDataVersion("0").build());
                                throw new TransportFailedException("Got Exception on backup call " + e.getMessage(), e);
                            }
                        }
                        return;
                    }
                    Log.w(TAG, "Backup Upload Failed with code: " + valueOf);
                    TelemetryService telemetryService5 = this.mTelemetryService;
                    Event.Builder packageName5 = new BackupUploadFailedEvent().builder().error(valueOf.toString()).packageName(str);
                    if ("full".equals(str3)) {
                        backupType4 = BackupType.full;
                    } else {
                        backupType4 = BackupType.kv;
                    }
                    telemetryService5.logEvent(packageName5.backupType(backupType4).statusCode(valueOf).fileSize(Long.valueOf(file.length())).backupDataVersion("0").build());
                    throw new TransportFailedException("Backup Upload Failed with code: " + valueOf);
                } catch (Throwable th) {
                    th = th;
                    num = valueOf;
                    try {
                        throw th;
                    } catch (Throwable th2) {
                        if (execute != null) {
                            $closeResource(th, execute);
                        }
                        throw th2;
                    }
                }
            } catch (Throwable th3) {
                th = th3;
            }
        } catch (IOException | IllegalStateException e2) {
            e = e2;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x01cb A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0226 A[Catch: all -> 0x0251, TryCatch #1 {all -> 0x0251, blocks: (B:45:0x01cb, B:49:0x01f4, B:51:0x0226, B:52:0x022b, B:53:0x0250, B:54:0x0229, B:68:0x01e7, B:69:0x01ea), top: B:14:0x00f0 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0229 A[Catch: all -> 0x0251, TryCatch #1 {all -> 0x0251, blocks: (B:45:0x01cb, B:49:0x01f4, B:51:0x0226, B:52:0x022b, B:53:0x0250, B:54:0x0229, B:68:0x01e7, B:69:0x01ea), top: B:14:0x00f0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean restore(java.io.File r18, java.lang.String r19, java.lang.String r20, java.lang.String r21, int r22) throws com.oculus.backuptransportservice.plugins.TransportFailedException {
        /*
            Method dump skipped, instructions count: 598
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy.restore(java.io.File, java.lang.String, java.lang.String, java.lang.String, int):boolean");
    }
}
