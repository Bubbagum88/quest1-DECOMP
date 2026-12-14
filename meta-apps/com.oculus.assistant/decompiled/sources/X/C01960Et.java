package X;

import android.text.TextUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Et, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01960Et {
    public static final C01460Ap A04;
    public String A00;
    public String A01;
    public String A02;
    public String A03;

    public final JSONObject A01() {
        JSONObject jSONObject = new JSONObject();
        try {
            String str = this.A03;
            if (!TextUtils.isEmpty(str)) {
                jSONObject.put("scheme", str);
            }
            String str2 = this.A00;
            if (!TextUtils.isEmpty(str2)) {
                jSONObject.put("authority", str2);
            }
            String str3 = this.A01;
            if (!TextUtils.isEmpty(str3)) {
                jSONObject.put("path", str3);
            }
            String str4 = this.A02;
            if (!TextUtils.isEmpty(str4)) {
                jSONObject.put("query", str4);
            }
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ap] */
    static {
        final List emptyList = Collections.emptyList();
        final ArrayList A0R = AnonymousClass000.A0R();
        A04 = new Object(emptyList, A0R) { // from class: X.0Ap
            public final List A00;
            public final List A01;

            {
                this.A00 = emptyList;
                this.A01 = A0R;
            }
        };
    }

    public C01960Et(String str, String str2, String str3, String str4) {
        this.A03 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A02 = str4;
    }

    public static final String A00(C01960Et c01960Et) {
        StringBuilder A0L = AnonymousClass000.A0L();
        String str = c01960Et.A03;
        if (!TextUtils.isEmpty(str)) {
            A0L.append(str);
            A0L.append(':');
        }
        String str2 = c01960Et.A00;
        if (!TextUtils.isEmpty(str2)) {
            A0L.append("//");
            A0L.append(str2);
        }
        String str3 = c01960Et.A01;
        if (!TextUtils.isEmpty(str3)) {
            A0L.append(str3);
        }
        String str4 = c01960Et.A02;
        if (!TextUtils.isEmpty(str4)) {
            A0L.append('?');
            A0L.append(str4);
        }
        return A0L.toString();
    }
}
