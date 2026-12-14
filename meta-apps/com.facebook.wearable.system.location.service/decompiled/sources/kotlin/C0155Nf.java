package kotlin;

import androidx.annotation.Nullable;
import com.oculus.presence.IIdAnonymizer$Stub$Proxy;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.Nf, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0155Nf {

    @Nullable
    public static IIdAnonymizer$Stub$Proxy A00;
    public static final Object A01 = new Object();
    public static final Map<String, Integer> A02 = new HashMap();

    public static void A00(IIdAnonymizer$Stub$Proxy iIdAnonymizer$Stub$Proxy) {
        synchronized (A01) {
            A00 = iIdAnonymizer$Stub$Proxy;
            A02.put("0", 0);
        }
    }
}
