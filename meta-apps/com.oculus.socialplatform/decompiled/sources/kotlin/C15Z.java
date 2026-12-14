package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.15Z, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C15Z<EndpointType> {
    public final C15Y A00;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;)Z */
    public boolean A01(Context context, Intent intent, Object obj) {
        return A00(context, intent, null, obj);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;LX/155;)Z */
    public boolean A00(Context context, Intent intent, AnonymousClass155 anonymousClass155, @Nullable Object obj) {
        int length;
        C15Y c15y = this.A00;
        if (!c15y.A9E()) {
            return true;
        }
        C15X[] A36 = c15y.A36();
        boolean z = false;
        if (A36 != null && (length = A36.length) > 0) {
            int i = 0;
            while (true) {
                C15X c15x = A36[i];
                Pattern pattern = c15x.A03;
                if (pattern == null || pattern.matcher(AnonymousClass001.A0U(obj)).matches()) {
                    try {
                        C068915c A01 = C15p.A01(context, intent, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
                        C15W c15w = c15x.A00;
                        if (c15w != null) {
                            if (A01 != null) {
                                JSONObject jSONObject = new JSONObject();
                                jSONObject.put("caller_uid", A01.A00);
                                String A00 = A01.A00();
                                if (A00 != null) {
                                    jSONObject.put("caller_package_name", A00);
                                }
                                String str = A01.A03;
                                if (str != null) {
                                    jSONObject.put("caller_version_name", str);
                                }
                                String str2 = A01.A02;
                                if (str2 != null) {
                                    jSONObject.put("caller_domain", str2);
                                }
                                if (!c15w.A01(null, jSONObject)) {
                                }
                            }
                        }
                        if (c15x.A01(intent, anonymousClass155)) {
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
            for (C15V c15v : c15y.A3a()) {
                String str3 = c15v.A02;
                if (str3 == null || str3.equals(AnonymousClass001.A0U(obj))) {
                    IntentFilter intentFilter = c15v.A01;
                    if (intentFilter != null) {
                        boolean A1R = AnonymousClass001.A1R(intentFilter.match(c15v.A00, intent, false, "TAG"));
                        if (!c15v.A03) {
                            if (A1R) {
                                return false;
                            }
                        } else if (!A1R) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    public C15Z(C15Y c15y) {
        this.A00 = c15y;
    }
}
