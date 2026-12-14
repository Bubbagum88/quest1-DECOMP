package com.facebook.graphql.query;

import android.content.Context;
import android.util.Log;
import com.facebook.graphql.query.interfaces.GraphQLSchema;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2F2;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JSONPersistedQueryProvider implements C2F2 {
    public static final String CLIENT_DOC_ID_FILE_SUFFIX = "_client_persist_ids.json";
    public static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    public final JSONObject mData;

    @Nullable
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

    @Nullable
    public String persistIdForQuery(String str) {
        return null;
    }

    @Override // kotlin.C2F2
    @Nullable
    public String clientDocIdForQuery(String str) {
        return getStringParamForQuery(str, "client_doc_id");
    }

    public JSONPersistedQueryProvider(Context context, String str) throws IOException, JSONException {
        JSONObject A11;
        try {
            A11 = readJSONFile(context, C03K.A05(str, CLIENT_DOC_ID_FILE_SUFFIX));
        } catch (IOException e) {
            Log.w(TAG, e);
            A11 = C1Gd.A11();
        }
        this.mData = A11;
    }

    public static JSONObject readJSONFile(Context context, String str) throws IOException, JSONException {
        InputStream open = context.getAssets().open(str);
        byte[] bArr = new byte[open.available()];
        open.read(bArr);
        open.close();
        return C1Ge.A0t(new String(bArr, "UTF-8"));
    }

    @GraphQLSchema
    @Nullable
    public String schemaForQuery(String str) {
        return getStringParamForQuery(str, "schema");
    }
}
