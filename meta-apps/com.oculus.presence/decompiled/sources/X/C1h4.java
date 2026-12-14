package X;

import java.util.Arrays;

/* renamed from: X.1h4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1h4 {
    public final C04051hI A00;
    public final int A01;
    public final InterfaceC04451iM A02;
    public final String A03;

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (obj != this) {
                if (obj instanceof C1h4) {
                    C1h4 c1h4 = (C1h4) obj;
                    if (!C1Ye.A00(this.A00, c1h4.A00) || !C1Ye.A00(this.A02, c1h4.A02) || !C1Ye.A00(this.A03, c1h4.A03)) {
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final int hashCode() {
        return this.A01;
    }

    public C1h4(InterfaceC04451iM interfaceC04451iM, C04051hI c04051hI, String str) {
        this.A00 = c04051hI;
        this.A02 = interfaceC04451iM;
        this.A03 = str;
        this.A01 = Arrays.hashCode(new Object[]{c04051hI, interfaceC04451iM, str});
    }
}
