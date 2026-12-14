package kotlin;

import android.text.TextUtils;
import com.bumptech.glide.load.model.LazyHeaderFactory;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Jp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02080Jp {
    public static final Map<String, List<LazyHeaderFactory>> A00;

    static {
        String property = System.getProperty("http.agent");
        if (!TextUtils.isEmpty(property)) {
            int length = property.length();
            StringBuilder A06 = AnonymousClass002.A06(length);
            for (int i = 0; i < length; i++) {
                char charAt = property.charAt(i);
                if (charAt <= 31) {
                    if (charAt == '\t') {
                        A06.append(charAt);
                    }
                    charAt = '?';
                    A06.append(charAt);
                } else {
                    if (charAt < 127) {
                        A06.append(charAt);
                    }
                    charAt = '?';
                    A06.append(charAt);
                }
            }
            property = A06.toString();
        }
        HashMap hashMap = new HashMap(2);
        if (!TextUtils.isEmpty(property)) {
            hashMap.put("User-Agent", Collections.singletonList(new C0tF(property)));
        }
        A00 = Collections.unmodifiableMap(hashMap);
    }
}
