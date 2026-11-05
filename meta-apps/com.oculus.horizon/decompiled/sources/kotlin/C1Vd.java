package kotlin;

import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Vd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vd {
    public Pattern A00;
    public boolean A01;

    public static C1Vd A00(Object obj) throws JSONException {
        Pattern patternCompile = Pattern.compile("");
        boolean z = false;
        if (obj instanceof JSONObject) {
            JSONObject jSONObject = (JSONObject) obj;
            if (jSONObject.has("pattern")) {
                patternCompile = Pattern.compile(jSONObject.getString("pattern"), 32);
                if (jSONObject.has("negation") && jSONObject.getString("negation").equalsIgnoreCase("true")) {
                    z = true;
                }
            }
        } else if (obj instanceof String) {
            patternCompile = Pattern.compile((String) obj, 32);
        }
        return new C1Vd(patternCompile, z);
    }

    public static boolean A01(C1Vd c1Vd, CharSequence charSequence) {
        return c1Vd.A00.matcher(charSequence).matches() ^ c1Vd.A01;
    }

    public C1Vd(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public C1Vd() {
        this(Pattern.compile(""), false);
    }
}
