package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NetworkUtils {
    @DoNotStrip
    @Nullable
    public static native String getMqttSandboxDomain();

    @DoNotStrip
    @Nullable
    public static native String getSandboxDomain();

    @DoNotStrip
    public static native synchronized void setMqttSandboxDomain(@Nullable String str);

    @DoNotStrip
    public static native synchronized void setSandboxDomain(@Nullable String str);

    static {
        C1Ql.A00();
    }

    public static Map<String, String> flattenHeaders(Map<String, List<String>> map) {
        HashMap A0p = AnonymousClass001.A0p();
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (A0w.getKey() != null) {
                List list = (List) A0w.getValue();
                if (list.size() == 1) {
                    A0p.put(A0w.getKey(), AnonymousClass002.A04((List) A0w.getValue()));
                } else if (list.size() > 1) {
                    StringBuilder A06 = AnonymousClass002.A06(list.size() << 4);
                    for (int i = 1; i < list.size(); i++) {
                        A06.append(',');
                        A06.append(AnonymousClass001.A0e(list, i));
                    }
                    A0p.put(A0w.getKey(), A06.toString());
                }
            }
        }
        return A0p;
    }

    public static UrlResponse newErrorURLResponse(UrlRequest urlRequest) {
        return new UrlResponse(urlRequest, 0, AnonymousClass001.A0p());
    }
}
