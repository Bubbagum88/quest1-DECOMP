package X;

import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1Jz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15401Jz {
    public static int A05;
    public int A00;
    public int A01;
    public ArrayList A03 = AnonymousClass000.A0R();
    public ArrayList A02 = null;
    public int A04 = -1;

    public final int A00(C1K1 c1k1, int i) {
        int A00;
        C15391Jy c15391Jy;
        ArrayList arrayList = this.A03;
        if (arrayList.size() == 0) {
            return 0;
        }
        C15291Jn c15291Jn = (C15291Jn) C0S9.A0H(arrayList, 0).A0h;
        c1k1.A0B();
        c15291Jn.A0M(c1k1, false);
        for (int i2 = 0; i2 < arrayList.size(); i2++) {
            C0S9.A0H(arrayList, i2).A0M(c1k1, false);
        }
        if (i == 0) {
            if (c15291Jn.A00 > 0) {
                C15351Ju.A00(c1k1, c15291Jn, arrayList, 0);
            }
        } else if (c15291Jn.A04 > 0) {
            C15351Ju.A00(c1k1, c15291Jn, arrayList, 1);
        }
        try {
            c1k1.A0A();
        } catch (Exception e) {
            e.printStackTrace();
        }
        this.A02 = AnonymousClass000.A0R();
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            final C15281Jm A0H = C0S9.A0H(arrayList, i3);
            this.A02.add(new Object(A0H, this) { // from class: X.1KK
                public WeakReference A00;
                public final /* synthetic */ C15401Jz A01;

                {
                    this.A01 = this;
                    this.A00 = new WeakReference(A0H);
                }
            });
        }
        if (i == 0) {
            A00 = C1K1.A00(c15291Jn.A0e);
            c15391Jy = c15291Jn.A0f;
        } else {
            A00 = C1K1.A00(c15291Jn.A0g);
            c15391Jy = c15291Jn.A0a;
        }
        int A002 = C1K1.A00(c15391Jy);
        c1k1.A0B();
        return A002 - A00;
    }

    public final void A01(C15401Jz c15401Jz, int i) {
        Iterator it = this.A03.iterator();
        while (it.hasNext()) {
            C15281Jm c15281Jm = (C15281Jm) it.next();
            ArrayList arrayList = c15401Jz.A03;
            if (!arrayList.contains(c15281Jm)) {
                arrayList.add(c15281Jm);
            }
            int i2 = c15401Jz.A00;
            if (i == 0) {
                c15281Jm.A07 = i2;
            } else {
                c15281Jm.A0X = i2;
            }
        }
        this.A04 = c15401Jz.A00;
    }

    public final void A02(ArrayList arrayList) {
        int size = this.A03.size();
        if (this.A04 == -1 || size <= 0) {
            if (size == 0) {
                arrayList.remove(this);
            }
        } else {
            for (int i = 0; i < arrayList.size(); i++) {
                C15401Jz c15401Jz = (C15401Jz) arrayList.get(i);
                if (this.A04 == c15401Jz.A00) {
                    A01(c15401Jz, this.A01);
                }
            }
        }
    }

    public C15401Jz(int i) {
        this.A00 = -1;
        this.A01 = 0;
        int i2 = A05;
        A05 = i2 + 1;
        this.A00 = i2;
        this.A01 = i;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = this.A01;
        A0L.append(i == 0 ? "Horizontal" : i == 1 ? "Vertical" : "Both");
        A0L.append(" [");
        A0L.append(this.A00);
        String A0G = AnonymousClass000.A0G("] <", A0L);
        Iterator it = this.A03.iterator();
        while (it.hasNext()) {
            A0G = AnonymousClass002.A07(A0G, " ", ((C15281Jm) it.next()).A0n);
        }
        return AnonymousClass002.A02(A0G, " >");
    }
}
