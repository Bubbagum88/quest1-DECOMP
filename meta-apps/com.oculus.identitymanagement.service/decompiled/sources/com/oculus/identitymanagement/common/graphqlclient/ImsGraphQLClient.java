package com.oculus.identitymanagement.common.graphqlclient;

import android.content.Context;

/* loaded from: classes.dex */
public final class ImsGraphQLClient {
    public final String mAccessToken;
    public final Context mContext;

    public ImsGraphQLClient(Context context, String str) {
        this.mContext = context;
        this.mAccessToken = str;
    }
}
