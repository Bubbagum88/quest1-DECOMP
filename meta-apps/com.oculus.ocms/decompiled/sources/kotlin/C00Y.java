package kotlin;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.00Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Y extends LinkedHashMap<String, String> {
    public static final C00Y A00 = new C00Y();

    public C00Y() {
        super(100, 0.8f, true);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<String, String> entry) {
        return size() > 100;
    }
}
