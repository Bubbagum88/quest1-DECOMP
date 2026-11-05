package kotlin;

import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.push.service.FbnsServiceDelegate;
import java.util.HashMap;
import javax.annotation.Nullable;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Rb, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Rb extends AbstractC07810pI {
    public final FbnsServiceDelegate A00;

    public C0Rb(C0a1 c0a1, C0YD c0yd, FbnsServiceDelegate fbnsServiceDelegate) {
        super(fbnsServiceDelegate.mParent.getApplicationContext(), c0a1, c0yd, C07780pE.A00(fbnsServiceDelegate.A0R()));
        this.A00 = fbnsServiceDelegate;
    }

    @Override // kotlin.AbstractC07810pI
    public final void A02(C0Nb c0Nb, @Nullable String str, String str2) throws JSONException {
        AbstractC02310Oy<C07800pH> abstractC02310OyA00 = A01().A00(str);
        if (abstractC02310OyA00.A04()) {
            FbnsServiceDelegate fbnsServiceDelegate = this.A00;
            C07800pH c07800pHA03 = abstractC02310OyA00.A03();
            String str3 = c07800pHA03.A04;
            AbstractC02310Oy<Boolean> abstractC02310Oy = c07800pHA03.A01;
            AbstractC02310Oy<Long> abstractC02310Oy2 = c07800pHA03.A03;
            FbnsServiceDelegate.A04(c0Nb, abstractC02310Oy, abstractC02310Oy2, c07800pHA03.A02, fbnsServiceDelegate, str, str2, str3, null);
            String string = c0Nb.toString();
            long j = c07800pHA03.A00;
            AbstractC02310Oy abstractC02310OyA002 = abstractC02310Oy2.A04() ? AbstractC02310Oy.A00(System.currentTimeMillis() - abstractC02310Oy2.A03().longValue()) : C0ZJ.A00;
            String str4 = c07800pHA03.A05;
            fbnsServiceDelegate.mFbnsLiteFlytrapLogger.log(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Error: Fail to deliver notifId = ")));
            if (abstractC02310OyA002.A04()) {
                C06810mp c06810mp = fbnsServiceDelegate.mFbnsCounterAnalytics;
                String packageName = fbnsServiceDelegate.mParent.getApplicationContext().getPackageName();
                long jLongValue = ((Long) abstractC02310OyA002.A03()).longValue();
                String[] strArr = new String[3];
                AnonymousClass000.A1I(strArr, "discard", packageName);
                strArr[2] = str2;
                c06810mp.A01("fbns_e2e_latency", strArr, jLongValue);
            }
            C06810mp c06810mp2 = fbnsServiceDelegate.mFbnsCounterAnalytics;
            String[] strArr2 = new String[3];
            AnonymousClass000.A1I(strArr2, "discard", fbnsServiceDelegate.mParent.getApplicationContext().getPackageName());
            strArr2[2] = str2;
            c06810mp2.A01("fbns_latency", strArr2, j);
            HashMap mapA02 = AbstractC02310Oy.A02(abstractC02310Oy);
            mapA02.put("src", str4);
            FbnsServiceDelegate.A06(fbnsServiceDelegate, "discard", str, str2, string, mapA02, j);
        }
    }

    public static C0Nb A00(Intent intent, AbstractC02310Oy abstractC02310Oy, C0Rb c0Rb, String str) {
        C0Nc c0Nc;
        AbstractC02310Oy c0zh;
        String str2 = intent.getPackage();
        if (str2 == null) {
            str2 = "";
        }
        if ("com.facebook.rti.fbns.intent.RECEIVE".equals(intent.getAction()) || "com.facebook.rti.fbns.intent.RECEIVE_RTC".equals(intent.getAction()) || "com.facebook.rti.fbns.intent.RECEIVE_VR".equals(intent.getAction())) {
            C0GM c0gm = (C0GM) C0MV.A00;
            C0a1 c0a1 = c0Rb.A03;
            try {
                c0gm.A00(intent, c0a1).A8o();
                FbnsServiceDelegate fbnsServiceDelegate = c0Rb.A00;
                fbnsServiceDelegate.A0l(str2);
                C0Nb c0NbA01 = new C03000aR(intent, c0a1).A01(str2);
                if (c0NbA01.A00.isSucceeded()) {
                    return c0NbA01;
                }
                fbnsServiceDelegate.A0k(abstractC02310Oy, str2, "secure broadcast failed", null, "Error: secure-broadcast failed", str);
                return c0NbA01;
            } catch (C0Nj e) {
                c0Rb.A00.A0k(abstractC02310Oy, str2, "untrusted app", null, "Error: isTrusted() failed", str);
                c0Nc = C0Nc.PACKAGE_NOT_TRUSTED;
                String message = e.getMessage();
                c0zh = message == null ? C0ZJ.A00 : new C0ZH(message);
            }
        } else {
            c0Nc = C0Nc.DATA_INVALID;
            c0zh = AbstractC02310Oy.A01(AnonymousClass000.A0U(intent.getAction(), AnonymousClass000.A0e("Invalid action ")));
        }
        return new C0Nb(c0Nc, c0zh);
    }
}
