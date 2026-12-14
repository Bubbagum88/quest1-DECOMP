package com.facebook.graphql.query;

import X.AnonymousClass001;
import X.C000200j;
import X.C1LZ;
import X.C1Li;
import android.content.Context;
import android.util.Log;
import java.io.IOException;
import java.io.InputStream;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class JSONPersistedQueryProvider implements C1Li {
    public static final String CLIENT_DOC_ID_FILE_SUFFIX = "_client_persist_ids.json";
    public static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    public final JSONObject mData;

    private String getStringParamForQuery(String str, String str2) {
        String str3 = null;
        try {
            JSONObject jSONObject = this.mData.getJSONObject(str);
            if (jSONObject == null) {
                return null;
            }
            str3 = jSONObject.getString(str2);
            return str3;
        } catch (JSONException e) {
            Log.w(TAG, e);
            return str3;
        }
    }

    public String persistIdForQuery(String str) {
        return null;
    }

    @Override // X.C1Li
    public String clientDocIdForQuery(String str) {
        return getStringParamForQuery(str, C1LZ.K_CLIENT_DOC_ID);
    }

    public String schemaForQuery(String str) {
        return getStringParamForQuery(str, "schema");
    }

    public JSONPersistedQueryProvider(Context context, String str) {
        JSONObject A0T;
        try {
            A0T = readJSONFile(context, C000200j.A0E(str, CLIENT_DOC_ID_FILE_SUFFIX));
        } catch (IOException e) {
            Log.w(TAG, e);
            A0T = AnonymousClass001.A0T();
        }
        this.mData = A0T;
    }

    public static JSONObject readJSONFile(Context context, String str) {
        InputStream open = context.getAssets().open(str);
        byte[] bArr = new byte[open.available()];
        open.read(bArr);
        open.close();
        return new JSONObject(new String(bArr, "UTF-8"));
    }
}
