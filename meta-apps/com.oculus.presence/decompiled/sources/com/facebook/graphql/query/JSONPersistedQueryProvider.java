package com.facebook.graphql.query;

import X.C00170Hu;
import X.C1Mt;
import android.content.Context;
import android.util.Log;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import java.io.IOException;
import java.io.InputStream;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class JSONPersistedQueryProvider implements C1Mt {
    public static final String CLIENT_DOC_ID_FILE_SUFFIX = "_client_persist_ids.json";
    public static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    public final JSONObject mData;

    public JSONPersistedQueryProvider(Context context) {
        JSONObject jSONObject;
        try {
            InputStream open = context.getAssets().open(C00170Hu.A08(OculusSchemaGraphQLPersistedQueryIDProvider.GRAPHQL_BUILD_CONFIG_NAME, CLIENT_DOC_ID_FILE_SUFFIX));
            byte[] bArr = new byte[open.available()];
            open.read(bArr);
            open.close();
            jSONObject = new JSONObject(new String(bArr, "UTF-8"));
        } catch (IOException e) {
            Log.w(TAG, e);
            jSONObject = new JSONObject();
        }
        this.mData = jSONObject;
    }

    @Override // X.C1Mt
    public final String A1V(String str) {
        String str2 = null;
        try {
            JSONObject jSONObject = this.mData.getJSONObject(str);
            if (jSONObject != null) {
                str2 = jSONObject.getString("client_doc_id");
                return str2;
            }
        } catch (JSONException e) {
            Log.w(TAG, e);
        }
        return str2;
    }
}
