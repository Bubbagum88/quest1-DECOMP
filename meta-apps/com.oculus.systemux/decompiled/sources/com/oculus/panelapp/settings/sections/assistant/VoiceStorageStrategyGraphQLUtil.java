package com.oculus.panelapp.settings.sections.assistant;

import android.annotation.SuppressLint;
import android.os.Build;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyManager;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"HardwareIds"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VoiceStorageStrategyGraphQLUtil {
    private static final String DEVICE_REGISTRATION_QUERY = "query OCSysUXDeviceRegistration(\n    $surface: ASSTSurfaceName!\n    $client: AssistantPrivacyClientCallSite!\n    $device_serial_number: String\n) @fb_owner(oncall: \"assistant_privacy_integrity\") {\n  assistant_privacy_device_registration(\n      request: {\n        surface: $surface\n        client: $client\n        device_serial_number: $device_serial_number\n      }\n  ) {\n    device_privacy_identifier\n    privacy_compliance_group\n  }\n}";
    private static final String TAG = LoggingUtil.tag(VoiceStorageStrategyGraphQLUtil.class);
    private static final String VOICE_STORAGE_STRATEGY_MUTATION = "mutation OCSysUxUpdateVoiceStorageStrategy(\n    $surface: ASSTSurfaceName!\n    $client: AssistantPrivacyClientCallSite!\n    $strategy: AssistantUserVoiceStorageStrategy!\n    $source_from: AssistantPrivacySettingSource!\n    $device_serial_number: String\n    $device_id: String\n) @fb_owner(oncall: \"assistant_privacy_integrity\") {\n  assistant_privacy_setting_update_voice_setting(\n      request: {\n    surface: $surface\n    client: $client\n    voice_storage_strategy: $strategy\n    source_from: $source_from\n    device_serial_number: $device_serial_number\n    device_id: $device_id\n  }\n) {\n    is_success\n  }\n}";

    public static void queryAndSetDevicePrivacyIdentifierInPreferencesStore(OkHttpClient okHttpClient, String str, final VoiceStorageStrategyManager voiceStorageStrategyManager, final Runnable runnable) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("surface", "OCULUS");
            jSONObject.put("client", "OCULUS_DEVICE");
            jSONObject.put("device_serial_number", Build.getSerial());
            GraphQLUtil.queryDoc(okHttpClient, DEVICE_REGISTRATION_QUERY, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyGraphQLUtil.1
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str2) {
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject2) {
                    try {
                        voiceStorageStrategyManager.setDevicePrivacyIdentifier(jSONObject2.getJSONObject("data").getJSONObject("assistant_privacy_device_registration").getString(VoiceStorageStrategyManager.DEVICE_PRIVACY_IDENTIFIER_PREFERENCE_KEY));
                        runnable.run();
                    } catch (JSONException e) {
                        Log.e(VoiceStorageStrategyGraphQLUtil.TAG, "Error parsing result when querying voice storage strategy", e);
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building arguments to query voice storage strategy", e);
        }
    }

    public static void setServerVoiceStorageStrategy(OkHttpClient okHttpClient, String str, VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy assistantUserVoiceStorageStrategy, VoiceStorageStrategyManager.AssistantPrivacySettingSource assistantPrivacySettingSource, String str2) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("surface", "OCULUS");
            jSONObject.put("client", "OCULUS_DEVICE");
            jSONObject.put("strategy", assistantUserVoiceStorageStrategy.toString());
            jSONObject.put("source_from", assistantPrivacySettingSource.toString());
            jSONObject.put("device_id", str2);
            jSONObject.put("device_serial_number", Build.getSerial());
            GraphQLUtil.queryDoc(okHttpClient, VOICE_STORAGE_STRATEGY_MUTATION, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyGraphQLUtil.2
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.e(VoiceStorageStrategyGraphQLUtil.TAG, "Failed to set voice storage " + str3);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject2) {
                    try {
                        if (jSONObject2.getJSONObject("data").getJSONObject("assistant_privacy_setting_update_voice_setting").getBoolean("is_success")) {
                            return;
                        }
                        Log.e(VoiceStorageStrategyGraphQLUtil.TAG, "Error in set voice storage strategy successful response");
                    } catch (JSONException e) {
                        Log.e(VoiceStorageStrategyGraphQLUtil.TAG, "Error parsing result to set voice storage strategy", e);
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building arguments to set voice storage strategy", e);
        }
    }
}
