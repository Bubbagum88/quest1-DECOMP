package com.facebook.graphql.query;

import android.content.Context;
import android.util.Log;
import com.facebook.graphql.minimal.service.MinimalGraphQLService;
import com.facebook.graphql.query.interfaces.GraphQLSchema;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JSONPersistedQueryProvider implements IPersistedQueryProvider {
    private static final String CLIENT_DOC_ID_FILE_SUFFIX = "_client_persist_ids.json";
    private static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    private final JSONObject mData;

    @Nullable
    public String persistIdForQuery(String str) {
        return null;
    }

    public JSONPersistedQueryProvider(Context context, String str) throws JSONException, IOException {
        JSONObject jSONObject;
        new JSONObject();
        try {
            jSONObject = readJSONFile(context, str + CLIENT_DOC_ID_FILE_SUFFIX);
        } catch (IOException e) {
            Log.w(TAG, e);
            jSONObject = new JSONObject();
        }
        this.mData = jSONObject;
    }

    @Override // com.facebook.graphql.query.interfaces.IPersistedQueryProvider
    @Nullable
    public String clientDocIdForQuery(String str) {
        return getStringParamForQuery(str, MinimalGraphQLService.K_CLIENT_DOC_ID);
    }

    @GraphQLSchema
    @Nullable
    public String schemaForQuery(String str) {
        return getStringParamForQuery(str, "schema");
    }

    @Nullable
    private String getStringParamForQuery(String str, String str2) {
        try {
            JSONObject jSONObject = this.mData.getJSONObject(str);
            if (jSONObject == null) {
                return null;
            }
            return jSONObject.getString(str2);
        } catch (JSONException e) {
            Log.w(TAG, e);
            return null;
        }
    }

    private static JSONObject readJSONFile(Context context, String str) throws JSONException, IOException {
        InputStream inputStreamOpen = context.getAssets().open(str);
        byte[] bArr = new byte[inputStreamOpen.available()];
        inputStreamOpen.read(bArr);
        inputStreamOpen.close();
        return new JSONObject(new String(bArr, "UTF-8"));
    }
}
