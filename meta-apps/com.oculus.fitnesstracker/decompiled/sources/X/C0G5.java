package X;

import java.util.Arrays;

/* renamed from: X.0G5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G5 {
    public C0G4 A00;
    public final C0G4 A01;
    public final String A02;

    public static void A00(C0G5 c0g5, Object obj, String str) {
        C0G4 c0g4 = new C0G4();
        c0g5.A00.A02 = c0g4;
        c0g5.A00 = c0g4;
        c0g4.A00 = obj;
        c0g4.A01 = str;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass001.A0N(32);
        A0N.append(this.A02);
        A0N.append('{');
        String str = "";
        for (C0G4 c0g4 = this.A01.A02; c0g4 != null; c0g4 = c0g4.A02) {
            Object obj = c0g4.A00;
            A0N.append(str);
            if (c0g4.A01 != null) {
                A0N.append(c0g4.A01);
                A0N.append('=');
            }
            if (obj == null || !obj.getClass().isArray()) {
                A0N.append(obj);
            } else {
                String deepToString = Arrays.deepToString(new Object[]{obj});
                A0N.append((CharSequence) deepToString, 1, deepToString.length() - 1);
            }
            str = ", ";
        }
        return AnonymousClass000.A0S(A0N);
    }

    public C0G5(String str) {
        C0G4 c0g4 = new C0G4();
        this.A01 = c0g4;
        this.A00 = c0g4;
        this.A02 = str;
    }

    public final void A01(String str, boolean z) {
        A00(this, String.valueOf(z), str);
    }
}
