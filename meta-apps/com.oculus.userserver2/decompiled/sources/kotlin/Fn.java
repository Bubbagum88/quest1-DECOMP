package kotlin;

import android.text.TextUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class Fn {
    public static final C3n A04;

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

    /* JADX WARN: Type inference failed for: r0v0, types: [X.3n] */
    static {
        final List emptyList = Collections.emptyList();
        final ArrayList A0P = AnonymousClass00.A0P();
        A04 = new Object(emptyList, A0P) { // from class: X.3n
            public final List<List<Pattern>> A00;
            public final List<List<Pattern>> A01;

            {
                this.A00 = emptyList;
                this.A01 = A0P;
            }
        };
    }

    public Fn(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.A03 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A02 = str4;
    }
}
