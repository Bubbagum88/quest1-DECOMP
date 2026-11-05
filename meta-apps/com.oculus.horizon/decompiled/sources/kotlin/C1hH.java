package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hH {
    public final C1h3 A00;
    public final C1h3 A01;
    public final Map<String, C1gC> A02;

    public C1hH(C1h3 c1h3, C1h3 c1h32, Map<String, C1gC> map) {
        this.A00 = c1h3;
        this.A01 = c1h32;
        this.A02 = Collections.unmodifiableMap(map);
    }

    public C1hH() {
        this.A00 = new C1hN(new C1hB(), 2).A00();
        this.A01 = new C1hN(new C1hB(), 1).A00();
        this.A02 = AnonymousClass000.A0l();
    }
}
