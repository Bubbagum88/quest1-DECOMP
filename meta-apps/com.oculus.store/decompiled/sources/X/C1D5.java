package X;

import android.os.Trace;
import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1D5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1D5 {
    public static void A00() {
        Trace.endSection();
    }

    public static void A01(String str, String str2, String str3) {
        String strA0O = AbstractC10410d4.A0O(str, str2, str3);
        if (strA0O.length() > 127 && str2 != null) {
            strA0O = AbstractC10410d4.A0O(str, str2.substring(0, (StringTreeSet.OFFSET_BASE_ENCODING - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(strA0O);
    }
}
