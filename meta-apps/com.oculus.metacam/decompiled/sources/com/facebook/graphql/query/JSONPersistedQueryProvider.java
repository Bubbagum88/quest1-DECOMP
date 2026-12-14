package com.facebook.graphql.query;

import android.content.Context;
import android.util.Log;
import com.facebook.acra.LogCatCollector;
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
    public static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    public final JSONObject mData;

    public JSONPersistedQueryProvider(Context context, String str) throws IOException, JSONException {
        JSONObject jSONObject;
        new JSONObject();
        try {
            InputStream open = context.getAssets().open(str + "_client_persist_ids.json");
            byte[] bArr = new byte[open.available()];
            open.read(bArr);
            open.close();
            jSONObject = new JSONObject(new String(bArr, LogCatCollector.UTF_8_ENCODING));
        } catch (IOException e) {
            Log.w(TAG, e);
            jSONObject = new JSONObject();
        }
        this.mData = jSONObject;
    }

    @Override // com.facebook.graphql.query.interfaces.IPersistedQueryProvider
    @Nullable
    public String clientDocIdForQuery(String str) {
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
