package kotlin;

import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.4z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4z {
    public Pattern A00;
    public boolean A01;

    public static C4z A00(Object obj) throws JSONException {
        Pattern compile = Pattern.compile("");
        boolean z = false;
        if (obj instanceof JSONObject) {
            JSONObject jSONObject = (JSONObject) obj;
            if (jSONObject.has("pattern")) {
                compile = Pattern.compile(jSONObject.getString("pattern"), 32);
                if (jSONObject.has("negation") && jSONObject.getString("negation").equalsIgnoreCase("true")) {
                    z = true;
                }
            }
        } else if (obj instanceof String) {
            compile = Pattern.compile((String) obj, 32);
        }
        return new C4z(compile, z);
    }

    public static boolean A01(C4z c4z, CharSequence charSequence) {
        return c4z.A00.matcher(charSequence).matches() ^ c4z.A01;
    }

    public C4z(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public C4z() {
        this(Pattern.compile(""), false);
    }
}
