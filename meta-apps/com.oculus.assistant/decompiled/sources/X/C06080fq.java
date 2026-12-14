package X;

import android.content.Context;
import android.util.Log;
import java.io.IOException;
import java.io.InputStream;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0fq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06080fq implements C0oS {
    public final JSONObject A00;

    public C06080fq(Context context) {
        JSONObject A0W;
        try {
            InputStream open = context.getAssets().open(AnonymousClass002.A02("oculus-android-oculus-schema", "_client_persist_ids.json"));
            byte[] bArr = new byte[open.available()];
            open.read(bArr);
            open.close();
            A0W = new JSONObject(new String(bArr, "UTF-8"));
        } catch (IOException e) {
            Log.w("com.facebook.graphql.query.JSONPersistedQueryProvider", e);
            A0W = C0SA.A0W();
        }
        this.A00 = A0W;
    }

    @Override // X.C0oS
    public final String A1X(String str) {
        String str2 = null;
        try {
            JSONObject jSONObject = this.A00.getJSONObject(str);
            if (jSONObject != null) {
                str2 = jSONObject.getString("client_doc_id");
                return str2;
            }
        } catch (JSONException e) {
            Log.w("com.facebook.graphql.query.JSONPersistedQueryProvider", e);
        }
        return str2;
    }
}
