package X;

import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0Z4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z4 extends C0XL {
    public final ImmutableList<String> A00;
    public final String A01;

    public C0Z4(String str, String str2, List<String> list) {
        super(str);
        C0PR.A03(!list.isEmpty());
        this.A01 = str2;
        ImmutableList<String> immutableListA08 = ImmutableList.A08(list);
        this.A00 = immutableListA08;
        immutableListA08.get(0);
    }

    public static List<Integer> A00(String str) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        try {
            int length = str.length();
            if (length >= 10) {
                AnonymousClass000.A1R(arrayListA0t, AnonymousClass001.A0G(str, 0, 4));
                AnonymousClass000.A1R(arrayListA0t, AnonymousClass001.A0G(str, 5, 7));
                AnonymousClass000.A1R(arrayListA0t, AnonymousClass001.A0G(str, 8, 10));
                return arrayListA0t;
            }
            if (length >= 7) {
                AnonymousClass000.A1R(arrayListA0t, AnonymousClass001.A0G(str, 0, 4));
                AnonymousClass000.A1R(arrayListA0t, AnonymousClass001.A0G(str, 5, 7));
                return arrayListA0t;
            }
            if (length >= 4) {
                AnonymousClass000.A1R(arrayListA0t, AnonymousClass001.A0G(str, 0, 4));
            }
            return arrayListA0t;
        } catch (NumberFormatException unused) {
            return AnonymousClass000.A0t();
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0Z4 c0z4 = (C0Z4) obj;
                if (!AbstractC006402v.A00(super.A00, ((C0XL) c0z4).A00) || !AbstractC006402v.A00(this.A01, c0z4.A01) || !this.A00.equals(c0z4.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, (AnonymousClass002.A0E(super.A00) + AnonymousClass002.A0G(this.A01)) * 31);
    }

    @Override // X.C0XL
    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(super.A00);
        sbA0l.append(": description=");
        sbA0l.append(this.A01);
        sbA0l.append(": values=");
        return AnonymousClass001.A0f(this.A00, sbA0l);
    }
}
