package kotlin;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.2Sp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09272Sp extends LinkedHashMap<Integer, String> {
    public C09272Sp() {
        super(100);
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<Integer, String> entry) {
        return C1Ge.A1V(size(), 100);
    }
}
