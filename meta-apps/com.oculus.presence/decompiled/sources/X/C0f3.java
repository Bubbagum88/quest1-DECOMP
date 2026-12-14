package X;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import java.util.regex.Pattern;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0f3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0f3 {
    public final InterfaceC01250rq A00;

    public C0f3(InterfaceC01250rq interfaceC01250rq) {
        this.A00 = interfaceC01250rq;
    }

    public final boolean A00(Context context, Intent intent, Object obj) {
        int length;
        C01220rm.A01(context);
        C01220rm.A01(context);
        InterfaceC01250rq interfaceC01250rq = this.A00;
        if (!interfaceC01250rq.A6H()) {
            return true;
        }
        C01240rp[] A2F = interfaceC01250rq.A2F();
        boolean z = false;
        if (A2F != null && (length = A2F.length) > 0) {
            int i = 0;
            while (true) {
                C01240rp c01240rp = A2F[i];
                Pattern pattern = c01240rp.A03;
                if (pattern == null || AnonymousClass003.A0x(AnonymousClass000.A0i(obj), pattern)) {
                    try {
                        C0rt A00 = C0s4.A00(context, intent, null, 60000);
                        C01230ro c01230ro = c01240rp.A00;
                        if (c01230ro != null) {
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
                                if (!c01230ro.A01(null, jSONObject)) {
                                }
                            }
                        }
                        if (c01240rp.A03(intent)) {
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
            for (C0rn c0rn : interfaceC01250rq.A2X()) {
                String str3 = c0rn.A02;
                if (str3 == null || str3.equals(AnonymousClass000.A0i(obj))) {
                    IntentFilter intentFilter = c0rn.A01;
                    if (intentFilter != null) {
                        boolean A1U = AnonymousClass000.A1U(intentFilter.match(c0rn.A00, intent, false, "TAG"));
                        if (!c0rn.A03) {
                            if (A1U) {
                                return false;
                            }
                        } else if (!A1U) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }
}
