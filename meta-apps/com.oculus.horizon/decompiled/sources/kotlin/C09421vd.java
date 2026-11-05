package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09421vd implements InterfaceC09651wa {
    public C09431ve A00;
    public final C1w6 A01;

    public C09421vd(C1lf c1lf, Integer num, int i, int i2, int i3) {
        C1w6 c1w6 = new C1w6();
        this.A01 = c1w6;
        this.A00 = new C09431ve(new C1w6());
        String strA2j = c1lf.A2j(1003);
        if (strA2j != null && !strA2j.isEmpty()) {
            c1w6.A04 = strA2j;
        }
        if (num != null) {
            c1w6.A00 = num.intValue();
        }
        c1w6.A03 = Integer.valueOf(i);
        c1w6.A02 = i2;
        c1w6.A01 = i3;
        this.A00 = new C09431ve(c1w6);
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            return obj != null && getClass() == obj.getClass() && this.A00.equals(((C09421vd) obj).A00);
        }
        return true;
    }

    public final int hashCode() {
        Object[] objArr = new Object[4];
        objArr[0] = this.A00;
        AnonymousClass000.A1F(objArr, 0);
        objArr[2] = false;
        objArr[3] = 1;
        return Arrays.hashCode(objArr);
    }

    @Override // kotlin.InterfaceC09651wa
    public final C1w3 A3n() {
        return C1w3.VIDEO;
    }
}
