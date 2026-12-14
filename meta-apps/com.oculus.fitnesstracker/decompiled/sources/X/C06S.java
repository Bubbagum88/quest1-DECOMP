package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.06S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06S extends C0AZ {
    public int A00;
    public final C0MK[] A01;

    public C06S(C0MK[] c0mkArr) {
        super(c0mkArr[0]);
        this.A01 = c0mkArr;
        this.A00 = 1;
    }

    public static C06S A00(C0MK c0mk, C0MK c0mk2) {
        C0MK[] c0mkArr;
        boolean z = c0mk instanceof C06S;
        if (z || (c0mk2 instanceof C06S)) {
            ArrayList A0i = AnonymousClass000.A0i();
            if (z) {
                ((C06S) c0mk).A01(A0i);
            } else {
                A0i.add(c0mk);
            }
            if (c0mk2 instanceof C06S) {
                ((C06S) c0mk2).A01(A0i);
            } else {
                A0i.add(c0mk2);
            }
            c0mkArr = (C0MK[]) A0i.toArray(new C0MK[A0i.size()]);
        } else {
            c0mkArr = new C0MK[]{c0mk, c0mk2};
        }
        return new C06S(c0mkArr);
    }

    private final void A01(List list) {
        C0MK[] c0mkArr = this.A01;
        int length = c0mkArr.length;
        for (int i = this.A00 - 1; i < length; i++) {
            C0MK c0mk = c0mkArr[i];
            if (c0mk instanceof C06S) {
                ((C06S) c0mk).A01(list);
            } else {
                list.add(c0mk);
            }
        }
    }

    @Override // X.C0MK
    public final EnumC05110bw A0Z() {
        while (true) {
            EnumC05110bw A0Z = ((C0AZ) this).A00.A0Z();
            if (A0Z != null) {
                return A0Z;
            }
            int i = this.A00;
            C0MK[] c0mkArr = this.A01;
            if (i >= c0mkArr.length) {
                return null;
            }
            this.A00 = i + 1;
            ((C0AZ) this).A00 = c0mkArr[i];
        }
    }

    @Override // X.C0MK, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        while (true) {
            ((C0AZ) this).A00.close();
            int i = this.A00;
            C0MK[] c0mkArr = this.A01;
            if (i >= c0mkArr.length) {
                return;
            }
            this.A00 = i + 1;
            ((C0AZ) this).A00 = c0mkArr[i];
        }
    }
}
