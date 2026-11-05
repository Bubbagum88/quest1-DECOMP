package com.oculus.common.quickpromotion;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.common.quickpromotion.parcels.QPPromotion;
import com.oculus.common.quickpromotion.tooltip.AUITooltipQuickPromotionModel;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.provider.OculusContent;
import java.util.ArrayList;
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
public class QuickPromotionController {
    public static final String EVENT_ACTION = "click";
    public static final String EVENT_EXPOSURE = "qp_holdout_exposure";
    public static final String EVENT_VIEW = "view";
    public static final String KEY_INSTANCE_LOG_DATA = "instance_log_data";
    public static final String KEY_OBJECT_ID = "object_id";
    public static final String KEY_PROMOTION_ID = "promotion_id";
    public static final String KEY_TRIGGER = "trigger";
    public static final String MODULE_NAME = "quick_promotion";
    private static final String SHARED_PREF_KEY_ROOT_PROMOTIONS_BY_SURFACE = "/promotions/";
    private static final String SHARED_PREF_KEY_ROOT_PROMOTIONS_BY_SURFACE_DIRTY_FLAG = "/promotions/dirty/";
    private static final String SHARED_PREF_NAME = "quick_promotion_preferences";
    private static final String TAG = "QuickPromotionController";
    private static QuickPromotionController mInstance;
    private static final ReentrantLock mInstanceLock = new ReentrantLock(true);
    private static Interceptor mInterceptor;
    private String mAccessToken;
    private final String mLocale;
    private final OculusQuickPromotionLogger mOculusQPLogger;
    private OkHttpClient mOkHttpClient;
    private final SharedPreferences mSharedPreferences;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private boolean mInitialized = false;
    private boolean mEnabled = false;
    private HashMap<Integer, Integer> mEnabledSurfaces = null;
    private List<Integer> mSurfacePriorityList = null;

    /* JADX INFO: Access modifiers changed from: private */
    public String signalTrigger(String str) {
        return str;
    }

    public QuickPromotionController(Context context) {
        this.mSharedPreferences = getSharedPreferences(context);
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mOculusQPLogger = new OculusQuickPromotionLogger(this.mUnifiedTelemetryLogger);
        Locale locale = context.getResources().getConfiguration().locale;
        this.mLocale = (locale == null ? Locale.getDefault() : locale).toString();
    }

    private OkHttpClient getHttpClient() {
        OkHttpClient okHttpClient = this.mOkHttpClient;
        if (okHttpClient != null) {
            return okHttpClient;
        }
        OkHttpClient.Builder builderConnectTimeout = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS);
        mInstanceLock.lock();
        try {
            mInstance = this;
            if (mInterceptor != null) {
                builderConnectTimeout.addNetworkInterceptor(mInterceptor);
            }
            mInstanceLock.unlock();
            this.mOkHttpClient = builderConnectTimeout.build();
            return this.mOkHttpClient;
        } catch (Throwable th) {
            mInstanceLock.unlock();
            throw th;
        }
    }

    public void shutdownModule() {
        mInstanceLock.lock();
        try {
            mInstance = null;
        } finally {
            mInstanceLock.unlock();
        }
    }

    public static void setHttpClientInterceptor(Interceptor interceptor) {
        mInterceptor = interceptor;
        mInstanceLock.lock();
        try {
            if (mInstance != null && mInstance.mOkHttpClient != null) {
                mInstance.mOkHttpClient = mInstance.mOkHttpClient.newBuilder().addNetworkInterceptor(interceptor).build();
            }
        } finally {
            mInstanceLock.unlock();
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
            int iDecrementAndGet = this.mSurfaceCount.decrementAndGet();
            if (iDecrementAndGet < 0) {
                throw new RuntimeException("Surface fetch completed more times than the number of surfaces.");
            }
            if (iDecrementAndGet == 0) {
                onFetchComplete();
            }
        }
    }

    public void fetchForAllSurfaces(Context context, OkHttpClient okHttpClient, String str, QPApplication qPApplication, SurfaceFetchCallback surfaceFetchCallback) {
        Log.d(TAG, "Fetching Quick Promotions for all surfaces.");
        QuickPromotionController quickPromotionController = new QuickPromotionController(context);
        String strInitialize = quickPromotionController.initialize(qPApplication, true);
        if (strInitialize != null) {
            Log.e(TAG, "Initializing Quick Promotions failed: " + strInitialize);
            throw new RuntimeException("fetchForAllSurfaces(): " + strInitialize);
        }
        quickPromotionController.setAccessToken(str);
        this.mAccessToken = str;
        if (surfaceFetchCallback != null) {
            surfaceFetchCallback.setSurfaceCount(quickPromotionController.mSurfacePriorityList.size());
        }
        Iterator<Integer> it = quickPromotionController.mSurfacePriorityList.iterator();
        while (it.hasNext()) {
            quickPromotionController.fetchForSurface(okHttpClient, it.next().intValue(), null, surfaceFetchCallback);
        }
        Log.d(TAG, "Fetched Quick Promotions for all surfaces.");
    }

    private static SharedPreferences getSharedPreferences(Context context) {
        return context.getSharedPreferences(SHARED_PREF_NAME, 0);
    }

    public String initialize(QPApplication qPApplication, boolean z) {
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Initialized and ");
        sb.append(z ? "" : "not ");
        sb.append("enabled.");
        Log.d(str, sb.toString());
        if (this.mInitialized) {
            return "Already initialized.";
        }
        this.mInitialized = true;
        this.mEnabled = z;
        this.mAccessToken = null;
        this.mEnabledSurfaces = new HashMap<>();
        this.mSurfacePriorityList = QuickPromotionSurfaceIDs.getSurfacePriorityList(qPApplication);
        if (this.mSurfacePriorityList != null) {
            return null;
        }
        return "Unable to set surface priority list for application: " + qPApplication.name();
    }

    public void setAccessToken(String str) {
        Log.d(TAG, "Set access token.");
        this.mAccessToken = str;
    }

    public void refetchAllSurfaces() {
        if (this.mInitialized) {
            Iterator<Integer> it = this.mSurfacePriorityList.iterator();
            while (it.hasNext()) {
                fetchForSurface(getHttpClient(), it.next().intValue(), null, null);
            }
        }
    }

    public void enableSurface(double d) {
        int i = (int) d;
        if (this.mInitialized) {
            Log.d(TAG, "Enable surface #" + i + ".");
            Integer num = this.mEnabledSurfaces.get(Integer.valueOf(i));
            if (num == null) {
                num = 0;
            }
            this.mEnabledSurfaces.put(Integer.valueOf(i), Integer.valueOf(num.intValue() + 1));
        }
    }

    protected void disableSurface(double d) {
        int i = (int) d;
        if (this.mInitialized) {
            Log.d(TAG, "Disable surface #" + i + ".");
            Integer num = this.mEnabledSurfaces.get(Integer.valueOf(i));
            if (num == null) {
                return;
            }
            if (num.intValue() <= 1) {
                this.mEnabledSurfaces.remove(Integer.valueOf(i));
            } else {
                this.mEnabledSurfaces.put(Integer.valueOf(i), Integer.valueOf(num.intValue() - 1));
            }
        }
    }

    public void markPromotionExposed(QPPromotion qPPromotion, final String str, int i) {
        if (this.mInitialized) {
            final String iDForPromotion = getIDForPromotion(qPPromotion);
            final String loggingDataForPromotion = getLoggingDataForPromotion(qPPromotion);
            if (this.mAccessToken != null) {
                this.mOculusQPLogger.logPromotionExposed(qPPromotion, str, Integer.valueOf(i));
                GraphQLUtil.post(getHttpClient(), QuickPromotionGraphQL.LOG_EVENT_MUTATION, this.mAccessToken, QuickPromotionGraphQL.getParamsForExposure(iDForPromotion, loggingDataForPromotion, i, str), new GraphQLUtil.Result() { // from class: com.oculus.common.quickpromotion.QuickPromotionController.1
                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onFailure(String str2) {
                        Log.e(QuickPromotionController.TAG, "onFailure: " + str2);
                        AnalyticsEvent analyticsEvent = new AnalyticsEvent("quick_promotion", QuickPromotionController.EVENT_EXPOSURE);
                        analyticsEvent.setExtra("promotion_id", iDForPromotion);
                        analyticsEvent.setExtra("trigger", str);
                        analyticsEvent.setExtra(QuickPromotionController.KEY_INSTANCE_LOG_DATA, loggingDataForPromotion);
                        QuickPromotionController.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                    }

                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onSuccess(JSONObject jSONObject) {
                        Log.i(QuickPromotionController.TAG, "markPromotionExposed() successful");
                    }
                });
            }
        }
    }

    public void markPromotionShown(QPPromotion qPPromotion, final String str, int i) {
        if (this.mInitialized) {
            final String iDForPromotion = getIDForPromotion(qPPromotion);
            final String loggingDataForPromotion = getLoggingDataForPromotion(qPPromotion);
            if (this.mAccessToken != null) {
                this.mOculusQPLogger.logPromotionShown(qPPromotion, str, Integer.valueOf(i));
                GraphQLUtil.post(getHttpClient(), QuickPromotionGraphQL.LOG_EVENT_MUTATION, this.mAccessToken, QuickPromotionGraphQL.getParamsForView(iDForPromotion, loggingDataForPromotion, i, str), new GraphQLUtil.Result() { // from class: com.oculus.common.quickpromotion.QuickPromotionController.2
                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onFailure(String str2) {
                        Log.e(QuickPromotionController.TAG, "onFailure: " + str2);
                        AnalyticsEvent analyticsEvent = new AnalyticsEvent("quick_promotion", QuickPromotionController.EVENT_VIEW);
                        analyticsEvent.setExtra("promotion_id", iDForPromotion);
                        analyticsEvent.setExtra("trigger", str);
                        analyticsEvent.setExtra(QuickPromotionController.KEY_INSTANCE_LOG_DATA, loggingDataForPromotion);
                        QuickPromotionController.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                    }

                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onSuccess(JSONObject jSONObject) {
                        Log.i(QuickPromotionController.TAG, "markPromotionShown() successful");
                    }
                });
            }
        }
    }

    public void markPromotionAction(QPPromotion qPPromotion, final String str, final String str2, int i) {
        if (this.mInitialized) {
            final String iDForPromotion = getIDForPromotion(qPPromotion);
            final String loggingDataForPromotion = getLoggingDataForPromotion(qPPromotion);
            if (this.mAccessToken != null) {
                this.mOculusQPLogger.logPromotionAction(qPPromotion, str, Integer.valueOf(i), str2);
                GraphQLUtil.post(getHttpClient(), QuickPromotionGraphQL.LOG_EVENT_MUTATION, this.mAccessToken, QuickPromotionGraphQL.getParamsForAction(iDForPromotion, loggingDataForPromotion, i, str, str2), new GraphQLUtil.Result() { // from class: com.oculus.common.quickpromotion.QuickPromotionController.3
                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onFailure(String str3) {
                        Log.e(QuickPromotionController.TAG, "onFailure: " + str3);
                        AnalyticsEvent analyticsEvent = new AnalyticsEvent("quick_promotion", QuickPromotionController.EVENT_ACTION);
                        analyticsEvent.setExtra("promotion_id", iDForPromotion);
                        analyticsEvent.setExtra("trigger", str);
                        analyticsEvent.setExtra(QuickPromotionController.KEY_INSTANCE_LOG_DATA, loggingDataForPromotion);
                        analyticsEvent.setExtra(QuickPromotionController.KEY_OBJECT_ID, str2);
                        QuickPromotionController.this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                    }

                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onSuccess(JSONObject jSONObject) {
                        Log.i(QuickPromotionController.TAG, "markPromotionAction() successful");
                    }
                });
            }
        }
    }

    private ArrayList<QPPromotion> getPromotionsForSurface(int i, String str) {
        if (!this.mEnabled) {
            return null;
        }
        if (!isCacheUpToDateForSurface(i)) {
            fetchForSurface(getHttpClient(), i, str, null);
            return null;
        }
        try {
            JSONObject jSONObject = new JSONObject(this.mSharedPreferences.getString(getSurfaceListSharedPreferenceKey(i), null));
            String string = jSONObject.getString(OculusContent.Profile.LOCALE);
            if (!string.equals(this.mLocale)) {
                Log.i(TAG, "Mismatched cache locale: `" + string + "` vs `" + this.mLocale + "`.");
                return null;
            }
            return convertJSONArrayToQPPromotionParcelList(jSONObject.optJSONArray("promotions"));
        } catch (JSONException unused) {
            return null;
        }
    }

    private ArrayList<QPPromotion> convertJSONArrayToQPPromotionParcelList(JSONArray jSONArray) {
        if (jSONArray == null) {
            Log.e(TAG, "Null array cannot be converted to promotion parcel list");
            return null;
        }
        ArrayList<QPPromotion> arrayList = new ArrayList<>();
        for (int i = 0; i < jSONArray.length(); i++) {
            try {
                arrayList.add(QPPromotion.makeFromJSONObject(jSONArray.getJSONObject(i).getJSONObject("node")));
            } catch (JSONException unused) {
                return null;
            }
        }
        return arrayList;
    }

    public AUITooltipQuickPromotionModel getAUITooltipQP() {
        ArrayList<QPPromotion> promotionsForSurface = getPromotionsForSurface(QuickPromotionSurfaceIDs.OCULUS_AUI_TOOLTIP_QP, null);
        if (promotionsForSurface == null || promotionsForSurface.isEmpty()) {
            return null;
        }
        return new AUITooltipQuickPromotionModel(promotionsForSurface.get(0));
    }

    public AUIGuideBarQuickPromotionModel getAUIGuideBarQP() {
        ArrayList<QPPromotion> promotionsForSurface = getPromotionsForSurface(QuickPromotionSurfaceIDs.OCULUS_AUI_GUIDE_BAR_QP, null);
        if (promotionsForSurface == null || promotionsForSurface.isEmpty()) {
            return null;
        }
        return new AUIGuideBarQuickPromotionModel(promotionsForSurface.get(0));
    }

    private void fetchForSurface(OkHttpClient okHttpClient, final int i, final String str, final SurfaceFetchCallback surfaceFetchCallback) {
        JSONObject jSONObject;
        try {
            jSONObject = new JSONObject();
            jSONObject.put("surface_id", i);
        } catch (JSONException e) {
            Log.e(TAG, "Json error: " + e.getMessage());
            jSONObject = null;
        }
        this.mOculusQPLogger.logInfo("fetch_started", null, str, Integer.valueOf(i));
        String str2 = this.mAccessToken;
        if (str2 != null) {
            GraphQLUtil.query(okHttpClient, QuickPromotionGraphQL.QUICK_PROMOTION_QUERY, str2, jSONObject, new GraphQLUtil.Result() { // from class: com.oculus.common.quickpromotion.QuickPromotionController.4
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.e(QuickPromotionController.TAG, "onFailure: " + str3);
                    QuickPromotionController.this.mOculusQPLogger.logError(String.format("fetch_failed: %s", str3), null, str, Integer.valueOf(i));
                    SurfaceFetchCallback surfaceFetchCallback2 = surfaceFetchCallback;
                    if (surfaceFetchCallback2 != null) {
                        surfaceFetchCallback2.markSurfaceComplete();
                    }
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject2) {
                    JSONObject jSONObjectOptJSONObject = jSONObject2.optJSONObject("viewer");
                    if (jSONObjectOptJSONObject == null) {
                        QuickPromotionController.this.invalidateCacheForSurface(i);
                        onFailure("missing viewer tag");
                        return;
                    }
                    JSONObject jSONObjectOptJSONObject2 = jSONObjectOptJSONObject.optJSONObject("eligible_promotions");
                    if (jSONObjectOptJSONObject2 == null) {
                        QuickPromotionController.this.invalidateCacheForSurface(i);
                        onFailure("missing eligible_promotions tag");
                        return;
                    }
                    JSONArray jSONArrayOptJSONArray = jSONObjectOptJSONObject2.optJSONArray("edges");
                    if (jSONArrayOptJSONArray == null) {
                        QuickPromotionController.this.invalidateCacheForSurface(i);
                        onFailure("missing edges tag");
                        return;
                    }
                    QuickPromotionController.this.storeListInSharedPreferences(i, jSONArrayOptJSONArray);
                    String str3 = str;
                    if (str3 != null) {
                        QuickPromotionController.this.signalTrigger(str3);
                    }
                    SurfaceFetchCallback surfaceFetchCallback2 = surfaceFetchCallback;
                    if (surfaceFetchCallback2 != null) {
                        surfaceFetchCallback2.markSurfaceComplete();
                    }
                    QuickPromotionController.this.mOculusQPLogger.logInfo("fetch_completed", null, str, Integer.valueOf(i));
                }
            });
            return;
        }
        if (surfaceFetchCallback != null) {
            surfaceFetchCallback.markSurfaceComplete();
        }
        this.mOculusQPLogger.logError("fetch_failed: missing access token", null, str, Integer.valueOf(i));
    }

    private int getSurfaceIDForPromotion(QPPromotion qPPromotion) {
        return (int) qPPromotion.surface_id;
    }

    private String getIDForPromotion(QPPromotion qPPromotion) {
        return qPPromotion.promotion_id;
    }

    private String getLoggingDataForPromotion(QPPromotion qPPromotion) {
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
            jSONObject.put(OculusContent.Profile.LOCALE, this.mLocale);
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
