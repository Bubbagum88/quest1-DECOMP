package kotlin;

import android.annotation.SuppressLint;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.0Vt, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Vt {
    public static final String[] A00 = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static C0eY A00(long j) {
        if (j < System.currentTimeMillis() - 31536000000L) {
            return C0eY.A02;
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (String str : C0Vr.A00) {
            for (String str2 : A00) {
                String[] strArr = {AnonymousClass000.A0U(str, AnonymousClass000.A0e("sha256/"))};
                if (str2 != null) {
                    C04320eX.A00(str2, arrayListA0j, strArr);
                    String strA0U = AnonymousClass000.A0U(str2, AnonymousClass000.A0e("*."));
                    String[] strArr2 = {AnonymousClass000.A0U(str, AnonymousClass000.A0e("sha256/"))};
                    if (strA0U != null) {
                        C04320eX.A00(strA0U, arrayListA0j, strArr2);
                    }
                }
                throw AnonymousClass000.A0K("pattern == null");
            }
        }
        return new C0eY(new LinkedHashSet(arrayListA0j), null);
    }
}
