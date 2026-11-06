package X;

import java.util.Map;

/* renamed from: X.1Q4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Q4<KeyType, ValueType> {
    public final Map<KeyType, ValueType> A00;
    public final Map<KeyType, C006502w<ValueType>> A01;
    public final Map<KeyType, C006502w<ValueType>> A02;

    public C1Q4(Map<KeyType, ValueType> map, Map<KeyType, C006502w<ValueType>> map2, Map<KeyType, C006502w<ValueType>> map3) {
        this.A00 = map;
        this.A02 = map2;
        this.A01 = map3;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("{\n  successes: ");
        sbA0o.append(this.A00);
        sbA0o.append("\n  failures: ");
        sbA0o.append(this.A02);
        return AnonymousClass000.A0i("\n}", sbA0o);
    }
}
