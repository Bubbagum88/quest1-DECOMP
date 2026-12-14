package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.10E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10E extends LinkedHashMap<String, String> {
    public static final C10E A00 = new C10E();

    public C10E() {
        super(100, 0.8f, true);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<String, String> entry) {
        return size() > 100;
    }
}
