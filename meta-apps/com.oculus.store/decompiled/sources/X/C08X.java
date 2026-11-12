package X;

import android.net.Uri;
import android.text.TextUtils;
import java.util.List;

/* renamed from: X.08X, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08X {
    public static C1Hd<Boolean> A00 = new C17940ri(13);

    public static final long A00(String str) {
        if (str == null || str.length() == 0) {
            return 0L;
        }
        List listA09 = AbstractC11310eY.A09(str, new String[]{"_"});
        if (listA09.size() == 2) {
            str = AnonymousClass001.A0l(listA09, 0);
        }
        Long lA0I = AbstractC12570h5.A0I(str);
        if (lA0I != null) {
            return lA0I.longValue();
        }
        return 0L;
    }

    public static final C019708v A01(C08Y c08y) {
        C02H c02h;
        String str = c08y.A0B;
        Uri uriA00 = AbstractC05680Ns.A00(str);
        String str2 = c08y.A06;
        Boolean bool = c08y.A01;
        boolean zBooleanValue = bool != null ? bool.booleanValue() : false;
        String strValueOf = c08y.A0E;
        if (strValueOf == null) {
            strValueOf = String.valueOf(str.hashCode());
        }
        String str3 = c08y.A08;
        if (str3 == null) {
            str3 = "RL_RN_HERO";
        }
        String str4 = c08y.A09;
        C13880jg c13880jg = C13880jg.A00;
        TextUtils.isEmpty(str2);
        if (zBooleanValue) {
            c02h = C02H.DASH_LIVE;
        } else {
            if (TextUtils.isEmpty(str2)) {
                return new C019708v(uriA00, C08Z.GENERAL, C02H.PROGRESSIVE, strValueOf, null, str3, str4, "UNKNOWN", "AUDIO_VIDEO", c13880jg, -1, false, false);
            }
            c02h = C02H.DASH_VOD;
        }
        return new C019708v(uriA00, C08Z.GENERAL, c02h, strValueOf, str2, str3, str4, "UNKNOWN", "AUDIO_VIDEO", c13880jg, -1, false, false);
    }
}
