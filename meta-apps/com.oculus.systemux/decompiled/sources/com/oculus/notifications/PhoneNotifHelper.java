package com.oculus.notifications;

import android.app.Notification;
import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.notifications.R;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.io.IOException;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PhoneNotifHelper {
    private static final int PHONE_NOTIFICATION_APP_DATA = 0;
    private static final String PHONE_NOTIFICATION_APP_ID = "phone_notif_app_id";
    private static final String PHONE_NOTIFICATION_APP_ID_QUERY = "https://itunes.apple.com/lookup?bundleId=";
    private static final String PHONE_NOTIFICATION_BUNDLE_ID = "bundleId";
    private static final String PHONE_NOTIFICATION_ICON_URI = "artworkUrl100";
    private static final String PHONE_NOTIFICATION_QUERY_RESULTS = "results";
    private static final String TAG = LoggingUtil.tag(PhoneNotifHelper.class);

    @FunctionalInterface
    public interface PhoneIconListener {
        void onIconSetFailure();
    }

    public static void setAppIcon(String str, Context context, OkHttpClient okHttpClient, ImageView imageView) {
        setAppIcon(str, context, okHttpClient, imageView, null);
    }

    public static void setAppIcon(final String str, final Context context, final OkHttpClient okHttpClient, final ImageView imageView, @Nullable final PhoneIconListener phoneIconListener) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.notifications.-$$Lambda$PhoneNotifHelper$w229LUz8tJxCWbLsEAKP2BdTrLg
            @Override // java.lang.Runnable
            public final void run() {
                PhoneNotifHelper.lambda$setAppIcon$1(okHttpClient, str, context, imageView, phoneIconListener);
            }
        });
    }

    static /* synthetic */ void lambda$setAppIcon$1(OkHttpClient okHttpClient, String str, final Context context, final ImageView imageView, final PhoneIconListener phoneIconListener) {
        try {
            final String appUri = parseAppUri(new JSONObject(getResponse(okHttpClient, str).body().string()), str);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.notifications.-$$Lambda$PhoneNotifHelper$KYiwxbajkLtRJM2b6bpeFHr3trY
                @Override // java.lang.Runnable
                public final void run() throws Resources.NotFoundException {
                    PhoneNotifHelper.lambda$setAppIcon$0(appUri, context, imageView, phoneIconListener);
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "Error parsing phone notif app icon", e);
        }
    }

    static /* synthetic */ void lambda$setAppIcon$0(String str, Context context, ImageView imageView, PhoneIconListener phoneIconListener) throws Resources.NotFoundException {
        setAppIcon(str, context, imageView);
        if (str != null || phoneIconListener == null) {
            return;
        }
        phoneIconListener.onIconSetFailure();
    }

    @Nullable
    @VisibleForTesting
    public static Response getResponse(OkHttpClient okHttpClient, String str) {
        try {
            return okHttpClient.newCall(new Request.Builder().url(PHONE_NOTIFICATION_APP_ID_QUERY + str).build()).execute();
        } catch (IOException e) {
            Log.v(TAG, "Failed to get response icon may not exist", e);
            return null;
        }
    }

    @Nullable
    @VisibleForTesting
    public static String parseAppUri(JSONObject jSONObject, String str) {
        try {
            JSONObject jSONObject2 = jSONObject.getJSONArray(PHONE_NOTIFICATION_QUERY_RESULTS).getJSONObject(0);
            if (jSONObject2.getString(PHONE_NOTIFICATION_BUNDLE_ID).equals(str)) {
                return jSONObject2.getString(PHONE_NOTIFICATION_ICON_URI);
            }
            return null;
        } catch (JSONException e) {
            Log.v(TAG, "Failed to extract results from JSON icon may not exist", e);
            return null;
        }
    }

    private static void setAppIcon(String str, Context context, ImageView imageView) throws Resources.NotFoundException {
        try {
            int dimensionPixelSize = context.getResources().getDimensionPixelSize(R.dimen.phone_notification_app_size);
            FrescoUtil.Companion.show(context, imageView, str, dimensionPixelSize, dimensionPixelSize, (ImageListener) null, ImageOptions.create().round(RoundingOptions.forCornerRadiusPx(context.getResources().getDimensionPixelSize(R.dimen.phone_notification_app_icon_radius))).build());
        } catch (NullPointerException e) {
            Log.e(TAG, "NullPointerException fetching icon with fresco", e);
        }
    }

    public static String getAppId(Notification notification) {
        return notification.extras.getString(PHONE_NOTIFICATION_APP_ID);
    }
}
