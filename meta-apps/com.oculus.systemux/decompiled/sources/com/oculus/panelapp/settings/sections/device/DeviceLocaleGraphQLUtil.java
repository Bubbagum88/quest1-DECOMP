package com.oculus.panelapp.settings.sections.device;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.devicelocale.DeviceLocale;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.provider.OculusContent;
import java.util.UUID;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DeviceLocaleGraphQLUtil {
    private static final String LOCALE_EDIT_MUTATION = "mutation UserEditMutation($input: UserEditData!) {\n    user_edit(data: $input) {\n      user {\n        id\n        locale\n      }\n    }\n  }";
    private static final String TAG = LoggingUtil.tag(DeviceLocaleGraphQLUtil.class);

    public static void setLocale(OkHttpClient okHttpClient, String str, DeviceLocale deviceLocale, final Runnable runnable) {
        try {
            JSONObject jSONObject = new JSONObject();
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put(OculusContent.Profile.LOCALE, deviceLocale.getLocaleName());
            jSONObject2.put("client_mutation_id", UUID.randomUUID().toString());
            jSONObject.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, jSONObject2);
            GraphQLUtil.queryDoc(okHttpClient, LOCALE_EDIT_MUTATION, jSONObject, str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.device.DeviceLocaleGraphQLUtil.1
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str2) {
                    Log.d(DeviceLocaleGraphQLUtil.TAG, "Failed to set locale: " + str2);
                    runnable.run();
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    Log.d(DeviceLocaleGraphQLUtil.TAG, "Successfully set locale");
                    runnable.run();
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building arguments to set locale", e);
        }
    }
}
