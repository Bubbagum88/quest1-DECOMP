package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.1OM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OM {
    public final C1O9 A00;
    public final C1QF A01;
    public final C1OD A02;
    public final C1OL A03;
    public final Map<String, String> A04;
    public final C1OU A05;

    public C1OM(C1O9 c1o9, C1QF c1qf, C1OU c1ou, C1OD c1od, C1OL c1ol, Map map) {
        this.A01 = c1qf;
        this.A04 = map;
        this.A05 = c1ou;
        this.A03 = c1ol;
        this.A00 = c1o9;
        this.A02 = c1od;
    }
}
