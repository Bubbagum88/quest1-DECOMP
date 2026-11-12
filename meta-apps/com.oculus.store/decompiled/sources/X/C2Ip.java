package X;

import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;

/* renamed from: X.2Ip, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ip {
    public final C2SO A00 = new C2SO();
    public final Map<String, AutoCloseable> A01 = new LinkedHashMap();
    public final Set<AutoCloseable> A02 = new LinkedHashSet();
    public volatile boolean A03;

    public static final void A00(AutoCloseable autoCloseable) throws Exception {
        if (autoCloseable != null) {
            try {
                autoCloseable.close();
            } catch (Exception e) {
                throw AnonymousClass000.A0f(e);
            }
        }
    }
}
