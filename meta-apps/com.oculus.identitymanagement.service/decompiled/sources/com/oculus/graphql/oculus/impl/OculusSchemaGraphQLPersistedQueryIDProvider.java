package com.oculus.graphql.oculus.impl;

import android.content.Context;
import com.facebook.graphql.query.JSONPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusSchemaGraphQLPersistedQueryIDProvider extends JSONPersistedQueryProvider {
    public OculusSchemaGraphQLPersistedQueryIDProvider(Context context) throws IOException, JSONException {
        super(context, "oculus-android-oculus-schema");
    }
}
