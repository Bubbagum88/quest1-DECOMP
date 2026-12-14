package kotlin;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.07q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07q extends C0Hf {
    public int A00;
    public final C0qP[] A01;

    public C07q(C0qP[] c0qPArr) {
        super(c0qPArr[0]);
        this.A01 = c0qPArr;
        this.A00 = 1;
    }

    public static C07q A00(C0qP c0qP, C0qP c0qP2) {
        C0qP[] c0qPArr;
        boolean z = c0qP instanceof C07q;
        if (z || (c0qP2 instanceof C07q)) {
            ArrayList A0m = AnonymousClass001.A0m();
            if (z) {
                ((C07q) c0qP).A01(A0m);
            } else {
                A0m.add(c0qP);
            }
            if (c0qP2 instanceof C07q) {
                ((C07q) c0qP2).A01(A0m);
            } else {
                A0m.add(c0qP2);
            }
            c0qPArr = (C0qP[]) A0m.toArray(new C0qP[A0m.size()]);
        } else {
            c0qPArr = new C0qP[]{c0qP, c0qP2};
        }
        return new C07q(c0qPArr);
    }

    private final void A01(List<C0qP> list) {
        C0qP[] c0qPArr = this.A01;
        int length = c0qPArr.length;
        for (int i = this.A00 - 1; i < length; i++) {
            C0qP c0qP = c0qPArr[i];
            if (c0qP instanceof C07q) {
                ((C07q) c0qP).A01(list);
            } else {
                list.add(c0qP);
            }
        }
    }

    @Override // kotlin.C0qP
    public final C19p A0U() throws IOException, C0qQ {
        while (true) {
            C19p A0U = ((C0Hf) this).A00.A0U();
            if (A0U != null) {
                return A0U;
            }
            int i = this.A00;
            C0qP[] c0qPArr = this.A01;
            if (i >= c0qPArr.length) {
                return null;
            }
            this.A00 = i + 1;
            ((C0Hf) this).A00 = c0qPArr[i];
        }
    }

    @Override // kotlin.C0qP, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        while (true) {
            ((C0Hf) this).A00.close();
            int i = this.A00;
            C0qP[] c0qPArr = this.A01;
            if (i >= c0qPArr.length) {
                return;
            }
            this.A00 = i + 1;
            ((C0Hf) this).A00 = c0qPArr[i];
        }
    }
}
