package com.oculus.panelapp.notifications;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.notifications.NotificationsFeedLoggingHelper;
import com.oculus.notifications.NotificationsType;
import com.oculus.notifications.OkHttpClientFactory;
import java.io.IOException;
import java.util.Locale;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationsViewModel extends ViewModel {
    private static final String GRAPHURL = "graph.oculus.com";
    private static final String TAG = "NotificationsViewModel";

    @Nullable
    private NotificationDatasetLiveData mCurrentSet;
    private final OkHttpClient mOkhttpClient;
    private final NotificationsPanelApp mPanelApp;
    private final MutableLiveData<Boolean> mVrFilterEnabled = new MutableLiveData<>();
    private final MutableLiveData<Boolean> mShowAppSelect = new MutableLiveData<>();
    private final MutableLiveData<Integer> mVrNotificationBadgeCount = new MutableLiveData<>();
    private final MutableLiveData<Integer> mPhoneNotificationBadgeCount = new MutableLiveData<>();
    private final MutableLiveData<String> mAppFilterSelection = new MutableLiveData<>();
    private final MutableLiveData mCurrentCategory = new MutableLiveData();

    public NotificationsViewModel(NotificationsPanelApp notificationsPanelApp) {
        this.mPanelApp = notificationsPanelApp;
        this.mOkhttpClient = OkHttpClientFactory.getInstance(this.mPanelApp.getContext().getApplicationContext()).getClient();
        this.mCurrentCategory.setValue(NotificationsType.ALL);
        this.mVrFilterEnabled.setValue(true);
        this.mAppFilterSelection.setValue("ALL");
        Log.v(TAG, "NotificationsViewModel constructed");
    }

    public boolean getIsControlBarEnabled() {
        return this.mPanelApp.isControlBarEnabled();
    }

    @VisibleForTesting
    public void forceOverrideCurrentSet(NotificationDatasetLiveData notificationDatasetLiveData) {
        this.mCurrentSet = notificationDatasetLiveData;
    }

    public void removeNotification(NativeNotification nativeNotification) {
        getNotifications().removeNotification(nativeNotification);
    }

    public NotificationsPanelApp getPanelApp() {
        return this.mPanelApp;
    }

    public NotificationDatasetLiveData getNotifications() {
        if (this.mCurrentSet == null) {
            this.mCurrentSet = new NotificationDatasetLiveData(this.mPanelApp);
        }
        return this.mCurrentSet;
    }

    public MutableLiveData<NotificationsType> getCurrentCategory() {
        return this.mCurrentCategory;
    }

    public synchronized void syncSeenState(final IBaseVRNotification iBaseVRNotification, final NotificationSeenState notificationSeenState, boolean z, int i) {
        String accessToken;
        if (z) {
            logSeenStateEvent(iBaseVRNotification, notificationSeenState, i);
            accessToken = getAccessToken();
            if (validAccessToken(accessToken) && !TextUtils.isEmpty(iBaseVRNotification.getFBID())) {
                Request requestBuild = prepareGraphqlRequest(accessToken).post(new FormBody.Builder().addEncoded("doc", NotificationsGraphQL.notificationUpdateSeenState(Long.parseLong(iBaseVRNotification.getFBID()), notificationSeenState.name())).addEncoded("access_token", accessToken).build()).build();
                Log.v(TAG, String.format("Sync seen state queued for %s, %s", iBaseVRNotification, notificationSeenState));
                this.mOkhttpClient.newCall(requestBuild).enqueue(new Callback() { // from class: com.oculus.panelapp.notifications.NotificationsViewModel.1
                    @Override // okhttp3.Callback
                    public void onFailure(Call call, IOException iOException) {
                        Log.v(NotificationsViewModel.TAG, String.format(Locale.ROOT, "updateNotificationSeenState mutation failed for notif %s to state %s", iBaseVRNotification, notificationSeenState), iOException);
                    }

                    @Override // okhttp3.Callback
                    public void onResponse(Call call, Response response) throws IOException {
                        try {
                            JSONArray jSONArrayOptJSONArray = new JSONObject(response.body().string()).optJSONArray("errors");
                            if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() > 0) {
                                Log.e(NotificationsViewModel.TAG, "Error in making updateNotificationSeenState mutation " + jSONArrayOptJSONArray.toString());
                                return;
                            }
                            Log.v(NotificationsViewModel.TAG, String.format(Locale.ROOT, "updateNotificationSeenState mutation success for %s to state %s", iBaseVRNotification, notificationSeenState));
                        } catch (JSONException e) {
                            Log.e(NotificationsViewModel.TAG, "Error in parsing json response", e);
                        }
                    }
                });
            }
        } else {
            accessToken = getAccessToken();
            if (validAccessToken(accessToken)) {
                Request requestBuild2 = prepareGraphqlRequest(accessToken).post(new FormBody.Builder().addEncoded("doc", NotificationsGraphQL.notificationUpdateSeenState(Long.parseLong(iBaseVRNotification.getFBID()), notificationSeenState.name())).addEncoded("access_token", accessToken).build()).build();
                Log.v(TAG, String.format("Sync seen state queued for %s, %s", iBaseVRNotification, notificationSeenState));
                this.mOkhttpClient.newCall(requestBuild2).enqueue(new Callback() { // from class: com.oculus.panelapp.notifications.NotificationsViewModel.1
                    @Override // okhttp3.Callback
                    public void onFailure(Call call, IOException iOException) {
                        Log.v(NotificationsViewModel.TAG, String.format(Locale.ROOT, "updateNotificationSeenState mutation failed for notif %s to state %s", iBaseVRNotification, notificationSeenState), iOException);
                    }

                    @Override // okhttp3.Callback
                    public void onResponse(Call call, Response response) throws IOException {
                        try {
                            JSONArray jSONArrayOptJSONArray = new JSONObject(response.body().string()).optJSONArray("errors");
                            if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() > 0) {
                                Log.e(NotificationsViewModel.TAG, "Error in making updateNotificationSeenState mutation " + jSONArrayOptJSONArray.toString());
                                return;
                            }
                            Log.v(NotificationsViewModel.TAG, String.format(Locale.ROOT, "updateNotificationSeenState mutation success for %s to state %s", iBaseVRNotification, notificationSeenState));
                        } catch (JSONException e) {
                            Log.e(NotificationsViewModel.TAG, "Error in parsing json response", e);
                        }
                    }
                });
            }
        }
    }

    @Override // androidx.lifecycle.ViewModel
    protected void onCleared() {
        super.onCleared();
        Log.v(TAG, "NotificationsViewModel destroyed");
    }

    private void logSeenStateEvent(IBaseVRNotification iBaseVRNotification, NotificationSeenState notificationSeenState, int i) {
        this.mPanelApp.logNotificationEvent(NotificationsFeedLoggingHelper.NotificationLogEvents.fromSeenState(notificationSeenState), iBaseVRNotification, i);
    }

    private Request.Builder prepareGraphqlRequest(String str) {
        return new Request.Builder().url(new HttpUrl.Builder().scheme("https").host(GRAPHURL).addPathSegment("graphql").build()).addHeader("Authorization", "OAuth " + str);
    }

    private boolean validAccessToken(String str) {
        return !TextUtils.isEmpty(str);
    }

    private String getAccessToken() {
        NotificationsPanelApp notificationsPanelApp = this.mPanelApp;
        return notificationsPanelApp != null ? notificationsPanelApp.getAccessToken() : "";
    }

    public MutableLiveData<Boolean> getVrFilterEnabled() {
        return this.mVrFilterEnabled;
    }

    public boolean getVrFilterEnabledSafe() {
        Boolean value = this.mVrFilterEnabled.getValue();
        if (value != null) {
            return value.booleanValue();
        }
        return true;
    }

    public void setVrFilterEnabled(boolean z) {
        this.mVrFilterEnabled.setValue(Boolean.valueOf(z));
    }

    public MutableLiveData<Integer> getVrNotificationBadgeCount() {
        return this.mVrNotificationBadgeCount;
    }

    public MutableLiveData<Integer> getPhoneNotificationBadgeCount() {
        return this.mPhoneNotificationBadgeCount;
    }

    public void setVrNotificationBadgeCount(Integer num) {
        this.mVrNotificationBadgeCount.setValue(num);
    }

    public void setPhoneNotificationBadgeCount(Integer num) {
        this.mPhoneNotificationBadgeCount.setValue(num);
    }

    public String getAppFilterSelectionSafe() {
        String value = this.mAppFilterSelection.getValue();
        return value != null ? value : "ALL";
    }

    public void setAppFilterSelection(String str) {
        this.mAppFilterSelection.setValue(str);
    }

    @SuppressLint({"KotlinPropertyAccess"})
    public MutableLiveData<Boolean> getShowAppSelect() {
        return this.mShowAppSelect;
    }

    public void setShowAppSelect(boolean z) {
        this.mShowAppSelect.setValue(Boolean.valueOf(z));
    }
}
