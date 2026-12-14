package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.regex.Pattern;
import org.json.JSONObject;

/* renamed from: X.0S5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S5 {
    public Pattern A00;
    public boolean A01;

    public static C0S5 A00(Object obj) {
        Pattern compile = Pattern.compile(OacrConstants.AUTO_SPEECH_DOMAIN);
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
        return new C0S5(compile, z);
    }

    public static boolean A01(C0S5 c0s5, CharSequence charSequence) {
        return c0s5.A00.matcher(charSequence).matches() ^ c0s5.A01;
    }

    public C0S5(Pattern pattern, boolean z) {
        this.A00 = pattern;
        this.A01 = z;
    }

    public C0S5() {
        this(Pattern.compile(OacrConstants.AUTO_SPEECH_DOMAIN), false);
    }
}
