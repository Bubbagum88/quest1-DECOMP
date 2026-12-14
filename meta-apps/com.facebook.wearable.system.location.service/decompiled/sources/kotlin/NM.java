package kotlin;

import android.text.TextUtils;
import java.util.ArrayList;
import java.util.Collections;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class NM {
    public static final C0153Nd A04 = new C0153Nd(Collections.emptyList(), new ArrayList());

    @Nullable
    public String A00;

    @Nullable
    public String A01;

    @Nullable
    public String A02;

    @Nullable
    public String A03;

    public final JSONObject A00() {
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

    public NM(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.A03 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A02 = str4;
    }
}
