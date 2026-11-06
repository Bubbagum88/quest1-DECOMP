package com.facebook.graphql.query;

import X.AbstractC10410d4;
import X.InterfaceC24371Bv;
import android.content.Context;
import android.util.Log;
import java.io.IOException;
import java.io.InputStream;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class JSONPersistedQueryProvider implements InterfaceC24371Bv {
    public final JSONObject A00;

    public JSONPersistedQueryProvider(Context context) throws IOException {
        JSONObject jSONObject;
        try {
            InputStream inputStreamOpen = context.getAssets().open(AbstractC10410d4.A0G("oculus-android-oculus-schema", "_client_persist_ids.json"));
            byte[] bArr = new byte[inputStreamOpen.available()];
            inputStreamOpen.read(bArr);
            inputStreamOpen.close();
            jSONObject = new JSONObject(new String(bArr, "UTF-8"));
        } catch (IOException e) {
            Log.w("com.facebook.graphql.query.JSONPersistedQueryProvider", e);
            jSONObject = new JSONObject();
        }
        this.A00 = jSONObject;
    }

    @Override // X.InterfaceC24371Bv
    public final String A2b(String str) throws JSONException {
        String string = null;
        try {
            JSONObject jSONObject = this.A00.getJSONObject(str);
            if (jSONObject != null) {
                string = jSONObject.getString("client_doc_id");
                return string;
            }
        } catch (JSONException e) {
            Log.w("com.facebook.graphql.query.JSONPersistedQueryProvider", e);
        }
        return string;
    }
}
