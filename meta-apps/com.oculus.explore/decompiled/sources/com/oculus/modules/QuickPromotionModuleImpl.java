package com.oculus.modules;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.codegen.QuickPromotionModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.panellib.GraphQLUtil;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.quickpromotion.QuickPromotionGraphQL;
import com.oculus.panellib.quickpromotion.QuickPromotionLogEvent;
import com.oculus.panellib.quickpromotion.QuickPromotionLogging;
import com.oculus.panellib.quickpromotion.QuickPromotionSurfaceIDs;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantLock;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class QuickPromotionModuleImpl extends QuickPromotionModule {
    private static final String SHARED_PREF_KEY_ROOT_PROMOTIONS_BY_SURFACE = "/promotions/";
    private static final String SHARED_PREF_KEY_ROOT_PROMOTIONS_BY_SURFACE_DIRTY_FLAG = "/promotions/dirty/";
    private static final String SHARED_PREF_NAME = "quick_promotion_preferences";
    private String mAccessToken;
    private Context mContext;
    private final String mLocale;
    private OkHttpClient mOkHttpClient;
    private final SharedPreferences mSharedPreferences;
    private static final String TAG = "QuickPromotionModule";
    private static Interceptor mInterceptor = null;
    private static QuickPromotionModuleImpl mInstance = null;
    private static final ReentrantLock mInstanceLock = new ReentrantLock(true);
    private static boolean mShouldSendActionGraphQL = true;
    private static boolean mShouldSendExposureGraphQL = true;
    private static boolean mShouldSendImpressionGraphQL = true;
    private boolean mInitialized = false;
    private boolean mEnabled = false;
    private HashMap<Integer, Integer> mEnabledSurfaces = null;
    private List<Integer> mSurfacePriorityList = null;

    public QuickPromotionModuleImpl(Context context) {
        this.mContext = context;
        this.mSharedPreferences = getSharedPreferences(context);
        Locale locale = context.getResources().getConfiguration().locale;
        this.mLocale = (locale == null ? Locale.getDefault() : locale).toString();
        QuickPromotionLogging.init(context);
    }

    private OkHttpClient getHttpClient() {
        OkHttpClient okHttpClient = this.mOkHttpClient;
        if (okHttpClient != null) {
            return okHttpClient;
        }
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "createHttpClient");
        try {
            OkHttpClient.Builder connectTimeout = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS);
            ReentrantLock reentrantLock = mInstanceLock;
            reentrantLock.lock();
            try {
                mInstance = this;
                Interceptor interceptor = mInterceptor;
                if (interceptor != null) {
                    connectTimeout.addNetworkInterceptor(interceptor);
                }
                reentrantLock.unlock();
                this.mOkHttpClient = connectTimeout.build();
                systraceBlock.close();
                return this.mOkHttpClient;
            } catch (Throwable th) {
                mInstanceLock.unlock();
                throw th;
            }
        } catch (Throwable th2) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th2;
        }
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void shutdownModule() {
        ReentrantLock reentrantLock = mInstanceLock;
        reentrantLock.lock();
        try {
            mInstance = null;
            reentrantLock.unlock();
        } catch (Throwable th) {
            mInstanceLock.unlock();
            throw th;
        }
    }

    public static void setHttpClientInterceptor(Interceptor interceptor) {
        OkHttpClient okHttpClient;
        mInterceptor = interceptor;
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "setHttpClientInterceptor");
        try {
            ReentrantLock reentrantLock = mInstanceLock;
            reentrantLock.lock();
            try {
                QuickPromotionModuleImpl quickPromotionModuleImpl = mInstance;
                if (quickPromotionModuleImpl != null && (okHttpClient = quickPromotionModuleImpl.mOkHttpClient) != null) {
                    quickPromotionModuleImpl.mOkHttpClient = okHttpClient.newBuilder().addNetworkInterceptor(interceptor).build();
                }
                reentrantLock.unlock();
                systraceBlock.close();
            } catch (Throwable th) {
                mInstanceLock.unlock();
                throw th;
            }
        } catch (Throwable th2) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th2;
        }
    }

    public static void onLogout(Context context) {
        getSharedPreferences(context).edit().clear().apply();
        Log.d(TAG, "Cleared Quick Promotion cache");
    }

    public static abstract class SurfaceFetchCallback {
        final AtomicInteger mSurfaceCount = new AtomicInteger();

        public abstract void onFetchComplete();

        public void setSurfaceCount(int i) {
            this.mSurfaceCount.set(i);
        }

        public void markSurfaceComplete() {
            int decrementAndGet = this.mSurfaceCount.decrementAndGet();
            if (decrementAndGet < 0) {
                throw new RuntimeException("Surface fetch completed more times than the number of surfaces.");
            }
            if (decrementAndGet == 0) {
                onFetchComplete();
            }
        }
    }

    public static void fetchForAllSurfaces(Context context, OkHttpClient okHttpClient, String str, QuickPromotionModule.QPApplication qPApplication, SurfaceFetchCallback surfaceFetchCallback) {
        String str2 = TAG;
        Log.d(str2, "Fetching Quick Promotions for all surfaces.");
        QuickPromotionLogging.logOverallFetchStart();
        QuickPromotionModuleImpl quickPromotionModuleImpl = new QuickPromotionModuleImpl(context);
        String initialize = quickPromotionModuleImpl.initialize(qPApplication, true, mShouldSendActionGraphQL, mShouldSendExposureGraphQL, mShouldSendImpressionGraphQL);
        if (initialize != null) {
            Log.e(str2, "Initializing Quick Promotions failed: " + initialize);
            QuickPromotionLogging.logOverallFetchFailure("initialization_failed", initialize);
            throw new RuntimeException("fetchForAllSurfaces(): " + initialize);
        }
        quickPromotionModuleImpl.setAccessToken(str);
        if (surfaceFetchCallback != null) {
            surfaceFetchCallback.setSurfaceCount(quickPromotionModuleImpl.mSurfacePriorityList.size());
        }
        Iterator<Integer> it = quickPromotionModuleImpl.mSurfacePriorityList.iterator();
        while (it.hasNext()) {
            quickPromotionModuleImpl.fetchForSurface(okHttpClient, it.next().intValue(), null, surfaceFetchCallback);
        }
        Log.d(TAG, "Fetched Quick Promotions for all surfaces.");
        QuickPromotionLogging.logOverallFetchSuccess();
    }

    private static SharedPreferences getSharedPreferences(Context context) {
        return context.getSharedPreferences(SHARED_PREF_NAME, 0);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void initializeImpl(QuickPromotionModule.QPApplication qPApplication, boolean z, boolean z2, boolean z3, boolean z4, Resolver<Void> resolver) {
        String str = TAG;
        StringBuilder sb = new StringBuilder("Initialized and ");
        sb.append(z ? BuildConfig.PROVIDER_SUFFIX : "not ");
        sb.append("enabled.");
        Log.d(str, sb.toString());
        String initialize = initialize(qPApplication, z, z2, z3, z4);
        if (initialize == null) {
            resolver.resolve(null);
            return;
        }
        resolver.reject(new Throwable("[{\"message\":\"" + initialize + "\"}]"));
    }

    private String initialize(QuickPromotionModule.QPApplication qPApplication, boolean z, boolean z2, boolean z3, boolean z4) {
        if (this.mInitialized) {
            return "Already initialized.";
        }
        this.mInitialized = true;
        mShouldSendActionGraphQL = z2;
        mShouldSendExposureGraphQL = z3;
        mShouldSendImpressionGraphQL = z4;
        this.mEnabled = z;
        this.mAccessToken = null;
        this.mEnabledSurfaces = new HashMap<>();
        List<Integer> surfacePriorityList = QuickPromotionSurfaceIDs.getSurfacePriorityList(qPApplication);
        this.mSurfacePriorityList = surfacePriorityList;
        if (surfacePriorityList != null) {
            return null;
        }
        return "Unable to set surface priority list for application: " + qPApplication.name();
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void setAccessTokenImpl(String str, Resolver<Void> resolver) {
        Log.d(TAG, "Set access token.");
        if (setAccessToken(str)) {
            resolver.resolve(null);
        } else {
            resolver.reject(new Throwable("[{\"message\":\"Failed to set access token.\"}]"));
        }
    }

    private boolean setAccessToken(String str) {
        this.mAccessToken = str;
        return true;
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void refetchAllSurfacesImpl(final Resolver<Void> resolver) {
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
            return;
        }
        SurfaceFetchCallback surfaceFetchCallback = new SurfaceFetchCallback() { // from class: com.oculus.modules.QuickPromotionModuleImpl.1
            @Override // com.oculus.modules.QuickPromotionModuleImpl.SurfaceFetchCallback
            public void onFetchComplete() {
                resolver.resolve(null);
            }
        };
        surfaceFetchCallback.setSurfaceCount(this.mSurfacePriorityList.size());
        Iterator<Integer> it = this.mSurfacePriorityList.iterator();
        while (it.hasNext()) {
            fetchForSurface(getHttpClient(), it.next().intValue(), null, surfaceFetchCallback);
        }
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void invalidateCacheForSurfaceImpl(double d, Resolver<Void> resolver) {
        invalidateCacheForSurface((int) d);
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void refetchSurfaceImpl(double d, Resolver<Void> resolver) {
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
        } else {
            fetchForSurface(getHttpClient(), (int) d, null, null);
            resolver.resolve(null);
        }
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void signalTriggerImpl(String str, Resolver<Void> resolver) {
        Log.d(TAG, "Signal trigger '" + str + "'.");
        String signalTrigger = signalTrigger(str);
        if (signalTrigger != null) {
            resolver.reject(new Throwable(signalTrigger));
        } else {
            resolver.resolve(null);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String signalTrigger(String str) {
        if (!this.mInitialized) {
            return "[{\"message\":\"Not initialized.\"}]";
        }
        JSONArray jSONArray = new JSONArray();
        Iterator<Integer> it = this.mSurfacePriorityList.iterator();
        while (true) {
            String str2 = "Json error: ";
            if (it.hasNext()) {
                Integer next = it.next();
                if (this.mEnabledSurfaces.get(next) != null) {
                    JSONObject promotionsForSurface = getPromotionsForSurface(next.intValue(), str);
                    if (promotionsForSurface == null) {
                        Log.d(TAG, "Promotion cache empty. Refetching surface '" + next + "' for trigger '" + str + "'.");
                        return null;
                    }
                    long j = 0;
                    try {
                        j = Long.parseLong(promotionsForSurface.optString("timestamp"));
                    } catch (NumberFormatException e) {
                        Log.e(TAG, "Json error in fetching timestamp: " + e.getMessage());
                    }
                    JSONArray optJSONArray = promotionsForSurface.optJSONArray("promotions");
                    if (optJSONArray == null) {
                        return "[{\"message\":\"Json error in trigger signal: invalid promotions.\"}]";
                    }
                    int length = optJSONArray.length();
                    for (int i = 0; i < length; i++) {
                        JSONObject optJSONObject = optJSONArray.optJSONObject(i);
                        if (optJSONObject == null) {
                            return "[{\"message\":\"Json error in trigger signal: invalid promotion edge.\"}]";
                        }
                        long currentTimeMillis = System.currentTimeMillis();
                        String str3 = str2;
                        if ((optJSONObject.optInt("client_ttl_seconds") * 1000) + j >= System.currentTimeMillis()) {
                            JSONObject optJSONObject2 = optJSONObject.optJSONObject("time_range");
                            if (optJSONObject2 == null) {
                                return "[{\"message\":\"Json error in trigger signal: invalid promotion time range.\"}]";
                            }
                            long optLong = optJSONObject2.optLong("start") * 1000;
                            long optLong2 = optJSONObject2.optLong("end") * 1000;
                            if (currentTimeMillis >= optLong && optLong2 >= currentTimeMillis) {
                                boolean optBoolean = optJSONObject.optBoolean("is_holdout");
                                JSONObject optJSONObject3 = optJSONObject.optJSONObject("node");
                                if (optJSONObject3 == null) {
                                    return "[{\"message\":\"Json error in trigger signal: invalid promotion node.\"}]";
                                }
                                try {
                                    optJSONObject3.put("is_holdout", optBoolean);
                                    optJSONObject3.put(QuickPromotionGraphQL.ARGUMENT_SURFACE_ID, next);
                                    JSONArray optJSONArray2 = optJSONObject3.optJSONArray("triggers");
                                    if (optJSONArray2 == null) {
                                        return "[{\"message\":\"Json error in trigger signal: no triggers.\"}]";
                                    }
                                    int length2 = optJSONArray2.length();
                                    for (int i2 = 0; i2 < length2; i2++) {
                                        String optString = optJSONArray2.optString(i2);
                                        if (optString == null) {
                                            return "[{\"message\":\"Json error in trigger signal: invalid trigger.\"}]";
                                        }
                                        if (optString.equals(str)) {
                                            jSONArray.put(optJSONObject3);
                                        }
                                    }
                                } catch (JSONException e2) {
                                    Log.e(TAG, str3 + e2.getMessage());
                                    return "[{\"message\":\"Json error in trigger signal: unable to attach holdout status and surface ID.\"}]";
                                }
                            }
                        }
                        str2 = str3;
                    }
                }
            } else {
                try {
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("promotions", jSONArray);
                    jSONObject.put(QuickPromotionLogEvent.KEY_TRIGGER, str);
                    emitOnTryToShow(QuickPromotionModule.QPTryToShowEvent.makeFromJSONObject(jSONObject));
                    return null;
                } catch (JSONException e3) {
                    Log.e(TAG, "Json error: " + e3.getMessage());
                    return "[{\"message\":\"Json error in trigger signal: error sending potential promotions.\"}]";
                }
            }
        }
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void enableSurfaceImpl(double d, Resolver<Void> resolver) {
        int i = (int) d;
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
            return;
        }
        Log.d(TAG, "Enable surface #" + i + ".");
        Integer num = this.mEnabledSurfaces.get(Integer.valueOf(i));
        if (num == null) {
            num = 0;
        }
        this.mEnabledSurfaces.put(Integer.valueOf(i), Integer.valueOf(num.intValue() + 1));
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void disableSurfaceImpl(double d, Resolver<Void> resolver) {
        int i = (int) d;
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
            return;
        }
        Log.d(TAG, "Disable surface #" + i + ".");
        Integer num = this.mEnabledSurfaces.get(Integer.valueOf(i));
        if (num == null) {
            resolver.reject(new Throwable("[{\"message\":\"Surface not enabled.\"}]"));
            return;
        }
        if (num.intValue() <= 1) {
            this.mEnabledSurfaces.remove(Integer.valueOf(i));
        } else {
            this.mEnabledSurfaces.put(Integer.valueOf(i), Integer.valueOf(num.intValue() - 1));
        }
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void markPromotionHoldoutExposedImpl(QuickPromotionModule.QPPromotion qPPromotion, String str, Resolver<Void> resolver) {
        markPromotionExposedHelper(qPPromotion, str, resolver, true);
    }

    protected void markPromotionExposedHelper(QuickPromotionModule.QPPromotion qPPromotion, final String str, Resolver<Void> resolver, final boolean z) {
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
            return;
        }
        int surfaceIDForPromotion = getSurfaceIDForPromotion(qPPromotion);
        final String iDForPromotion = getIDForPromotion(qPPromotion);
        final String loggingDataForPromotion = getLoggingDataForPromotion(qPPromotion);
        if (z) {
            QuickPromotionLogging.logPromotionHoldoutExposure(iDForPromotion, surfaceIDForPromotion, str, loggingDataForPromotion);
        } else {
            QuickPromotionLogging.logPromotionExposure(iDForPromotion, surfaceIDForPromotion, str, loggingDataForPromotion);
        }
        if (this.mAccessToken != null && mShouldSendExposureGraphQL) {
            GraphQLUtil.query(getHttpClient(), QuickPromotionGraphQL.LOG_EVENT_MUTATION, this.mAccessToken, QuickPromotionGraphQL.getParamsForExposure(iDForPromotion, loggingDataForPromotion, surfaceIDForPromotion, str), new GraphQLUtil.Callback() { // from class: com.oculus.modules.QuickPromotionModuleImpl.2
                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onFailure(String str2) {
                    Log.e(QuickPromotionModuleImpl.TAG, "onFailure: " + str2);
                    if (!z) {
                        QuickPromotionLogEvent.logExposureEvent(QuickPromotionModuleImpl.this.mContext, iDForPromotion, str, loggingDataForPromotion);
                    } else {
                        QuickPromotionLogEvent.logHoldoutExposureEvent(QuickPromotionModuleImpl.this.mContext, iDForPromotion, str, loggingDataForPromotion);
                    }
                }

                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onSuccess(JSONObject jSONObject) {
                    Log.i(QuickPromotionModuleImpl.TAG, "markPromotionExposed() successful");
                }
            });
        }
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void markPromotionExposedImpl(QuickPromotionModule.QPPromotion qPPromotion, String str, Resolver<Void> resolver) {
        markPromotionExposedHelper(qPPromotion, str, resolver, false);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void markPromotionShownImpl(QuickPromotionModule.QPPromotion qPPromotion, final String str, Resolver<Void> resolver) {
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
            return;
        }
        int surfaceIDForPromotion = getSurfaceIDForPromotion(qPPromotion);
        final String iDForPromotion = getIDForPromotion(qPPromotion);
        final String loggingDataForPromotion = getLoggingDataForPromotion(qPPromotion);
        QuickPromotionLogging.logPromotionImpression(iDForPromotion, surfaceIDForPromotion, str, loggingDataForPromotion);
        if (this.mAccessToken != null && mShouldSendImpressionGraphQL) {
            GraphQLUtil.query(getHttpClient(), QuickPromotionGraphQL.LOG_EVENT_MUTATION, this.mAccessToken, QuickPromotionGraphQL.getParamsForView(iDForPromotion, loggingDataForPromotion, surfaceIDForPromotion, str), new GraphQLUtil.Callback() { // from class: com.oculus.modules.QuickPromotionModuleImpl.3
                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onFailure(String str2) {
                    Log.e(QuickPromotionModuleImpl.TAG, "onFailure: " + str2);
                    QuickPromotionLogEvent.logViewEvent(QuickPromotionModuleImpl.this.mContext, iDForPromotion, str, loggingDataForPromotion);
                }

                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onSuccess(JSONObject jSONObject) {
                    Log.i(QuickPromotionModuleImpl.TAG, "markPromotionShown() successful");
                }
            });
        }
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.QuickPromotionModule
    public void markPromotionActionImpl(QuickPromotionModule.QPPromotion qPPromotion, final String str, final String str2, Resolver<Void> resolver) {
        if (!this.mInitialized) {
            resolver.reject(new Throwable("[{\"message\":\"Not initialized.\"}]"));
            return;
        }
        int surfaceIDForPromotion = getSurfaceIDForPromotion(qPPromotion);
        final String iDForPromotion = getIDForPromotion(qPPromotion);
        final String loggingDataForPromotion = getLoggingDataForPromotion(qPPromotion);
        QuickPromotionLogging.logPromotionAction(str2, iDForPromotion, surfaceIDForPromotion, str, loggingDataForPromotion);
        if (this.mAccessToken != null && mShouldSendActionGraphQL) {
            GraphQLUtil.query(getHttpClient(), QuickPromotionGraphQL.LOG_EVENT_MUTATION, this.mAccessToken, QuickPromotionGraphQL.getParamsForAction(iDForPromotion, loggingDataForPromotion, surfaceIDForPromotion, str, str2), new GraphQLUtil.Callback() { // from class: com.oculus.modules.QuickPromotionModuleImpl.4
                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onFailure(String str3) {
                    Log.e(QuickPromotionModuleImpl.TAG, "onFailure: " + str3);
                    QuickPromotionLogEvent.logClickEvent(QuickPromotionModuleImpl.this.mContext, iDForPromotion, str, loggingDataForPromotion, str2);
                }

                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onSuccess(JSONObject jSONObject) {
                    Log.i(QuickPromotionModuleImpl.TAG, "markPromotionAction() successful");
                }
            });
        }
        resolver.resolve(null);
    }

    private JSONObject getPromotionsForSurface(int i, String str) {
        if (!this.mEnabled) {
            return null;
        }
        if (!isCacheUpToDateForSurface(i)) {
            fetchForSurface(getHttpClient(), i, str, null);
            return null;
        }
        try {
            JSONObject jSONObject = new JSONObject(this.mSharedPreferences.getString(getSurfaceListSharedPreferenceKey(i), null));
            String string = jSONObject.getString("locale");
            if (string.equals(this.mLocale)) {
                return jSONObject;
            }
            Log.i(TAG, "Mismatched cache locale: `" + string + "` vs `" + this.mLocale + "`.");
            return null;
        } catch (JSONException unused) {
            return null;
        }
    }

    private void fetchForSurface(OkHttpClient okHttpClient, final int i, final String str, final SurfaceFetchCallback surfaceFetchCallback) {
        JSONObject jSONObject;
        QuickPromotionLogging.logPromotionFetchStart(i, str);
        try {
            jSONObject = new JSONObject();
            jSONObject.put(QuickPromotionGraphQL.ARGUMENT_SURFACE_ID, i);
        } catch (JSONException e) {
            Log.e(TAG, "Json error: " + e.getMessage());
            jSONObject = null;
        }
        String str2 = this.mAccessToken;
        if (str2 != null) {
            GraphQLUtil.query(okHttpClient, QuickPromotionGraphQL.QUICK_PROMOTION_QUERY, str2, jSONObject, new GraphQLUtil.Callback() { // from class: com.oculus.modules.QuickPromotionModuleImpl.5
                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onFailure(String str3) {
                    Log.e(QuickPromotionModuleImpl.TAG, "onFailure: " + str3);
                    QuickPromotionLogging.logPromotionFetchFailure(i, str, "exception", str3);
                    SurfaceFetchCallback surfaceFetchCallback2 = surfaceFetchCallback;
                    if (surfaceFetchCallback2 != null) {
                        surfaceFetchCallback2.markSurfaceComplete();
                    }
                }

                @Override // com.oculus.panellib.GraphQLUtil.Callback
                public void onSuccess(JSONObject jSONObject2) {
                    JSONObject optJSONObject = jSONObject2.optJSONObject("viewer");
                    if (optJSONObject == null) {
                        Log.e(QuickPromotionModuleImpl.TAG, "onFailure: missing viewer tag");
                        QuickPromotionLogging.logPromotionFetchFailure(i, str, "missing viewer tag", null);
                        QuickPromotionModuleImpl.this.invalidateCacheForSurface(i);
                        SurfaceFetchCallback surfaceFetchCallback2 = surfaceFetchCallback;
                        if (surfaceFetchCallback2 != null) {
                            surfaceFetchCallback2.markSurfaceComplete();
                            return;
                        }
                        return;
                    }
                    JSONObject optJSONObject2 = optJSONObject.optJSONObject("eligible_promotions");
                    if (optJSONObject2 == null) {
                        Log.e(QuickPromotionModuleImpl.TAG, "onFailure: missing eligible_promotions tag");
                        QuickPromotionLogging.logPromotionFetchFailure(i, str, "missing eligible_promotion tag", null);
                        QuickPromotionModuleImpl.this.invalidateCacheForSurface(i);
                        SurfaceFetchCallback surfaceFetchCallback3 = surfaceFetchCallback;
                        if (surfaceFetchCallback3 != null) {
                            surfaceFetchCallback3.markSurfaceComplete();
                            return;
                        }
                        return;
                    }
                    JSONArray optJSONArray = optJSONObject2.optJSONArray("edges");
                    if (optJSONArray == null) {
                        Log.e(QuickPromotionModuleImpl.TAG, "onFailure: missing edges tag");
                        QuickPromotionLogging.logPromotionFetchFailure(i, str, "missing edges tag", null);
                        QuickPromotionModuleImpl.this.invalidateCacheForSurface(i);
                        SurfaceFetchCallback surfaceFetchCallback4 = surfaceFetchCallback;
                        if (surfaceFetchCallback4 != null) {
                            surfaceFetchCallback4.markSurfaceComplete();
                            return;
                        }
                        return;
                    }
                    QuickPromotionModuleImpl.this.storeListInSharedPreferences(i, optJSONArray);
                    String str3 = str;
                    if (str3 != null) {
                        QuickPromotionModuleImpl.this.signalTrigger(str3);
                    }
                    SurfaceFetchCallback surfaceFetchCallback5 = surfaceFetchCallback;
                    if (surfaceFetchCallback5 != null) {
                        surfaceFetchCallback5.markSurfaceComplete();
                    }
                    QuickPromotionLogging.logPromotionFetchSuccess(i, str);
                }
            });
            return;
        }
        QuickPromotionLogging.logPromotionFetchFailure(i, str, "missing access token", null);
        if (surfaceFetchCallback != null) {
            surfaceFetchCallback.markSurfaceComplete();
        }
    }

    private int getSurfaceIDForPromotion(QuickPromotionModule.QPPromotion qPPromotion) {
        return (int) qPPromotion.surface_id;
    }

    private String getIDForPromotion(QuickPromotionModule.QPPromotion qPPromotion) {
        return qPPromotion.promotion_id;
    }

    private String getLoggingDataForPromotion(QuickPromotionModule.QPPromotion qPPromotion) {
        return qPPromotion.logging_data;
    }

    private boolean isCacheUpToDateForSurface(int i) {
        return !this.mSharedPreferences.getBoolean(getSurfaceIsDirtySharedPreferenceKey(i), true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void storeListInSharedPreferences(int i, JSONArray jSONArray) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("promotions", jSONArray);
            jSONObject.put("timestamp", Long.toString(System.currentTimeMillis()));
            jSONObject.put("locale", this.mLocale);
            this.mSharedPreferences.edit().putBoolean(getSurfaceIsDirtySharedPreferenceKey(i), false).putString(getSurfaceListSharedPreferenceKey(i), jSONObject.toString()).apply();
        } catch (JSONException e) {
            Log.e(TAG, "Json error storing promotions: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void invalidateCacheForSurface(int i) {
        storeListInSharedPreferences(i, new JSONArray());
        this.mSharedPreferences.edit().putBoolean(getSurfaceIsDirtySharedPreferenceKey(i), true).apply();
    }

    private static String getSurfaceListSharedPreferenceKey(int i) {
        return SHARED_PREF_KEY_ROOT_PROMOTIONS_BY_SURFACE + Integer.toString(i);
    }

    private static String getSurfaceIsDirtySharedPreferenceKey(int i) {
        return SHARED_PREF_KEY_ROOT_PROMOTIONS_BY_SURFACE_DIRTY_FLAG + Integer.toString(i);
    }
}
