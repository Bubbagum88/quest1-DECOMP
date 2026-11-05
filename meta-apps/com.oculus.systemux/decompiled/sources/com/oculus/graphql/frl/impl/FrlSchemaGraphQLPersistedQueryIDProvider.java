package com.oculus.graphql.frl.impl;

import android.content.Context;
import com.facebook.graphql.query.JSONPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FrlSchemaGraphQLPersistedQueryIDProvider extends JSONPersistedQueryProvider {
    private static final String GRAPHQL_BUILD_CONFIG_NAME = "oculus-frl";

    public FrlSchemaGraphQLPersistedQueryIDProvider(Context context) throws JSONException, IOException {
        super(context, GRAPHQL_BUILD_CONFIG_NAME);
    }
}
