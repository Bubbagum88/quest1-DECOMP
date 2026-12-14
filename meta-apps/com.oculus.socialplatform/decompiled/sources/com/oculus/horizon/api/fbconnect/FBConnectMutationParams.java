package com.oculus.horizon.api.fbconnect;

import com.google.common.base.Platform;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import java.util.Iterator;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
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

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("access_token", this.accessToken);
        A0O.put("facebook_id", this.facebookId);
        String str = this.friendPolicy;
        if (!Platform.stringIsNullOrEmpty(str)) {
            A0O.put("friend_policy", str);
        }
        String str2 = this.tosVersion;
        if (!Platform.stringIsNullOrEmpty(str2)) {
            A0O.put("tos_version", str2);
        }
        String str3 = this.loggingExtrasJson;
        if (!Platform.stringIsNullOrEmpty(str3)) {
            try {
                ImmutableList.Builder builder = new ImmutableList.Builder();
                JSONObject A0t = C1Ge.A0t(str3);
                Iterator<String> keys = A0t.keys();
                while (keys.hasNext()) {
                    String A0d = AnonymousClass001.A0d(keys);
                    String string = A0t.getString(A0d);
                    ImmutableMap.Builder A0O2 = C1Gd.A0O();
                    A0O2.put("key", A0d);
                    builder.add((ImmutableList.Builder) C1Gd.A0P(A0O2, "value", string));
                }
                A0O.put("extra_logging_data", builder.build());
            } catch (JSONException e) {
                C0P1.A05(TAG, "Unable to parse logging extras Json", e);
            }
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }
}
