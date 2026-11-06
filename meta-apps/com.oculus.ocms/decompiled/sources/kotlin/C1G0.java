package kotlin;

import java.util.Collections;
import java.util.Map;

/* renamed from: X.1G0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1G0 {
    public final Map<Integer, C1GB> A00;
    public final Map<Integer, Integer> A01;

    public C1G0(Map<Integer, Integer> map, Map<Integer, C1GB> map2) {
        this.A01 = Collections.unmodifiableMap(map);
        this.A00 = Collections.unmodifiableMap(map2);
    }
}
