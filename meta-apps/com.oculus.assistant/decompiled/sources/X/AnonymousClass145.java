package X;

import java.util.List;

/* renamed from: X.145, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass145 {
    public final long A00() {
        int length;
        if (this instanceof AnonymousClass143) {
            length = 0;
        } else {
            if (this instanceof C132213h) {
                C132213h c132213h = (C132213h) this;
                C13a c13a = new C13a();
                List list = c132213h.A00;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (i > 0) {
                        c13a.A08(38);
                    }
                    c13a.A0D(C0S9.A0j(list, i));
                    c13a.A08(61);
                    c13a.A0D(C0S9.A0j(c132213h.A01, i));
                }
                long j = c13a.A00;
                c13a.A07();
                return j;
            }
            length = ((C10Q) this).A01.length;
        }
        return length;
    }
}
