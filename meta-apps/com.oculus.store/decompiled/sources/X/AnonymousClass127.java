package X;

import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.127, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass127 {
    public AnonymousClass127(int i) {
    }

    public static String A00(String str, JSONObject jSONObject) throws JSONException {
        String string = jSONObject.getString(str);
        if (string.isEmpty()) {
            throw new JSONException(AbstractC10410d4.A0O("Metadata field ", str, " is empty"));
        }
        return string;
    }

    public AnonymousClass127() {
    }
}
