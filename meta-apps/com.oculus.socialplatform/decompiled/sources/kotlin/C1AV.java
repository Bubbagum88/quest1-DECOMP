package kotlin;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1AV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1AV extends LinkedHashMap<String, String> {
    public static final C1AV A00 = new C1AV();

    public C1AV() {
        super(100, 0.8f, true);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<String, String> entry) {
        return size() > 100;
    }
}
