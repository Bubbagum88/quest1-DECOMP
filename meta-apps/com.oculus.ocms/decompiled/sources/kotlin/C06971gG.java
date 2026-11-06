package kotlin;

import android.annotation.SuppressLint;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* renamed from: X.1gG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06971gG {
    public static final String[] A00 = {"facebook-hardware.com", "facebook.com", "facebookvirtualassistant.com", "facebookstudy.com", "fbcdn.net", "fbsbx.com", "freebasics.com", "internet.org", "instagram.com", "novi.com", "oculus.com", "viewpointsfromfacebook.com", "whatsapp.com"};

    @SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    public static C06671fd A00(long j) {
        if (j < System.currentTimeMillis() - 31536000000L) {
            return C06671fd.A02;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (String str : C1kM.A00) {
            for (String str2 : A00) {
                String[] strArr = {AnonymousClass008.A06("sha256/", str)};
                if (str2 != null) {
                    C1g7.A00(str2, arrayListA0c, strArr);
                    String strA06 = AnonymousClass008.A06("*.", str2);
                    String[] strArr2 = {AnonymousClass008.A06("sha256/", str)};
                    if (strA06 != null) {
                        C1g7.A00(strA06, arrayListA0c, strArr2);
                    }
                }
                throw AnonymousClass000.A0I("pattern == null");
            }
        }
        return new C06671fd(new LinkedHashSet(arrayListA0c), null);
    }
}
