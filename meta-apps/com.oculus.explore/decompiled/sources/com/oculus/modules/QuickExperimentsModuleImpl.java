package com.oculus.modules;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import com.google.common.collect.ImmutableList;
import com.oculus.common.build.BuildConfig;
import com.oculus.device.APIInterceptor;
import com.oculus.modules.codegen.QuickExperimentsModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.ThreadExecutor;
import com.oculus.util.FileUtils;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class QuickExperimentsModuleImpl extends QuickExperimentsModule {
    public static final String CONFIG_ERROR = "error";
    public static final String CONFIG_ERROR_DETAILS = "error_details";
    public static final String CONFIG_EVENT_NAME = "oculus_config";
    public static final String CONFIG_STATUS = "status";
    private static final String FB_GRAPHAPI_ENDPOINT = "https://graph.facebook.com";
    private static final String HORIZON_FB_APP_TOKEN = "1437758943160428|3d88b3e2a4e039224c5377a3fcd71d38";
    private static final String QE_API_PATH = "sessionless_test_experiment_members";
    private static final String QE_CACHE_FILE = "VrShellHomeQECacheFile";
    private static final String QE_OVERRIDES_FILE = "VrShellHomeQEOverridesFile";
    private static final String QE_TIMESTAMP_FILE = "VrShellHomeQETimeStampFile";
    private static final String TAG = "QuickExperimentsModuleImpl";

    @Nullable
    private static volatile QuickExperimentsModule.GetCachedQEsResult mCachedQEs;
    private static final List<Resolver<QuickExperimentsModule.GetCachedQEsResult>> mInitialFetchCallbacks;
    private static final ReentrantLock mInitialFetchLock;

    @Nullable
    private static QuickExperimentsModuleImpl mInstance;
    public static final ImmutableList<String> qeList;
    private final Context mContext;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    static {
        ImmutableList.Builder add = new ImmutableList.Builder().add((ImmutableList.Builder) "sessionless__oculus_mobile_explore_prefetching").add((ImmutableList.Builder) "sessionless__oculus_recommendations_kudos_in_feed_universe").add((ImmutableList.Builder) "sessionless__oculus_store_add_on_content_reviews_universe").add((ImmutableList.Builder) "sessionless__oculus_store_landing_disk_cache").add((ImmutableList.Builder) "sessionless__oculus_feed_pagination_early_fetch").add((ImmutableList.Builder) "sessionless__oculus_feeds_hero_unit_v2").add((ImmutableList.Builder) "sessionless__oculus_friend_widget_poll_universe").add((ImmutableList.Builder) "sessionless__oculus_explore_subfeeds_universe").add((ImmutableList.Builder) "sessionless__oculus_tv_search_null_state_feed_universe").add((ImmutableList.Builder) "sessionless__oculus_tv_search_null_state_keywords_universe").add((ImmutableList.Builder) "sessionless__oculus_living_room_sharing_universe").add((ImmutableList.Builder) "sessionless__oculus_occx_creator_portfolio_integration").add((ImmutableList.Builder) "sessionless__oculus_explore_tv_video_renderer").add((ImmutableList.Builder) "sessionless__oculus_deviceconfig_test_wwang72_bool").add((ImmutableList.Builder) "sessionless__oculus_deviceconfig_test_wwang72_bool_2").add((ImmutableList.Builder) "sessionless__oculus_deviceconfig_test_wwang72_bool_3");
        add.forceCopy = true;
        qeList = ImmutableList.asImmutableList(add.contents, add.size);
        mInstance = null;
        mInitialFetchLock = new ReentrantLock(true);
        mInitialFetchCallbacks = new ArrayList();
        mCachedQEs = null;
    }

    public QuickExperimentsModuleImpl(Context context) {
        mInstance = this;
        this.mContext = context;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    @Override // com.oculus.modules.codegen.QuickExperimentsModule
    public void shutdownModule() {
        mInstance = null;
    }

    public static void initialFetchAsync(final Context context) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.QuickExperimentsModuleImpl.1
            /* JADX WARN: Can't wrap try/catch for region: R(19:0|1|(2:2|3)|(14:5|7|8|(2:10|11)|13|14|(7:16|17|18|19|(3:21|(2:24|22)|25)|27|28)|34|17|18|19|(0)|27|28)|39|7|8|(0)|13|14|(0)|34|17|18|19|(0)|27|28|(1:(0))) */
            /* JADX WARN: Can't wrap try/catch for region: R(20:0|1|2|3|(14:5|7|8|(2:10|11)|13|14|(7:16|17|18|19|(3:21|(2:24|22)|25)|27|28)|34|17|18|19|(0)|27|28)|39|7|8|(0)|13|14|(0)|34|17|18|19|(0)|27|28|(1:(0))) */
            /* JADX WARN: Code restructure failed: missing block: B:35:0x00bf, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:36:0x00c0, code lost:
            
                android.util.Log.e(com.oculus.modules.QuickExperimentsModuleImpl.TAG, "initialFetchAsync(): Failed to parse timestamp. Json error: " + r0.getMessage());
                r12 = new com.oculus.os.AnalyticsEvent(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_EVENT_NAME);
                r12.setExtra(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_STATUS, "qe_local_read_failed");
                r12.setExtra(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_ERROR, "parse_timestamp");
                r12.setExtra(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_ERROR_DETAILS, r0.getMessage());
                r8.reportEvent(r12, false);
             */
            /* JADX WARN: Code restructure failed: missing block: B:37:0x0074, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:38:0x0075, code lost:
            
                android.util.Log.e(com.oculus.modules.QuickExperimentsModuleImpl.TAG, "initialFetchAsync(): Failed to parse overrides. Json error: " + r0.getMessage());
                r12 = new com.oculus.os.AnalyticsEvent(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_EVENT_NAME);
                r12.setExtra(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_STATUS, "qe_local_read_failed");
                r12.setExtra(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_ERROR, "parse_overrides");
                r12.setExtra(com.oculus.modules.QuickExperimentsModuleImpl.CONFIG_ERROR_DETAILS, r0.getMessage());
                r8.reportEvent(r12, false);
             */
            /* JADX WARN: Removed duplicated region for block: B:10:0x006d A[Catch: Exception -> 0x0074, TRY_LEAVE, TryCatch #3 {Exception -> 0x0074, blocks: (B:8:0x005f, B:10:0x006d), top: B:7:0x005f }] */
            /* JADX WARN: Removed duplicated region for block: B:16:0x00b3 A[Catch: Exception -> 0x00bf, TRY_LEAVE, TryCatch #1 {Exception -> 0x00bf, blocks: (B:14:0x00a5, B:16:0x00b3), top: B:13:0x00a5 }] */
            /* JADX WARN: Removed duplicated region for block: B:21:0x011d A[Catch: all -> 0x0141, TryCatch #0 {all -> 0x0141, blocks: (B:19:0x00f9, B:21:0x011d, B:22:0x0125, B:24:0x012b), top: B:18:0x00f9 }] */
            @Override // java.util.concurrent.Callable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public java.lang.Void call() {
                /*
                    Method dump skipped, instructions count: 332
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.QuickExperimentsModuleImpl.AnonymousClass1.call():java.lang.Void");
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void internalFetchQEsCallback(Resolver<QuickExperimentsModule.GetCachedQEsResult> resolver) {
        resolver.resolve(mCachedQEs);
    }

    @Override // com.oculus.modules.codegen.QuickExperimentsModule
    public void getCachedQEsImpl(Resolver<QuickExperimentsModule.GetCachedQEsResult> resolver) {
        if (mCachedQEs != null) {
            internalFetchQEsCallback(resolver);
            return;
        }
        ReentrantLock reentrantLock = mInitialFetchLock;
        reentrantLock.lock();
        try {
            if (mCachedQEs != null) {
                internalFetchQEsCallback(resolver);
            } else {
                mInitialFetchCallbacks.add(resolver);
            }
            reentrantLock.unlock();
        } catch (Throwable th) {
            mInitialFetchLock.unlock();
            throw th;
        }
    }

    @Override // com.oculus.modules.codegen.QuickExperimentsModule
    public void removeOverrideImpl(String str, Resolver<Void> resolver) {
        String readFromInternalStorage = FileUtils.readFromInternalStorage(this.mContext, QE_OVERRIDES_FILE);
        if (!readFromInternalStorage.isEmpty()) {
            try {
                JSONObject jSONObject = new JSONObject(readFromInternalStorage);
                jSONObject.remove(str);
                FileUtils.writeToInternalStorage(this.mContext, QE_OVERRIDES_FILE, jSONObject.toString());
            } catch (JSONException e) {
                Log.e(TAG, "removeOverride(): Json error: " + e.getMessage());
            }
        }
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickExperimentsModule
    public void overrideImpl(String str, JSONObject jSONObject, Resolver<Void> resolver) {
        JSONObject jSONObject2;
        String readFromInternalStorage = FileUtils.readFromInternalStorage(this.mContext, QE_OVERRIDES_FILE);
        if (!readFromInternalStorage.isEmpty()) {
            try {
                jSONObject2 = new JSONObject(readFromInternalStorage);
            } catch (JSONException e) {
                Log.e(TAG, "override(): Json error: " + e.getMessage());
                return;
            }
        } else {
            jSONObject2 = new JSONObject();
        }
        try {
            jSONObject2.put(str, jSONObject);
        } catch (JSONException e2) {
            Log.e(TAG, "override(): Json error: " + e2.getMessage());
        }
        FileUtils.writeToInternalStorage(this.mContext, QE_OVERRIDES_FILE, jSONObject2.toString());
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickExperimentsModule
    public void remoteFetchQEsImpl(final String str) {
        ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.modules.QuickExperimentsModuleImpl.2
            @Override // java.util.concurrent.Callable
            public Void call() {
                SystraceBlock systraceBlock = new SystraceBlock(QuickExperimentsModuleImpl.TAG, "createHttpClient");
                try {
                    OkHttpClient build = new OkHttpClient.Builder().addNetworkInterceptor(new APIInterceptor(QuickExperimentsModuleImpl.this.mContext, true)).build();
                    systraceBlock.close();
                    systraceBlock = new SystraceBlock(QuickExperimentsModuleImpl.TAG, "fetchAndCacheQEs");
                    try {
                        QuickExperimentsModuleImpl.this.fetchAndCacheQEs(build, str, null, null);
                        return null;
                    } finally {
                        try {
                            systraceBlock.close();
                        } catch (Throwable unused) {
                        }
                    }
                } finally {
                }
            }
        });
    }

    public void fetchAndCacheQEs(OkHttpClient okHttpClient, final String str, final Runnable runnable, final Runnable runnable2) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(CONFIG_EVENT_NAME);
            analyticsEvent.setExtra(CONFIG_STATUS, "qe_fetch_started");
            this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
            HttpUrl.Builder newBuilder = HttpUrl.parse(FB_GRAPHAPI_ENDPOINT).newBuilder();
            newBuilder.addPathSegment(QE_API_PATH);
            newBuilder.addQueryParameter("access_token", HORIZON_FB_APP_TOKEN);
            newBuilder.addQueryParameter("member", str);
            int i = 0;
            while (true) {
                ImmutableList<String> immutableList = qeList;
                if (i >= immutableList.size()) {
                    break;
                }
                newBuilder.addQueryParameter("quick_experiment_ids[" + i + "]", "testexpt:qe:" + immutableList.get(i));
                i++;
            }
            for (int i2 = 0; i2 < qeList.size(); i2++) {
                newBuilder.addQueryParameter("quick_experiment_hashes[" + i2 + "]", BuildConfig.PROVIDER_SUFFIX);
            }
            Request build = new Request.Builder().url(newBuilder.build().toString()).build();
            Log.d(TAG, build.toString());
            okHttpClient.newCall(build).enqueue(new Callback() { // from class: com.oculus.modules.QuickExperimentsModuleImpl.3
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    Log.e(QuickExperimentsModuleImpl.TAG, "Failed to fetch QEs: " + iOException.toString());
                    AnalyticsEvent analyticsEvent2 = new AnalyticsEvent(QuickExperimentsModuleImpl.CONFIG_EVENT_NAME);
                    analyticsEvent2.setExtra(QuickExperimentsModuleImpl.CONFIG_STATUS, "qe_fetch_failed");
                    analyticsEvent2.setExtra(QuickExperimentsModuleImpl.CONFIG_ERROR, "exception");
                    analyticsEvent2.setExtra(QuickExperimentsModuleImpl.CONFIG_ERROR_DETAILS, iOException.getMessage());
                    QuickExperimentsModuleImpl.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent2, false);
                    Runnable runnable3 = runnable2;
                    if (runnable3 != null) {
                        runnable3.run();
                    }
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    JSONObject jSONObject;
                    if (!response.isSuccessful()) {
                        AnalyticsEvent analyticsEvent2 = new AnalyticsEvent(QuickExperimentsModuleImpl.CONFIG_EVENT_NAME);
                        analyticsEvent2.setExtra(QuickExperimentsModuleImpl.CONFIG_STATUS, "qe_fetch_failed");
                        analyticsEvent2.setExtra(QuickExperimentsModuleImpl.CONFIG_ERROR, "failed_response");
                        analyticsEvent2.setExtra(QuickExperimentsModuleImpl.CONFIG_ERROR_DETAILS, response.toString());
                        QuickExperimentsModuleImpl.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent2, false);
                        Runnable runnable3 = runnable2;
                        if (runnable3 != null) {
                            runnable3.run();
                        }
                        throw new IOException("Unexpected code " + response);
                    }
                    Headers headers = response.headers();
                    for (int i3 = 0; i3 < headers.size(); i3++) {
                        Log.d(QuickExperimentsModuleImpl.TAG, headers.name(i3) + ": " + headers.value(i3));
                    }
                    String string = response.body().string();
                    Log.d(QuickExperimentsModuleImpl.TAG, "Received QEs: " + string);
                    try {
                        jSONObject = new JSONObject();
                        jSONObject.put("timestamp", Calendar.getInstance().getTimeInMillis());
                    } catch (JSONException e) {
                        Log.e(QuickExperimentsModuleImpl.TAG, "Json error: " + e.getMessage());
                        AnalyticsEvent analyticsEvent3 = new AnalyticsEvent(QuickExperimentsModuleImpl.CONFIG_EVENT_NAME);
                        analyticsEvent3.setExtra(QuickExperimentsModuleImpl.CONFIG_STATUS, "qe_fetch_failed");
                        analyticsEvent3.setExtra(QuickExperimentsModuleImpl.CONFIG_ERROR, "parse_error");
                        analyticsEvent3.setExtra(QuickExperimentsModuleImpl.CONFIG_ERROR_DETAILS, e.getMessage());
                        QuickExperimentsModuleImpl.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent3, false);
                        Runnable runnable4 = runnable2;
                        if (runnable4 != null) {
                            runnable4.run();
                        }
                        jSONObject = null;
                    }
                    if (jSONObject != null) {
                        FileUtils.writeToInternalStorage(QuickExperimentsModuleImpl.this.mContext, QuickExperimentsModuleImpl.QE_CACHE_FILE, "{\"data\":" + string.toString() + ",\"names\":[\"" + TextUtils.join("\",\"", QuickExperimentsModuleImpl.qeList) + "\"],\"id\":\"" + str + "\"}");
                        FileUtils.writeToInternalStorage(QuickExperimentsModuleImpl.this.mContext, QuickExperimentsModuleImpl.QE_TIMESTAMP_FILE, jSONObject.toString());
                        Runnable runnable5 = runnable;
                        if (runnable5 != null) {
                            runnable5.run();
                        }
                        AnalyticsEvent analyticsEvent4 = new AnalyticsEvent(QuickExperimentsModuleImpl.CONFIG_EVENT_NAME);
                        analyticsEvent4.setExtra(QuickExperimentsModuleImpl.CONFIG_STATUS, "qe_fetch_completed");
                        QuickExperimentsModuleImpl.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent4, false);
                    }
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "Failed to fetch and cache QEs: " + e.toString());
            AnalyticsEvent analyticsEvent2 = new AnalyticsEvent(CONFIG_EVENT_NAME);
            analyticsEvent2.setExtra(CONFIG_STATUS, "qe_fetch_failed");
            analyticsEvent2.setExtra(CONFIG_ERROR, "cache_error");
            analyticsEvent2.setExtra(CONFIG_ERROR_DETAILS, e.getMessage());
            this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent2, false);
            if (runnable2 != null) {
                runnable2.run();
            }
        }
    }

    public static void onLogout(Context context) {
        Log.d(TAG, "onLogout - clearing files");
        FileUtils.deleteFromInternalStorage(context, QE_CACHE_FILE);
        FileUtils.deleteFromInternalStorage(context, QE_TIMESTAMP_FILE);
    }
}
