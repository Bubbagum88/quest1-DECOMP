package com.facebook.graphql.query;

import android.content.Context;
import android.util.Log;
import com.facebook.graphql.query.interfaces.IPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JSONPersistedQueryProvider implements IPersistedQueryProvider {
    private static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    private final JSONObject mData;

    public JSONPersistedQueryProvider(Context context, String str) throws IOException, JSONException {
        JSONObject jSONObject;
        new JSONObject();
        try {
            InputStream open = context.getAssets().open(str + "_client_persist_ids.json");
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

    @Override // com.facebook.graphql.query.interfaces.IPersistedQueryProvider
    public final String clientDocIdForQuery(String str) {
        return getStringParamForQuery(str, "client_doc_id");
    }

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
}
