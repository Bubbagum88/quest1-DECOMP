package kotlin;

import java.util.ArrayList;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

/* renamed from: X.0lU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06270lU {

    @Nullable
    public C06290lW A01;
    public long A00 = 0;
    public ArrayList<String> A02 = AnonymousClass000.A0j();
    public ArrayList<String> A03 = AnonymousClass000.A0j();
    public Map<C0l7, Set<String>> A04 = AnonymousClass000.A0l();

    public final C06260lT A00() {
        if (this.A01 != null && !this.A04.isEmpty()) {
            throw AnonymousClass000.A0H("TrustedCaller needs to be configured with either a TrustedApp or list of trusted packages");
        }
        Map<C0l7, Set<String>> map = this.A04;
        if (!map.isEmpty()) {
            this.A01 = new C06290lW(map);
        }
        return new C06260lT(this);
    }
}
