package com.oculus.panelapp.settings.sections.notifications;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oc.GraphQLUtil;
import java.util.ArrayList;
import java.util.List;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SystemAppNotificationPreferencesGraphQLUtil {
    private static final String SYSTEM_APP_NOTIFICATION_PREFERENCES_DOC_ID = "5681717005195584";

    public interface QueryErrorHandler {
        void onError(String str);
    }

    public interface SystemAppNotificationPreferencesHandler {
        void onResult(String str, List<AppNotificationPreference> list);
    }

    public static void querySystemAppNotificationPreferences(OkHttpClient okHttpClient, String str, final SystemAppNotificationPreferencesHandler systemAppNotificationPreferencesHandler, final QueryErrorHandler queryErrorHandler) {
        GraphQLUtil.query(okHttpClient, SYSTEM_APP_NOTIFICATION_PREFERENCES_DOC_ID, new JSONObject().toString(), str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.notifications.SystemAppNotificationPreferencesGraphQLUtil.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str2) {
                queryErrorHandler.onError(str2);
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                try {
                    JSONObject appNotificationPreferencesJSONUser = SystemAppNotificationPreferencesGraphQLUtil.parseAppNotificationPreferencesJSONUser(jSONObject);
                    systemAppNotificationPreferencesHandler.onResult(appNotificationPreferencesJSONUser.getString("id"), SystemAppNotificationPreferencesGraphQLUtil.parseCoreAppNotificationPreferencesResult("notification_user_core_app_preferences", appNotificationPreferencesJSONUser));
                } catch (JSONException e) {
                    queryErrorHandler.onError(e.toString());
                }
            }
        });
    }

    @VisibleForTesting
    public static List<AppNotificationPreference> parseCoreAppNotificationPreferencesResult(String str, JSONObject jSONObject) throws JSONException {
        JSONArray jSONArray = jSONObject.getJSONArray(str);
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < jSONArray.length(); i++) {
            AppNotificationPreference appNotificationPreferenceFromJSON = AppNotificationPreference.fromJSON(jSONArray.getJSONObject(i), AppNotificationPreference.CORE_APP_TYPE);
            if (appNotificationPreferenceFromJSON != null) {
                arrayList.add(appNotificationPreferenceFromJSON);
            }
        }
        return arrayList;
    }

    @VisibleForTesting
    public static JSONObject parseAppNotificationPreferencesJSONUser(JSONObject jSONObject) throws JSONException {
        return jSONObject.getJSONObject("data").getJSONObject("viewer").getJSONObject("user");
    }
}
