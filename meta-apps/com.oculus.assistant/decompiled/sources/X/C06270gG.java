package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0gG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06270gG {
    public static final List A00 = Arrays.asList("X", "Y", "handsActive");

    public static Map A00(String str) {
        HashMap A0T = AnonymousClass000.A0T();
        if (str != null && !str.isEmpty()) {
            String[] split = str.replaceAll("[{}]", OacrConstants.AUTO_SPEECH_DOMAIN).split("[,]+");
            for (int i = 0; i < split.length; i++) {
                List list = A00;
                if (i >= list.size()) {
                    break;
                }
                A0T.put(list.get(i), split[i].split("[:]+")[1].trim());
            }
        }
        return A0T;
    }
}
