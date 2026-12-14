package X;

import java.util.List;

/* renamed from: X.1Os, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1Os {
    List A2d(int maxLimit);

    List A3a();

    List A3c();

    C1PJ A3i(String id);

    C16691Ny A49(String id);

    int A4u(String id, long startTime);

    void A7g(C148715a id, String output);

    int A7r(C1PJ state, String... ids);

    static void A00(C1PJ c1pj, C1Os c1Os, String str) {
        c1Os.A7r(c1pj, str);
    }
}
