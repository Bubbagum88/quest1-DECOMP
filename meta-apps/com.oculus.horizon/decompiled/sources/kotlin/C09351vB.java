package kotlin;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1vB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09351vB extends LinkedHashMap<String, String> {
    public static final C09351vB A00 = new C09351vB();

    public C09351vB() {
        super(100, 0.8f, true);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<String, String> entry) {
        return size() > 100;
    }
}
