package com.facebook.graphql.query;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08540qd;
import kotlin.C1ay;
import kotlin.C1b5;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JSONPersistedQueryProvider implements C1b5 {
    public static final String CLIENT_DOC_ID_FILE_SUFFIX = "_client_persist_ids.json";
    public static final String TAG = "com.facebook.graphql.query.JSONPersistedQueryProvider";
    public final JSONObject mData;

    public JSONPersistedQueryProvider(Context context) throws JSONException, IOException {
        JSONObject jSONObjectA05;
        try {
            InputStream inputStreamOpen = context.getAssets().open(C003303x.A02(OculusSchemaGraphQLPersistedQueryIDProvider.GRAPHQL_BUILD_CONFIG_NAME, CLIENT_DOC_ID_FILE_SUFFIX));
            byte[] bArr = new byte[inputStreamOpen.available()];
            inputStreamOpen.read(bArr);
            inputStreamOpen.close();
            jSONObjectA05 = C08540qd.A12(new String(bArr, "UTF-8"));
        } catch (IOException e) {
            Log.w(TAG, e);
            jSONObjectA05 = AnonymousClass001.A05();
        }
        this.mData = jSONObjectA05;
    }

    @Override // kotlin.C1b5
    @Nullable
    public final String A1j(String str) throws JSONException {
        String string = null;
        try {
            JSONObject jSONObject = this.mData.getJSONObject(str);
            if (jSONObject != null) {
                string = jSONObject.getString(C1ay.K_CLIENT_DOC_ID);
                return string;
            }
        } catch (JSONException e) {
            Log.w(TAG, e);
        }
        return string;
    }
}
