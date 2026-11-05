package kotlin;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0ot, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07630ot extends LinkedHashMap<Integer, String> {
    public C07630ot() {
        super(100);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<Integer, String> entry) {
        return size() > 100;
    }
}
