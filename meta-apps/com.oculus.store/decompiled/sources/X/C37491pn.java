package X;

import java.util.List;

/* renamed from: X.1pn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37491pn {
    public List A00 = AnonymousClass000.A0u(5);

    public final String toString() {
        int i;
        StringBuffer stringBuffer = new StringBuffer();
        int i2 = 1;
        while (true) {
            List list = this.A00;
            if (i2 >= list.size()) {
                return stringBuffer.toString();
            }
            stringBuffer.append(list.get(i2));
            if (i2 < list.size() - 1 && ((i = ((C1pv) list.get(i2 + 1)).A01) == 1 || i == 2)) {
                stringBuffer.append('/');
            }
            i2++;
        }
    }
}
