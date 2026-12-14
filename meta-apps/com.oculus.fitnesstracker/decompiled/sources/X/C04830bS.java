package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0bS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04830bS extends LinkedHashMap<String, String> {
    public static final C04830bS A00 = new C04830bS();

    public C04830bS() {
        super(100, 0.8f, true);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<String, String> entry) {
        return size() > 100;
    }
}
