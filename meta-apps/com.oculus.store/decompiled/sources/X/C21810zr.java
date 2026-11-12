package X;

import java.util.AbstractMap;

/* renamed from: X.0zr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21810zr {
    public final String A00;
    public final boolean A01;
    public final boolean A02;
    public final boolean A03;

    public C21810zr(String str, boolean z, boolean z2, boolean z3) {
        C12060fs.A0P(str, 0);
        this.A00 = str;
        this.A01 = z;
        this.A03 = z2;
        this.A02 = z3;
    }

    public static void A00(String str, AbstractMap abstractMap) {
        abstractMap.put(str, new C21810zr(str, false, false, true));
    }

    public C21810zr() {
        this.A00 = "RNCWebViewModule";
        this.A01 = false;
        this.A03 = false;
        this.A02 = true;
    }
}
