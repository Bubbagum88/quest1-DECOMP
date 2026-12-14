package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0wG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01730wG extends LinkedHashMap<String, String> {
    public static final C01730wG A00 = new C01730wG();

    public C01730wG() {
        super(100, 0.8f, true);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<String, String> entry) {
        return size() > 100;
    }
}
