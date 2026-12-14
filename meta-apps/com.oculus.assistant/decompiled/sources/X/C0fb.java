package X;

import android.os.Bundle;
import java.util.List;

/* renamed from: X.0fb, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0fb {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0, types: [java.lang.CharSequence, java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r6v4, types: [long] */
    public static final boolean A00(Bundle bundle, long j, long j2) {
        long j3;
        Object string = bundle.getString("clientSDKVersion", "0");
        C0LX.A0D(string, "MobileConfigUtils", AnonymousClass002.A02("javaClass", " received clientSdkVersion = %s"));
        try {
            C02940Rv.A03(string);
            List A04 = AnonymousClass004.A04(string, new String[]{"."});
            string = Long.parseLong((String) (A04.size() + (-1) >= 0 ? A04.get(0) : "0"));
            j3 = string;
        } catch (NumberFormatException e) {
            C0LX.A0S("MobileConfigUtils", AnonymousClass002.A02("javaClass", " invalid clientSDK version: %s"), e, string);
            j3 = 0;
        }
        String A02 = AnonymousClass002.A02("javaClass", " clientSDKMajorVersion = %s");
        Long valueOf = Long.valueOf(j3);
        C0LX.A0D(valueOf, "MobileConfigUtils", A02);
        if (j3 >= j && j3 <= j2) {
            return true;
        }
        C0LX.A0U("MobileConfigUtils", AnonymousClass002.A02("javaClass", " client version check failed. Received client version: %s Supported min version: %d, Supported max version: %d"), valueOf, Long.valueOf(j), Long.valueOf(j2));
        return false;
    }
}
