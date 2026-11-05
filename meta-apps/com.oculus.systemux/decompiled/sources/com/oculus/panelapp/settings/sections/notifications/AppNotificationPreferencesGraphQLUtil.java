package com.oculus.panelapp.settings.sections.notifications;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import java.util.ArrayList;
import java.util.List;
import java.util.UUID;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppNotificationPreferencesGraphQLUtil {
    private static final String ACTOR_ID_PARAM_KEY = "actor_id";
    private static final String APP_ID_PARAM_KEY = "app_id";
    private static final String APP_NOTIFICATION_CATEGORY_PREFERENCE_MUTATION = "mutation UpdateAppCategoryPreferences($data: XOCUpdateUserAppCategoryNotificationsData!) {xoc_update_user_app_category_notifications(data: $data) {notification_user_controls_preference {state,category}}}";
    private static final String APP_NOTIFICATION_MEDIUM_CATEGORY_QUERY = "query AppNotificationMediumCategoryPreferencesQuery($app_id: ID!) {viewer {user {id,notification_user_app_mediums_preferences(app_id: $app_id) { state,title,medium,description}notification_user_app_categories_preferences(app_id: $app_id) {category,title,state,description}}}}";
    private static final String APP_NOTIFICATION_MEDIUM_PREFERENCE_MUTATION = "mutation UpdateAppMediumNotificationPreferences($data: XOCUpdateUserAppMediumNotificationsData!) {xoc_update_user_app_medium_notifications(data: $data) {notification_user_controls_preference {medium,state}}}";
    private static final String APP_NOTIFICATION_PREFERENCES_QUERY = "query {viewer {user {id,notification_user_core_app_preferences {state,application {id,display_name,icon_image {uri}cover_square_image {uri}}}notification_user_developer_app_preferences {state,application {id,display_name,icon_image(size: \"48x48\", encode: PNG, scale: 2) {uri}cover_square_image(size: \"48x48\", encode: PNG, scale: 2) {uri}}}}}}";
    private static final String CATEGORY_PARAM_KEY = "category";
    private static final String CLIENT_MUTATION_PARAM_KEY = "client_mutation_id";
    private static final String CORE_APP_NOTIFICATION_ENABLE_MUTATION = "mutation UpdateAppNotificationPreferences($data: XOCUpdateUserCoreAppNotificationsData!) {xoc_update_user_core_app_notifications(data: $data) {user_core_app_notification_preference {state}}}";
    private static final String DATA_PARAM_KEY = "data";
    private static final String DEVELOPER_APP_NOTIFICATION_ENABLE_MUTATION = "mutation UpdateDeveloperAppNotificationPreferences($data: XOCUpdateUserDeveloperAppNotificationsData!) {xoc_update_user_developer_app_notifications(data: $data) {user_developer_app_notification_preference {state}}}";
    private static final String MEDIUM_PARAM_KEY = "medium";
    private static final String STATE_PARAM_KEY = "state";
    private static final String TAG = LoggingUtil.tag(AppNotificationPreferencesGraphQLUtil.class);

    public interface AppNotificationCategoryMediumPreferencesHandler {
        void onResult(String str, List<AppNotificationMediumPreference> list, List<AppNotificationCategoryPreference> list2);
    }

    public interface AppNotificationPreferencesHandler {
        void onResult(String str, List<AppNotificationPreference> list, List<AppNotificationPreference> list2);
    }

    public interface QueryErrorHandler {
        void onError(String str);
    }

    public static void queryAppNotificationPreferences(OkHttpClient okHttpClient, String str, final AppNotificationPreferencesHandler appNotificationPreferencesHandler, final QueryErrorHandler queryErrorHandler) {
        GraphQLUtil.queryDoc(okHttpClient, APP_NOTIFICATION_PREFERENCES_QUERY, new JSONObject(), str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str2) {
                queryErrorHandler.onError(str2);
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                try {
                    JSONObject appNotificationPreferencesJSONUser = AppNotificationPreferencesGraphQLUtil.parseAppNotificationPreferencesJSONUser(jSONObject);
                    appNotificationPreferencesHandler.onResult(appNotificationPreferencesJSONUser.getString("id"), AppNotificationPreferencesGraphQLUtil.parseCoreAppNotificationPreferencesResult("notification_user_core_app_preferences", appNotificationPreferencesJSONUser), AppNotificationPreferencesGraphQLUtil.parseDeveloperAppNotificationPreferencesResult("notification_user_developer_app_preferences", appNotificationPreferencesJSONUser));
                } catch (JSONException e) {
                    queryErrorHandler.onError(e.toString());
                }
            }
        });
    }

    public static void queryAppNotificationMediumCategoryPreferences(OkHttpClient okHttpClient, String str, String str2, final AppNotificationCategoryMediumPreferencesHandler appNotificationCategoryMediumPreferencesHandler, final QueryErrorHandler queryErrorHandler) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("app_id", str2);
            GraphQLUtil.queryDoc(okHttpClient, APP_NOTIFICATION_MEDIUM_CATEGORY_QUERY, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.2
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    queryErrorHandler.onError(str3);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject2) {
                    try {
                        JSONObject appNotificationPreferencesJSONUser = AppNotificationPreferencesGraphQLUtil.parseAppNotificationPreferencesJSONUser(jSONObject2);
                        appNotificationCategoryMediumPreferencesHandler.onResult(appNotificationPreferencesJSONUser.getString("id"), AppNotificationPreferencesGraphQLUtil.parseAppNotificationMediumPreferencesResult(appNotificationPreferencesJSONUser), AppNotificationPreferencesGraphQLUtil.parseAppNotificationCategoryPreferencesResult(appNotificationPreferencesJSONUser));
                    } catch (JSONException e) {
                        queryErrorHandler.onError(e.toString());
                    }
                }
            });
        } catch (JSONException e) {
            Log.d(TAG, "Error building app notification medium/category query", e);
        }
    }

    public static void setAppNotificationMediumEnabled(OkHttpClient okHttpClient, String str, String str2, final AppNotificationPreference appNotificationPreference, final AppNotificationMediumPreference appNotificationMediumPreference) {
        try {
            JSONObject jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("app_id", appNotificationPreference.getId());
            jSONObject2.put(MEDIUM_PARAM_KEY, appNotificationMediumPreference.getMedium());
            jSONObject2.put("state", appNotificationMediumPreference.getState());
            jSONObject2.put(CLIENT_MUTATION_PARAM_KEY, UUID.randomUUID().toString());
            jSONObject2.put(ACTOR_ID_PARAM_KEY, str2);
            jSONObject.put("data", jSONObject2);
            GraphQLUtil.queryDoc(okHttpClient, APP_NOTIFICATION_MEDIUM_PREFERENCE_MUTATION, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.3
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.d(AppNotificationPreferencesGraphQLUtil.TAG, "Failed to set medium preference for " + appNotificationPreference.getDisplayName() + " : " + appNotificationMediumPreference.getMedium());
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    Log.d(AppNotificationPreferencesGraphQLUtil.TAG, "Successfully set category preference for " + appNotificationPreference.getDisplayName() + " : " + appNotificationMediumPreference.getMedium());
                }
            });
        } catch (JSONException e) {
            Log.d(TAG, "Error building app medium category mutation", e);
        }
    }

    public static void setAppNotificationCategoryEnabled(OkHttpClient okHttpClient, String str, String str2, final AppNotificationPreference appNotificationPreference, final AppNotificationCategoryPreference appNotificationCategoryPreference) {
        try {
            JSONObject jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("app_id", appNotificationPreference.getId());
            jSONObject2.put("state", appNotificationCategoryPreference.getState());
            jSONObject2.put("category", appNotificationCategoryPreference.getCategory());
            jSONObject2.put(CLIENT_MUTATION_PARAM_KEY, UUID.randomUUID().toString());
            jSONObject2.put(ACTOR_ID_PARAM_KEY, str2);
            jSONObject.put("data", jSONObject2);
            GraphQLUtil.queryDoc(okHttpClient, APP_NOTIFICATION_CATEGORY_PREFERENCE_MUTATION, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.4
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.d(AppNotificationPreferencesGraphQLUtil.TAG, "Failed to set category preference for " + appNotificationPreference.getDisplayName() + " : " + appNotificationCategoryPreference.getCategory());
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    Log.d(AppNotificationPreferencesGraphQLUtil.TAG, "Successfully set category preference for " + appNotificationPreference.getDisplayName() + " : " + appNotificationCategoryPreference.getCategory());
                }
            });
        } catch (JSONException e) {
            Log.d(TAG, "Error building app category mutation", e);
        }
    }

    public static void setAppNotificationPreferenceWithOnSuccessRunnable(OkHttpClient okHttpClient, String str, String str2, final AppNotificationPreference appNotificationPreference, @Nullable final Runnable runnable) {
        try {
            JSONObject jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("app_id", appNotificationPreference.getId());
            jSONObject2.put("state", appNotificationPreference.getState());
            jSONObject2.put(CLIENT_MUTATION_PARAM_KEY, UUID.randomUUID().toString());
            jSONObject2.put(ACTOR_ID_PARAM_KEY, str2);
            jSONObject.put("data", jSONObject2);
            GraphQLUtil.queryDoc(okHttpClient, appNotificationPreference.isCoreApp().booleanValue() ? CORE_APP_NOTIFICATION_ENABLE_MUTATION : DEVELOPER_APP_NOTIFICATION_ENABLE_MUTATION, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.notifications.AppNotificationPreferencesGraphQLUtil.5
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.d(AppNotificationPreferencesGraphQLUtil.TAG, "Failed to set app preference: " + appNotificationPreference.getDisplayName());
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    Log.d(AppNotificationPreferencesGraphQLUtil.TAG, "Successfully set app preference: " + appNotificationPreference.getDisplayName());
                    Runnable runnable2 = runnable;
                    if (runnable2 != null) {
                        runnable2.run();
                    }
                }
            });
        } catch (JSONException e) {
            Log.d(TAG, "Error building app preference mutation", e);
        }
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
    public static List<AppNotificationPreference> parseDeveloperAppNotificationPreferencesResult(String str, JSONObject jSONObject) throws JSONException {
        JSONArray jSONArray = jSONObject.getJSONArray(str);
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < jSONArray.length(); i++) {
            AppNotificationPreference appNotificationPreferenceFromJSON = AppNotificationPreference.fromJSON(jSONArray.getJSONObject(i), AppNotificationPreference.DEVELOPER_APP_TYPE);
            if (appNotificationPreferenceFromJSON != null) {
                arrayList.add(appNotificationPreferenceFromJSON);
            }
        }
        return arrayList;
    }

    @VisibleForTesting
    public static List<AppNotificationMediumPreference> parseAppNotificationMediumPreferencesResult(JSONObject jSONObject) throws JSONException {
        JSONArray jSONArray = jSONObject.getJSONArray("notification_user_app_mediums_preferences");
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < jSONArray.length(); i++) {
            AppNotificationMediumPreference appNotificationMediumPreferenceFromJSON = AppNotificationMediumPreference.fromJSON(jSONArray.getJSONObject(i));
            if (appNotificationMediumPreferenceFromJSON != null) {
                arrayList.add(appNotificationMediumPreferenceFromJSON);
            }
        }
        return arrayList;
    }

    @VisibleForTesting
    public static List<AppNotificationCategoryPreference> parseAppNotificationCategoryPreferencesResult(JSONObject jSONObject) throws JSONException {
        JSONArray jSONArray = jSONObject.getJSONArray("notification_user_app_categories_preferences");
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < jSONArray.length(); i++) {
            AppNotificationCategoryPreference appNotificationCategoryPreferenceFromJSON = AppNotificationCategoryPreference.fromJSON(jSONArray.getJSONObject(i));
            if (appNotificationCategoryPreferenceFromJSON != null) {
                arrayList.add(appNotificationCategoryPreferenceFromJSON);
            }
        }
        return arrayList;
    }

    @VisibleForTesting
    public static JSONObject parseAppNotificationPreferencesJSONUser(JSONObject jSONObject) throws JSONException {
        return jSONObject.getJSONObject("data").getJSONObject("viewer").getJSONObject("user");
    }
}
