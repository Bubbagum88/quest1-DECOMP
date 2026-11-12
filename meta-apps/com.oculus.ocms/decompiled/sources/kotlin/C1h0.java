package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.1h0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1h0 {
    public final long A00() throws IOException {
        int length;
        if (this instanceof C07241hy) {
            length = ((C07241hy) this).A00;
        } else {
            if (this instanceof C05301Uu) {
                C05301Uu c05301Uu = (C05301Uu) this;
                C09n c09n = new C09n();
                List<String> list = c05301Uu.A00;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (i > 0) {
                        c09n.A0B(38);
                    }
                    c09n.A0H(C04790l0.A0q(list, i));
                    c09n.A0B(61);
                    c09n.A0H(C04790l0.A0q(c05301Uu.A01, i));
                }
                long j = c09n.A00;
                c09n.A0A();
                return j;
            }
            if (this instanceof C1dX) {
                return ((C1dX) this).A01.length();
            }
            length = ((C05291Ut) this).A01.length;
        }
        return length;
    }
}
