package com.oculus.panelapp.settings.sections.assistant;

import android.annotation.SuppressLint;
import android.os.Build;
import android.util.Log;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.model.GraphQLPageInfo;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.List;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"HardwareIds"})
/* loaded from: classes2.dex */
public final class VoiceActivityGraphQLUtil {
    private static final String ACTIVITY_LOG_ID_MUTATION_ARGUMENT = "activity_log_id";
    private static final String CURSOR_ARGUMENT = "cursor";
    private static final String DEVICE_ID_ARGUMENT = "deviceId";
    private static final String DEVICE_ID_MUTATION_ARGUMENT = "device_unique_id";
    private static final String DEVICE_SERIAL_NUMBER_ARGUMENT = "deviceSerialNumber";
    private static final String DEVICE_SERIAL_NUMBER_MUTATION_ARGUMENT = "device_serial_number";
    private static final String TAG = LoggingUtil.tag(VoiceActivityGraphQLUtil.class);
    private static final String VOICE_ACTIVITY_DELETE_ALL_MUTATION = "mutation VoiceActivityDeleteAllMutation(  $input: TAssistantActivityLogDeleteInput!) @fb_owner(oncall: \"assistant_privacy_integrity\") {  assistant_activity_log_queue_delete_all_for_oculus(data: $input)}";
    private static final String VOICE_ACTIVITY_DELETE_BY_ID_MUTATION = "mutation VoiceActivityDeleteByIdMutation(  $input: TAssistantActivityLogDeleteInput!) @fb_owner(oncall: \"assistant_privacy_integrity\") {  assistant_activity_log_delete_item_for_oculus(data: $input)}";
    private static final String VOICE_ACTIVITY_HISTORY_QUERY = "query SettingsVoiceActivitySectionQuery($deviceSerialNumber: ID,$deviceId: ID,$cursor: ID,) @fb_owner(oncall: \"assistant_privacy_integrity\") {histories: assistant_activity_log {...SettingsVoiceActivityView_histories}}fragment SettingsVoiceActivityView_histories on AssistantActivityLog {items(last: 5, device_serial_number: $deviceSerialNumber, device_unique_id: $deviceId, before: $cursor) {edges {node {...SettingsVoiceActivityItem_item}}page_info {has_previous_page,start_cursor,}} }fragment SettingsVoiceActivityItem_item on AssistantActivityLogItem {log_id, timestamp, utterance, utterance_url, voice_interaction_status,activity_response_source {title,url,},}";

    public interface OnDeleteAllResult {
        void onDeleted();
    }

    public interface OnDeleteByIdResult {
        void onDeleted(String str);
    }

    public interface OnErrorResult {
        void onError();
    }

    public interface OnVoiceActivityResult {
        void onResult(List<AssistantActivityLogItem> list, GraphQLPageInfo graphQLPageInfo);
    }

    public static void queryVoiceActivity(OkHttpClient okHttpClient, String str, String str2, GraphQLPageInfo graphQLPageInfo, final SettingsLogger settingsLogger, final OnVoiceActivityResult onVoiceActivityResult, final OnErrorResult onErrorResult) {
        try {
            final long jCurrentTimeMillis = System.currentTimeMillis();
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(DEVICE_SERIAL_NUMBER_ARGUMENT, Build.getSerial());
            jSONObject.put(DEVICE_ID_ARGUMENT, str);
            if (graphQLPageInfo.hasPreviousPage()) {
                jSONObject.put("cursor", graphQLPageInfo.getStartCursor());
            }
            GraphQLUtil.queryDoc(okHttpClient, VOICE_ACTIVITY_HISTORY_QUERY, jSONObject, str2, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.1
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    onErrorResult.onError();
                    Log.e(VoiceActivityGraphQLUtil.TAG, str3);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject2) {
                    settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.LOAD_MORE, System.currentTimeMillis() - jCurrentTimeMillis);
                    try {
                        JSONObject jSONObject3 = jSONObject2.getJSONObject("data").getJSONObject("histories").getJSONObject(AssistantDialogContract.MultiselectionDialog.Section.ITEMS);
                        JSONArray jSONArray = jSONObject3.getJSONArray("edges");
                        ArrayList arrayList = new ArrayList();
                        for (int i = 0; i < jSONArray.length(); i++) {
                            AssistantActivityLogItem assistantActivityLogItemFromJSON = AssistantActivityLogItem.fromJSON(jSONArray.getJSONObject(i).getJSONObject("node"));
                            if (assistantActivityLogItemFromJSON != null) {
                                arrayList.add(assistantActivityLogItemFromJSON);
                            }
                        }
                        onVoiceActivityResult.onResult(arrayList, VoiceActivityGraphQLUtil.makePageInfoFromJSON(jSONObject3.getJSONObject("page_info")));
                    } catch (JSONException e) {
                        onErrorResult.onError();
                        Log.e(VoiceActivityGraphQLUtil.TAG, "Failed to parse voice history result", e);
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Failed to build arguments", e);
        }
    }

    public static void deleteAllVoiceActivity(OkHttpClient okHttpClient, String str, String str2, final SettingsLogger settingsLogger, final OnDeleteAllResult onDeleteAllResult) {
        final long jCurrentTimeMillis = System.currentTimeMillis();
        try {
            JSONObject jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(DEVICE_SERIAL_NUMBER_MUTATION_ARGUMENT, Build.getSerial());
            jSONObject2.put(DEVICE_ID_MUTATION_ARGUMENT, str);
            jSONObject.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, jSONObject2);
            GraphQLUtil.queryDoc(okHttpClient, VOICE_ACTIVITY_DELETE_ALL_MUTATION, jSONObject, str2, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.2
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.e(VoiceActivityGraphQLUtil.TAG, "Delete failure " + str3);
                    settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_ALL_REQUEST_ERROR, System.currentTimeMillis() - jCurrentTimeMillis);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_ALL_REQUEST_SUCCESS, System.currentTimeMillis() - jCurrentTimeMillis);
                    onDeleteAllResult.onDeleted();
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Failed to build arguments", e);
            settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_ALL_REQUEST_ERROR, System.currentTimeMillis() - jCurrentTimeMillis);
        }
    }

    public static void deleteVoiceActivityById(OkHttpClient okHttpClient, String str, String str2, final String str3, final SettingsLogger settingsLogger, final OnDeleteByIdResult onDeleteByIdResult) {
        final long jCurrentTimeMillis = System.currentTimeMillis();
        settingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_HISTORY_REQUEST);
        try {
            JSONObject jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(DEVICE_SERIAL_NUMBER_MUTATION_ARGUMENT, Build.getSerial());
            jSONObject2.put(DEVICE_ID_MUTATION_ARGUMENT, str);
            jSONObject2.put(ACTIVITY_LOG_ID_MUTATION_ARGUMENT, str3);
            jSONObject.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, jSONObject2);
            GraphQLUtil.queryDoc(okHttpClient, VOICE_ACTIVITY_DELETE_BY_ID_MUTATION, jSONObject, str2, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.assistant.VoiceActivityGraphQLUtil.3
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str4) {
                    Log.e(VoiceActivityGraphQLUtil.TAG, "Delete failure " + str4);
                    settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_HISTORY_REQUEST_ERROR, System.currentTimeMillis() - jCurrentTimeMillis);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_HISTORY_REQUEST_SUCCESS, System.currentTimeMillis() - jCurrentTimeMillis);
                    onDeleteByIdResult.onDeleted(str3);
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Failed to build arguments", e);
            settingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.DELETE_HISTORY_REQUEST_ERROR, System.currentTimeMillis() - jCurrentTimeMillis);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static GraphQLPageInfo makePageInfoFromJSON(JSONObject jSONObject) {
        return new GraphQLPageInfo.Builder().setStartCursor(jSONObject.optString("start_cursor", null)).setHasPreviousPage(jSONObject.optBoolean("has_previous_page", false)).build();
    }
}
