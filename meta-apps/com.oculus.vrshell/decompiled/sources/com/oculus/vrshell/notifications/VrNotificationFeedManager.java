package com.oculus.vrshell.notifications;

import android.app.NotificationManager;
import android.content.Context;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.client.GraphQLClient;
import com.oculus.graphql.schemas.notifications.Notification;
import com.oculus.graphql.schemas.notifications.Notifications;
import com.oculus.graphql.sharedmodels.Edge;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.silentdistribution.SilentPayloadManager;
import com.oculus.vrnotificationslib.NetworkToAndroidNotifConverter;
import com.oculus.vrshell.notifications.VrNotificationFeedFetcher;
import java.io.IOException;
import java.util.Iterator;
import java.util.function.Consumer;
import okhttp3.Callback;
import okhttp3.OkHttpClient;
import okhttp3.RealCall;
import okhttp3.Response;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VrNotificationFeedManager {
    private static final String TAG = LoggingUtil.tag(VrNotificationFeedManager.class);
    private final Handler mBgHandler;
    private final Context mContext;
    private final GraphQLClient mGraphQLClient;
    private final NotificationManager mNotificationManager;
    private final Runnable mSilentFeedFetchRunnable;
    private SilentPayloadManager mSilentPayloadManager;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final Runnable mVisibleFeedFetchRunnable;

    public VrNotificationFeedManager(OkHttpClient okHttpClient, String str, Handler handler, Context context) {
        this.mGraphQLClient = new GraphQLClient(okHttpClient, str);
        this.mBgHandler = handler;
        this.mContext = context;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mNotificationManager = (NotificationManager) this.mContext.getSystemService("notification");
        try {
            this.mSilentPayloadManager = new SilentPayloadManager(this.mContext);
        } catch (SilentPayloadManager.PackageManagerNonExistentException e) {
            Log.e(TAG, "Package manager doesn't exist", e);
        }
        this.mSilentFeedFetchRunnable = new Runnable() { // from class: com.oculus.vrshell.notifications.-$$Lambda$VrNotificationFeedManager$xUMhSC-MD-OWvYy09LtEHlAEIE4
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                this.f$0.lambda$new$2$VrNotificationFeedManager();
            }
        };
        this.mVisibleFeedFetchRunnable = new Runnable() { // from class: com.oculus.vrshell.notifications.-$$Lambda$VrNotificationFeedManager$AQc4auvjdsxvZawZUatJ0zwb5JM
            @Override // java.lang.Runnable
            public final void run() throws JSONException {
                this.f$0.lambda$new$5$VrNotificationFeedManager();
            }
        };
    }

    public /* synthetic */ void lambda$new$2$VrNotificationFeedManager() throws JSONException {
        try {
            JSONObject jSONObjectPut = new JSONObject().put("sentSecondsAgo", 30);
            GraphQLClient graphQLClient = this.mGraphQLClient;
            VrNotificationFeedFetcher.AnonymousClass1 anonymousClass1 = new GraphQLClient.GraphQLUntypedResponse() { // from class: com.oculus.vrshell.notifications.VrNotificationFeedFetcher.1
                final /* synthetic */ Consumer val$errorCallback;
                final /* synthetic */ Consumer val$resultCallback;

                AnonymousClass1(Consumer consumer, Consumer consumer2) {
                    consumer = consumer;
                    consumer = consumer2;
                }

                @Override // com.oculus.graphql.client.GraphQLClient.GraphQLUntypedResponse
                public final void onSuccess(JSONObject jSONObject) {
                    Consumer consumer = consumer;
                    if (consumer != null) {
                        consumer.accept(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.client.GraphQLClient.GraphQLUntypedResponse
                public final void onFailure(Exception exc) {
                    Log.e(VrNotificationFeedFetcher.TAG, "onFailure: Exception fetching silent notifications:" + exc);
                    Consumer consumer = consumer;
                    if (consumer != null) {
                        consumer.accept(exc.toString());
                    }
                }
            };
            RealCall.newRealCall(graphQLClient.mOkHttpClient, GraphQLClient.constructGraphqlUri(graphQLClient.mFullPath, 3785908261537705L, jSONObjectPut), false).enqueue(new Callback() { // from class: com.oculus.graphql.client.GraphQLClient.3
                final /* synthetic */ GraphQLUntypedResponse val$responseCallback;

                public AnonymousClass3(GraphQLUntypedResponse anonymousClass12) {
                    graphQLUntypedResponse = anonymousClass12;
                }

                @Override // okhttp3.Callback
                public final void onFailure$1b4f1832(IOException iOException) {
                    graphQLUntypedResponse.onFailure(iOException);
                }

                @Override // okhttp3.Callback
                public final void onResponse$42f4142c(Response response) throws IOException {
                    if (!response.isSuccessful()) {
                        graphQLUntypedResponse.onFailure(new HttpCodedException(response.code));
                        return;
                    }
                    try {
                        graphQLUntypedResponse.onSuccess(new JSONObject(response.body.string()));
                    } catch (JSONException e) {
                        Log.e(GraphQLClient.TAG, "Error in parsing response to JSON", e);
                        graphQLUntypedResponse.onFailure(e);
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Exception creating query for feed fetch. The fetch has not been scheduled.", e);
        }
    }

    public /* synthetic */ void lambda$new$1$VrNotificationFeedManager(String str) {
        Log.e(TAG, "Silent notif feed fetch failure, scheduling next feed call now. Error: " + str);
        scheduleSilentNotificationFeedUpdate();
    }

    public /* synthetic */ void lambda$new$5$VrNotificationFeedManager() throws JSONException {
        try {
            this.mGraphQLClient.query(5312646098858873L, new JSONObject().put("sentSecondsAgo", 30).putOpt("includedInFeed", "true").putOpt("supportedByCaller", "true"), new GraphQLClient.GraphQLTypedResponse<Notifications>() { // from class: com.oculus.vrshell.notifications.VrNotificationFeedFetcher.2
                final /* synthetic */ Consumer val$errorCallback;
                final /* synthetic */ Consumer val$resultCallback;

                AnonymousClass2(Consumer consumer, Consumer consumer2) {
                    consumer = consumer;
                    consumer = consumer2;
                }

                @Override // com.oculus.graphql.client.GraphQLClient.GraphQLTypedResponse
                public final /* bridge */ /* synthetic */ void onSuccess(Notifications notifications) {
                    Notifications notifications2 = notifications;
                    Consumer consumer = consumer;
                    if (consumer != null) {
                        consumer.accept(notifications2);
                    }
                }

                @Override // com.oculus.graphql.client.GraphQLClient.GraphQLTypedResponse
                public final void onFailure(Exception exc) {
                    Log.e(VrNotificationFeedFetcher.TAG, "onFailure: Exception fetching visible notifications:" + exc);
                    Consumer consumer = consumer;
                    if (consumer != null) {
                        consumer.accept(exc.toString());
                    }
                }
            }, Notifications.class);
        } catch (JSONException e) {
            Log.e(TAG, "Exception creating query for feed fetch. The fetch has not been scheduled.", e);
        }
    }

    public /* synthetic */ void lambda$new$4$VrNotificationFeedManager(String str) {
        Log.e(TAG, "Visible notif feed fetch failure, scheduling next feed call now. Error: " + str);
        scheduleVisibleNotificationFeedUpdate();
    }

    public final void scheduleUpdates() {
        Handler handler = this.mBgHandler;
        if (handler != null) {
            if (this.mSilentPayloadManager != null) {
                handler.postDelayed(this.mSilentFeedFetchRunnable, 30000L);
            }
            this.mBgHandler.postDelayed(this.mVisibleFeedFetchRunnable, 30000L);
        }
    }

    private void scheduleSilentNotificationFeedUpdate() {
        Handler handler = this.mBgHandler;
        if (handler == null || this.mSilentPayloadManager == null) {
            return;
        }
        handler.postDelayed(this.mSilentFeedFetchRunnable, 30000L);
    }

    private void scheduleVisibleNotificationFeedUpdate() {
        Handler handler = this.mBgHandler;
        if (handler != null) {
            handler.postDelayed(this.mVisibleFeedFetchRunnable, 30000L);
        }
    }

    public final void destroy() {
        Handler handler = this.mBgHandler;
        if (handler != null) {
            handler.removeCallbacksAndMessages(this.mSilentFeedFetchRunnable);
            this.mBgHandler.removeCallbacksAndMessages(this.mVisibleFeedFetchRunnable);
        }
    }

    public /* synthetic */ void lambda$new$3$VrNotificationFeedManager(Notifications notifications) {
        Iterator<Edge.Node<Notification>> it = notifications.edges.iterator();
        while (it.hasNext()) {
            Notification notification = it.next().node;
            try {
                UnifiedTelemetryLogger unifiedTelemetryLogger = this.mUnifiedTelemetryLogger;
                AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_hmd_notification_received_from_graphql");
                analyticsEvent.setExtra("notification_fbid", Long.valueOf(notification.id));
                analyticsEvent.setExtra("notification_uuid", notification.uuid);
                analyticsEvent.setExtra("notification_ndid", notification.ndid);
                analyticsEvent.setExtra("notification_type", notification.xnotifType != null ? notification.xnotifType : notification.notificationType);
                analyticsEvent.setExtra("delivery_method", "fallback_polling");
                unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                NetworkToAndroidNotifConverter.buildAndSendAndroidNotification(notification, this.mContext, this.mNotificationManager, !TextUtils.isEmpty(notification.xnotifType) ? notification.xnotifType : "fallback_notification_delivery", "com.oculus.vrshell", null);
            } catch (IOException | JSONException e) {
                Log.e(TAG, "Exception thrown in converting notification", e);
            }
        }
        scheduleVisibleNotificationFeedUpdate();
    }

    public /* synthetic */ void lambda$new$0$VrNotificationFeedManager(JSONObject jSONObject) throws JSONException {
        try {
            JSONArray jSONArray = jSONObject.getJSONObject("data").getJSONObject("viewer").getJSONObject("user").getJSONObject("notifications").getJSONArray("edges");
            for (int i = 0; i < jSONArray.length(); i++) {
                try {
                    VrNetworkNotification vrNetworkNotification = new VrNetworkNotification(jSONArray.getJSONObject(i).getJSONObject("node"));
                    AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_hmd_notification_received_from_graphql");
                    analyticsEvent.setExtra("notification_fbid", vrNetworkNotification.mFbid);
                    analyticsEvent.setExtra("notification_ndid", vrNetworkNotification.mNdid);
                    analyticsEvent.setExtra("notification_type", vrNetworkNotification.mNotifType);
                    analyticsEvent.setExtra("delivery_method", "fallback_polling");
                    String str = vrNetworkNotification.mUuid;
                    if (str != null) {
                        analyticsEvent.setExtra("notification_uuid", str);
                    }
                    this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
                    ((SilentPayloadManager) Assertions.assertNotNull(this.mSilentPayloadManager)).sendTo(new NotificationsProperties(vrNetworkNotification.mFbid, vrNetworkNotification.mUuid, vrNetworkNotification.mNotifType, vrNetworkNotification.mExtraData, vrNetworkNotification.mNdid, vrNetworkNotification.mDeeplinkUri, vrNetworkNotification.mDestination), "com.oculus.horizon");
                } catch (JSONException e) {
                    Log.e(TAG, "Exception converting json to Notification class", e);
                }
            }
        } catch (JSONException e2) {
            Log.e(TAG, "Exception parsing notification feed from graphQL response", e2);
        }
        scheduleSilentNotificationFeedUpdate();
    }
}
