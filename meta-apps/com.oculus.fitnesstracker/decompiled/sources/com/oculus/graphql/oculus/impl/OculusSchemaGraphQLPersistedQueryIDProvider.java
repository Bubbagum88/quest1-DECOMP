package com.oculus.graphql.oculus.impl;

import android.content.Context;
import com.facebook.graphql.query.JSONPersistedQueryProvider;

/* loaded from: classes2.dex */
public class OculusSchemaGraphQLPersistedQueryIDProvider extends JSONPersistedQueryProvider {
    public static final String GRAPHQL_BUILD_CONFIG_NAME = "oculus-android-oculus-schema";

    public OculusSchemaGraphQLPersistedQueryIDProvider(Context context) {
        super(context, "oculus-android-oculus-schema");
    }
}
