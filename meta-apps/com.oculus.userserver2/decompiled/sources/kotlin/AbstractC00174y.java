package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.4y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00174y<EndpointType> {
    public final C4Y A00;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;)Z */
    public boolean A01(Context context, Intent intent, Object obj) {
        return A00(context, intent, null, obj);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;LX/1D;)Z */
    public boolean A00(Context context, Intent intent, C1D c1d, @Nullable Object obj) {
        int length;
        C4Y c4y = this.A00;
        if (!c4y.A2u()) {
            return true;
        }
        C4W[] A16 = c4y.A16();
        boolean z = false;
        if (A16 != null && (length = A16.length) > 0) {
            int i = 0;
            while (true) {
                C4W c4w = A16[i];
                Pattern pattern = c4w.A03;
                if (pattern == null || pattern.matcher(AnonymousClass00.A0E(obj)).matches()) {
                    try {
                        C5C A00 = AnonymousClass72.A00(context, intent);
                        C4J c4j = c4w.A00;
                        if (c4j != null) {
                            if (A00 != null) {
                                JSONObject jSONObject = new JSONObject();
                                jSONObject.put("caller_uid", A00.A00);
                                String A002 = A00.A00();
                                if (A002 != null) {
                                    jSONObject.put("caller_package_name", A002);
                                }
                                String str = A00.A03;
                                if (str != null) {
                                    jSONObject.put("caller_version_name", str);
                                }
                                String str2 = A00.A02;
                                if (str2 != null) {
                                    jSONObject.put("caller_domain", str2);
                                }
                                if (!c4j.A01(null, jSONObject)) {
                                }
                            }
                        }
                        if (c4w.A01(intent, c1d)) {
                            z = true;
                            break;
                        }
                    } catch (JSONException unused) {
                    }
                }
                i++;
                if (i >= length) {
                    break;
                }
            }
        }
        if (!z) {
            for (C4H c4h : c4y.A1C()) {
                String str3 = c4h.A02;
                if (str3 == null || str3.equals(AnonymousClass00.A0E(obj))) {
                    IntentFilter intentFilter = c4h.A01;
                    if (intentFilter != null) {
                        boolean z2 = intentFilter.match(c4h.A00, intent, false, "TAG") > 0;
                        if (!c4h.A03) {
                            if (z2) {
                                return false;
                            }
                        } else if (!z2) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    public AbstractC00174y(C4Y c4y) {
        this.A00 = c4y;
    }
}
