package com.oculus.graphql.facebook.impl;

import android.content.Context;
import com.facebook.graphql.query.JSONPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FacebookSchemaGraphQLPersistedQueryIDProvider extends JSONPersistedQueryProvider {
    public static final String GRAPHQL_BUILD_CONFIG_NAME = "oculus-android-facebook-schema";

    public FacebookSchemaGraphQLPersistedQueryIDProvider(Context context) throws JSONException, IOException {
        super(context, GRAPHQL_BUILD_CONFIG_NAME);
    }
}
