package kotlin;

import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class NO {
    public Pattern A00;
    public boolean A01;

    public static NO A00(Object obj) throws JSONException {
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
        return new NO(compile, z);
    }

    public static boolean A01(NO no, CharSequence charSequence) {
        return no.A00.matcher(charSequence).matches() ^ no.A01;
    }

    public NO(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public NO() {
        this(Pattern.compile(""), false);
    }
}
