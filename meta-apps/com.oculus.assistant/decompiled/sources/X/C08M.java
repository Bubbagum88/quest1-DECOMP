package X;

import android.view.View;
import java.util.Arrays;

/* renamed from: X.08M, reason: invalid class name */
/* loaded from: classes.dex */
public class C08M {
    public static final C08O A01 = new C08K().A00.A00().A00.A03().A00.A04().A00.A05();
    public final C08O A00;

    public AnonymousClass076 A02() {
        return null;
    }

    public void A07(View view) {
    }

    public void A08(C08O c08o) {
    }

    public void A09(C04L[] c04lArr) {
    }

    public boolean A0A() {
        return false;
    }

    public boolean A0B() {
        return false;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C08M)) {
            return false;
        }
        C08M c08m = (C08M) obj;
        return A0A() == c08m.A0A() && A0B() == c08m.A0B() && C04J.A00(A01(), c08m.A01()) && C04J.A00(A00(), c08m.A00()) && C04J.A00(A02(), c08m.A02());
    }

    public C08O A06(int i, int i2, int i3, int i4) {
        return A01;
    }

    public C08M(C08O c08o) {
        this.A00 = c08o;
    }

    public C04L A00() {
        return C04L.A04;
    }

    public C04L A01() {
        return C04L.A04;
    }

    public C08O A03() {
        return this.A00;
    }

    public C08O A04() {
        return this.A00;
    }

    public C08O A05() {
        return this.A00;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Boolean.valueOf(A0A()), Boolean.valueOf(A0B()), A01(), A00(), A02()});
    }
}
