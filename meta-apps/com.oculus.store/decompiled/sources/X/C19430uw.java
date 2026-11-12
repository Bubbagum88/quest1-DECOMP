package X;

import android.text.TextUtils;
import java.util.Collections;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0uw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19430uw<T> {
    public static final C12650hD A04 = new C12650hD(Collections.EMPTY_LIST, AnonymousClass000.A0t());
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;

    public C19430uw(String str, String str2, String str3, String str4) {
        this.A03 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A02 = str4;
    }

    public static final String A00(C19430uw c19430uw) {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        String str = c19430uw.A03;
        if (!TextUtils.isEmpty(str)) {
            sbA0l.append(str);
            sbA0l.append(':');
        }
        String str2 = c19430uw.A00;
        if (!TextUtils.isEmpty(str2)) {
            sbA0l.append("//");
            sbA0l.append(str2);
        }
        String str3 = c19430uw.A01;
        if (!TextUtils.isEmpty(str3)) {
            sbA0l.append(str3);
        }
        String str4 = c19430uw.A02;
        if (!TextUtils.isEmpty(str4)) {
            sbA0l.append('?');
            sbA0l.append(str4);
        }
        return sbA0l.toString();
    }

    public final JSONObject A01() throws JSONException {
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        try {
            String str = this.A03;
            if (!TextUtils.isEmpty(str)) {
                jSONObjectA13.put("scheme", str);
            }
            String str2 = this.A00;
            if (!TextUtils.isEmpty(str2)) {
                jSONObjectA13.put("authority", str2);
            }
            String str3 = this.A01;
            if (!TextUtils.isEmpty(str3)) {
                jSONObjectA13.put("path", str3);
            }
            String str4 = this.A02;
            if (!TextUtils.isEmpty(str4)) {
                jSONObjectA13.put("query", str4);
            }
        } catch (JSONException unused) {
        }
        return jSONObjectA13;
    }
}
