package com.oculus.panelapp.notificationinspector;

import android.util.Log;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.notifications.OkHttpClientFactory;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationInspectorViewModel extends ViewModel {
    private static final String NOTIFICATION_ID = "id";
    private static final String QUERY_DOC_ID = "5131371946900072";
    private static final String TAG = LoggingUtil.tag(NotificationInspectorViewModel.class);
    private final OkHttpClient mOkhttpClient;
    private final NotificationInspectorPanelApp mPanelApp;
    private final MutableLiveData<Boolean> mIsLoading = new MutableLiveData<>(false);
    private final MutableLiveData<Boolean> mIsError = new MutableLiveData<>(false);
    private final MutableLiveData<NotificationInspectorInfo> mNotificationInspectorInfo = new MutableLiveData<>();

    @Initializer
    public NotificationInspectorViewModel(NotificationInspectorPanelApp notificationInspectorPanelApp) {
        this.mPanelApp = notificationInspectorPanelApp;
        this.mOkhttpClient = OkHttpClientFactory.getInstance(this.mPanelApp.getContext().getApplicationContext()).getClient();
    }

    public MutableLiveData<NotificationInspectorInfo> getNotificationInspectorInfo() {
        return this.mNotificationInspectorInfo;
    }

    public LiveData<Boolean> isLoading() {
        return this.mIsLoading;
    }

    public void setIsLoading(Boolean bool) {
        this.mIsLoading.postValue(bool);
    }

    public LiveData<Boolean> isError() {
        return this.mIsError;
    }

    public void setIsError(Boolean bool) {
        this.mIsError.postValue(bool);
    }

    public void fetchNotifData(final String str) {
        if (this.mPanelApp.isAccessTokenValid()) {
            try {
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("id", str);
                GraphQLUtil.query(this.mOkhttpClient, QUERY_DOC_ID, jSONObject.toString(), this.mPanelApp.getAccessToken(), new GraphQLUtil.Result() { // from class: com.oculus.panelapp.notificationinspector.NotificationInspectorViewModel.1
                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onFailure(String str2) {
                        Log.d(NotificationInspectorViewModel.TAG, "GraphQLUtil.query failed: " + str2);
                        NotificationInspectorViewModel.this.setIsError(true);
                    }

                    @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                    public void onSuccess(JSONObject jSONObject2) {
                        try {
                            NotificationInspectorViewModel.this.mNotificationInspectorInfo.postValue(NotificationInspectorInfo.fromJson(jSONObject2.getJSONObject("data").getJSONObject("node")));
                            NotificationInspectorViewModel.this.setIsLoading(false);
                            NotificationInspectorViewModel.this.setIsError(false);
                        } catch (JSONException e) {
                            Log.e(NotificationInspectorViewModel.TAG, "Failed to retrieve notification data for id: " + str, e);
                            NotificationInspectorViewModel.this.setIsLoading(false);
                            NotificationInspectorViewModel.this.setIsError(true);
                        }
                    }
                });
            } catch (JSONException e) {
                Log.d(TAG, "Arguments error", e);
            }
        }
    }
}
