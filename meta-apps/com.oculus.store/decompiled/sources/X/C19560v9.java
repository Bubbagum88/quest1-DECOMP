package X;

import java.util.regex.Pattern;
import org.json.JSONObject;

/* renamed from: X.0v9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19560v9 {
    public final Pattern A00;
    public final boolean A01;

    public C19560v9(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public static C19560v9 A00(Object obj) {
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
        return new C19560v9(patternCompile, z);
    }

    public static boolean A01(C19560v9 c19560v9, CharSequence charSequence) {
        return c19560v9.A00.matcher(charSequence).matches() ^ c19560v9.A01;
    }

    public C19560v9() {
        this(Pattern.compile(""), false);
    }
}
