package com.oculus.legacygraphql.methods.api.request;

import com.google.common.base.Platform;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.legacygraphql.methods.api.request.FriendRequestSource;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class UserMutationParams {
    public static final String PARAM_BLOCKED_USER_ID = "blocked_user_id";
    public static final String PARAM_FRIEND = "friend";
    public static final String PARAM_FRIEND_REQUESTEE = "friend_requestee";
    public static final String PARAM_FRIEND_REQUESTER = "friend_requester";
    public static final String PARAM_SOURCE = "source";
    public static final String PARAM_USER = "user";
    public static final String PARAM_USER_ID = "user_id";
    public final String parameterName;
    public String source;
    public final String userId;

    public UserMutationParams(String str, String str2, FriendRequestSource.Origin origin) {
        this.userId = str;
        this.parameterName = str2;
        this.source = origin.toString();
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put(this.parameterName, this.userId);
        String str = this.source;
        if (!Platform.stringIsNullOrEmpty(str)) {
            A0O.put("source", str);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }

    public UserMutationParams(String str, String str2) {
        this.userId = str;
        this.parameterName = str2;
    }
}
