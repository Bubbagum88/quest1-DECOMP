package kotlin;

import android.text.TextUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Qq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Qq {
    public static final C1TW A04;

    @Nullable
    public String A00;

    @Nullable
    public String A01;

    @Nullable
    public String A02;

    @Nullable
    public String A03;

    public final JSONObject A00() throws JSONException {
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

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1TW] */
    static {
        final List listEmptyList = Collections.emptyList();
        final ArrayList arrayListA0c = AnonymousClass000.A0c();
        A04 = new Object(listEmptyList, arrayListA0c) { // from class: X.1TW
            public final List<List<Pattern>> A00;
            public final List<List<Pattern>> A01;

            {
                this.A00 = listEmptyList;
                this.A01 = arrayListA0c;
            }
        };
    }

    public C1Qq(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.A03 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A02 = str4;
    }
}
