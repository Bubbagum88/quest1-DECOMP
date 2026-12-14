package X;

import java.util.regex.Pattern;
import org.json.JSONObject;

/* renamed from: X.0rr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01260rr {
    public Pattern A00;
    public boolean A01;

    public static C01260rr A00(Object obj) {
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
        return new C01260rr(compile, z);
    }

    public static boolean A01(C01260rr c01260rr, CharSequence charSequence) {
        return c01260rr.A00.matcher(charSequence).matches() ^ c01260rr.A01;
    }

    public C01260rr(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public C01260rr() {
        this(Pattern.compile(""), false);
    }
}
