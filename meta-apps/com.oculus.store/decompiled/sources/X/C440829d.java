package X;

import android.content.res.Resources;
import java.util.Map;

/* renamed from: X.29d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C440829d implements InterfaceC40491vZ {
    public final Resources A00;
    public final InterfaceC37861qZ A01;
    public final C2BN A02;
    public final C29H A03;
    public final C2DS A04;
    public final C437627t A05;
    public final Map<String, Object> A06;

    public C440829d(Resources resources, InterfaceC37861qZ interfaceC37861qZ, C2BN c2bn, C29H c29h, C2DS c2ds, C437627t c437627t, Map map) {
        this.A00 = resources;
        this.A04 = c2ds;
        this.A03 = c29h;
        this.A05 = c437627t;
        this.A01 = interfaceC37861qZ;
        this.A06 = map;
        this.A02 = c2bn;
    }

    @Override // X.InterfaceC40491vZ
    public final Object A77(String str) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC40491vZ
    public final Map A79() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC40491vZ
    public final void AJA(String str, Object obj) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC40491vZ
    public final void AJB(Map map) {
        throw C008403u.createAndThrow();
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass().equals(obj.getClass())) {
                C440829d c440829d = (C440829d) obj;
                if (this.A00 != c440829d.A00 || !C2BI.A00(this.A04, c440829d.A04) || !C2BI.A00(this.A03, c440829d.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A03, AnonymousClass001.A0C(this.A04, AnonymousClass000.A05(this.A00)));
    }
}
