package X;

import java.util.ArrayList;
import java.util.Map;

/* renamed from: X.0sF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01340sF {
    public C01330sD A01;
    public long A00 = 0;
    public ArrayList A02 = AnonymousClass000.A0v();
    public ArrayList A03 = AnonymousClass000.A0v();
    public Map A04 = AnonymousClass001.A11();

    public final C01350sG A00() {
        if (this.A01 != null && !this.A04.isEmpty()) {
            throw AnonymousClass000.A0X("TrustedCaller needs to be configured with either a TrustedApp or list of trusted packages");
        }
        Map map = this.A04;
        if (!map.isEmpty()) {
            this.A01 = new C01330sD(map);
        }
        return new C01350sG(this);
    }
}
