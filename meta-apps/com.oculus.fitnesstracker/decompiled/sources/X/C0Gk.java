package X;

import java.util.regex.Pattern;
import org.json.JSONObject;

/* renamed from: X.0Gk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gk {
    public Pattern A00;
    public boolean A01;

    public static C0Gk A00(Object obj) {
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
        return new C0Gk(compile, z);
    }

    public static boolean A01(C0Gk c0Gk, CharSequence charSequence) {
        return c0Gk.A00.matcher(charSequence).matches() ^ c0Gk.A01;
    }

    public C0Gk(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public C0Gk() {
        this(Pattern.compile(""), false);
    }
}
