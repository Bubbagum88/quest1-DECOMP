package kotlin;

import java.util.Arrays;
import javax.annotation.Nullable;

/* renamed from: X.0Nm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Nm {
    public C02470Nl A00;
    public final C02470Nl A01;
    public final String A02;

    public static void A00(C0Nm c0Nm, @Nullable Object obj, String str) {
        C02470Nl c02470Nl = new C02470Nl();
        c0Nm.A00.A02 = c02470Nl;
        c0Nm.A00 = c02470Nl;
        c02470Nl.A00 = obj;
        c02470Nl.A01 = str;
    }

    public final String toString() {
        StringBuilder A06 = AnonymousClass002.A06(32);
        A06.append(this.A02);
        A06.append('{');
        String str = "";
        for (C02470Nl c02470Nl = this.A01.A02; c02470Nl != null; c02470Nl = c02470Nl.A02) {
            Object obj = c02470Nl.A00;
            A06.append(str);
            if (c02470Nl.A01 != null) {
                A06.append(c02470Nl.A01);
                A06.append('=');
            }
            if (obj == null || !obj.getClass().isArray()) {
                A06.append(obj);
            } else {
                String deepToString = Arrays.deepToString(new Object[]{obj});
                A06.append((CharSequence) deepToString, 1, deepToString.length() - 1);
            }
            str = ", ";
        }
        return AnonymousClass001.A0c(A06);
    }

    public C0Nm(String str) {
        C02470Nl c02470Nl = new C02470Nl();
        this.A01 = c02470Nl;
        this.A00 = c02470Nl;
        this.A02 = str;
    }

    public final void A01(String str, boolean z) {
        A00(this, String.valueOf(z), str);
    }
}
