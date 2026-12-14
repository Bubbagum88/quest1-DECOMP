package X;

import java.util.Arrays;

/* renamed from: X.0qC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01030qC {
    public String A00;
    public C01040qD A01;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C01030qC)) {
            return false;
        }
        C01030qC c01030qC = (C01030qC) obj;
        return this.A01.equals(c01030qC.A01) && this.A00.equals(c01030qC.A00);
    }

    public final int hashCode() {
        return Arrays.deepHashCode(new Object[]{this.A01, this.A00});
    }

    public C01030qC(String str, C01040qD c01040qD) {
        this.A01 = c01040qD;
        this.A00 = str;
    }

    public C01030qC() {
        this.A01 = new C01040qD();
        this.A00 = "";
    }
}
