package kotlin;

import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.15a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C068715a {
    public Pattern A00;
    public boolean A01;

    public static C068715a A00(Object obj) throws JSONException {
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
        return new C068715a(compile, z);
    }

    public static boolean A01(C068715a c068715a, CharSequence charSequence) {
        return c068715a.A00.matcher(charSequence).matches() ^ c068715a.A01;
    }

    public C068715a(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public C068715a() {
        this(Pattern.compile(""), false);
    }
}
