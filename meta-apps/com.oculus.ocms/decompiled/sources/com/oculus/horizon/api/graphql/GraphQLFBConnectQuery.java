package com.oculus.horizon.api.graphql;

/* loaded from: classes2.dex */
public class GraphQLFBConnectQuery {
    public static final String CORE_FB_ACCOUNT = "  facebook_account {    facebook_id,    friend_policy,    needs_password_to_unlink,  },";
    public static final String CORE_FB_ACCOUNT_WITH_TOKEN = "  facebook_account {    access_token,    facebook_id,    friend_policy,    needs_password_to_unlink,  },";
    public static final String FB_TOKEN_GENERATE = "Mutation FBTokenGenerate : FBTokenGenerateResponsePayload {  facebook_access_token_generate(<input>) {    access_token,     fb_user_id,     fb_app_id  }}";
    public static final String FETCH_FB_CONNECT_ACCOUNT = "viewer() {  linked_accounts_info {  facebook_account {    facebook_id,    friend_policy,    needs_password_to_unlink,  },  },}";
    public static final String LINKED_FB_CONNECT_ACCOUNT = "  linked_accounts_info {  facebook_account {    facebook_id,    friend_policy,    needs_password_to_unlink,  },  },";
    public static final String REGISTER_FB_CONNECT_ACCOUNT = "Mutation FBConnectSetToken : FacebookConnectResponsePayload {  facebook_connect(<input>) {  facebook_account {    access_token,    facebook_id,    friend_policy,    needs_password_to_unlink,  },  }}";
}
