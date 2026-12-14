package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Bd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Bd {
    public final List<C0pw> A00;

    public final C1Bd A00(C59N c59n) {
        JsonDeserializer<Object> A0N;
        List<C0pw> list = this.A00;
        ArrayList A0o = AnonymousClass001.A0o(list);
        for (C0pw c0pw : list) {
            C0pw A05 = c0pw.A05(c59n.A01(c0pw.A0D()));
            JsonDeserializer<Object> A02 = A05.A02();
            if (A02 != null && (A0N = A02.A0N(c59n)) != A02) {
                A05 = A05.A04(A0N);
            }
            A0o.add(A05);
        }
        return new C1Bd(A0o);
    }

    public final void A01(C0qG c0qG, C1sM c1sM, Object obj) throws IOException, C19n {
        List<C0pw> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C0pw c0pw = list.get(i);
            C0qP A0g = c1sM.A0g();
            A0g.A0U();
            c0pw.A0G(obj, A0g, c0qG);
        }
    }

    public C1Bd(List<C0pw> list) {
        this.A00 = list;
    }

    public C1Bd() {
        this.A00 = AnonymousClass001.A0m();
    }
}
