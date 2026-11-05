package com.oculus.legacygraphql.methods.api.request;

import javax.annotation.concurrent.Immutable;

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
}
