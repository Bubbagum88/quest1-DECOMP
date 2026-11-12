package com.oculus.horizon.api.fbconnect;

import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.Iterator;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import org.json.JSONException;
import org.json.JSONObject;

@Immutable
/* loaded from: classes2.dex */
public class FBConnectMutationParams {
    public static final String TAG = "FBConnectMutationParams";
    public final String accessToken;
    public final String facebookId;

    @Nullable
    public final String friendPolicy;

    @Nullable
    public final String loggingExtrasJson;

    @Nullable
    public final String tosVersion;

    public FBConnectMutationParams(String str, String str2, @Nullable FBFriendPolicy fBFriendPolicy, @Nullable String str3, @Nullable String str4) {
        this.accessToken = str;
        this.facebookId = str2;
        this.friendPolicy = fBFriendPolicy == null ? null : fBFriendPolicy.toString();
        this.tosVersion = str3;
        this.loggingExtrasJson = str4;
    }

    public String toString() throws JSONException {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("access_token", this.accessToken);
        builderA0F.put("facebook_id", this.facebookId);
        String str = this.friendPolicy;
        if (!Platform.stringIsNullOrEmpty(str)) {
            builderA0F.put("friend_policy", str);
        }
        String str2 = this.tosVersion;
        if (!Platform.stringIsNullOrEmpty(str2)) {
            builderA0F.put("tos_version", str2);
        }
        String str3 = this.loggingExtrasJson;
        if (!Platform.stringIsNullOrEmpty(str3)) {
            try {
                ImmutableList.Builder builder = new ImmutableList.Builder();
                JSONObject jSONObject = new JSONObject(str3);
                Iterator<String> itKeys = jSONObject.keys();
                while (itKeys.hasNext()) {
                    String strA0T = AnonymousClass000.A0T(itKeys);
                    String string = jSONObject.getString(strA0T);
                    ImmutableMap.Builder builderA0F2 = C04790l0.A0F();
                    builderA0F2.put("key", strA0T);
                    builder.add((ImmutableList.Builder) C04780kz.A0P(builderA0F2, "value", string));
                }
                builderA0F.put("extra_logging_data", builder.build());
            } catch (JSONException e) {
                C0LP.A0N(TAG, "Unable to parse logging extras Json", e);
            }
        }
        return GraphQLParamsHelper.encodeMutationParams(builderA0F.build());
    }
}
