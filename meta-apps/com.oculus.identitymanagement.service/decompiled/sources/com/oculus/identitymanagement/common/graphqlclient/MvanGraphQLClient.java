package com.oculus.identitymanagement.common.graphqlclient;

import android.content.Context;

/* loaded from: classes.dex */
public final class MvanGraphQLClient {
    public final String mAccessToken;
    public final Context mContext;

    public MvanGraphQLClient(Context context, String str) {
        this.mContext = context;
        this.mAccessToken = str;
    }
}
