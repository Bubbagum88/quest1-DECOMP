package X;

import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0L4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L4 {
    public static final C0L4 A01 = new C0L4(ImmutableList.of());
    public final ImmutableList<C0JU> A00;

    public C0L4(List<C0JU> list) {
        this.A00 = ImmutableList.A08(list);
    }

    public final boolean A00(int i) {
        int i2 = 0;
        while (true) {
            ImmutableList<C0JU> immutableList = this.A00;
            if (i2 >= immutableList.size()) {
                return false;
            }
            C0JU c0ju = immutableList.get(i2);
            boolean[] zArr = c0ju.A03;
            int length = zArr.length;
            int i3 = 0;
            while (true) {
                if (i3 >= length) {
                    break;
                }
                if (!zArr[i3]) {
                    i3++;
                } else if (c0ju.A01.A02 == i) {
                    return true;
                }
            }
            i2++;
        }
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C0L4) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
