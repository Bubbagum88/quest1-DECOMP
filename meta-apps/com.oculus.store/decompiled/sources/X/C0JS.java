package X;

import java.util.HashMap;
import java.util.UUID;

/* renamed from: X.0JS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JS {
    public boolean A03;
    public final HashMap<String, String> A06 = AnonymousClass000.A0w();
    public UUID A02 = AbstractC06540Rb.A04;
    public InterfaceC05100Lj A00 = C0RM.A03;
    public int[] A05 = new int[0];
    public boolean A04 = true;
    public InterfaceC04590Jk A01 = new C0JR(-1);

    public final C0RF A00(C0QY c0qy) {
        UUID uuid = this.A02;
        InterfaceC05100Lj interfaceC05100Lj = this.A00;
        HashMap<String, String> map = this.A06;
        boolean z = this.A03;
        return new C0RF(interfaceC05100Lj, c0qy, this.A01, map, uuid, this.A05, z, this.A04);
    }

    public final void A01(int... iArr) {
        for (int i : iArr) {
            boolean z = true;
            if (i != 2 && i != 1) {
                z = false;
            }
            C0PR.A03(z);
        }
        this.A05 = (int[]) iArr.clone();
    }
}
