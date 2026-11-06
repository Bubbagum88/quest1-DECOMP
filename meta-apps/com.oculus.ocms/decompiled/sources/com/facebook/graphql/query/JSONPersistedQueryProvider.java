package com.facebook.graphql.query;

import android.content.Context;
import android.util.Log;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import kotlin.AnonymousClass008;
import kotlin.C1Eg;
import kotlin.C1Ek;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JSONPersistedQueryProvider implements C1Ek {
    public static final String CLIENT_DOC_ID_FILE_SUFFIX = "_client_persist_ids.json";
    public static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    public final JSONObject mData;

    @Override // kotlin.C1Ek
    @Nullable
    public final String A1f(String str) throws JSONException {
        String string = null;
        try {
            JSONObject jSONObject = this.mData.getJSONObject(str);
            if (jSONObject != null) {
                string = jSONObject.getString(C1Eg.K_CLIENT_DOC_ID);
                return string;
            }
        } catch (JSONException e) {
            Log.w(TAG, e);
        }
        return string;
    }

    public JSONPersistedQueryProvider(Context context, String str) throws JSONException, IOException {
        JSONObject jSONObject;
        try {
            InputStream inputStreamOpen = context.getAssets().open(AnonymousClass008.A06(str, CLIENT_DOC_ID_FILE_SUFFIX));
            byte[] bArr = new byte[inputStreamOpen.available()];
            inputStreamOpen.read(bArr);
            inputStreamOpen.close();
            jSONObject = new JSONObject(new String(bArr, LogCatCollector.UTF_8_ENCODING));
        } catch (IOException e) {
            Log.w(TAG, e);
            jSONObject = new JSONObject();
        }
        this.mData = jSONObject;
    }
}
