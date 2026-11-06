package X;

import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1K2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1K2 {
    public final String A00;
    public final Map<Class<?>, Object> A01;
    public final C1K1 A02;
    public final C25751Kw A03;
    public final C1KE A04;
    public volatile C26161Mn A05;

    public C1K2(C1K0 c1k0) {
        this.A03 = c1k0.A03;
        this.A00 = c1k0.A00;
        this.A02 = new C1K1(c1k0.A02);
        this.A04 = c1k0.A04;
        Map<Class<?>, Object> map = c1k0.A01;
        byte[] bArr = AbstractC25731Ku.A07;
        this.A01 = map.isEmpty() ? Collections.EMPTY_MAP : Collections.unmodifiableMap(new LinkedHashMap(map));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Request{method=");
        sbA0o.append(this.A00);
        sbA0o.append(", url=");
        sbA0o.append(this.A03);
        sbA0o.append(", tags=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0q(sbA0o);
    }
}
