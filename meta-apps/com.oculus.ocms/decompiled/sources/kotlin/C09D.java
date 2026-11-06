package kotlin;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.09D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09D extends C0Es {
    public int A00;
    public final C0Tv[] A01;

    public C09D(C0Tv[] c0TvArr) {
        super(c0TvArr[0]);
        this.A01 = c0TvArr;
        this.A00 = 1;
    }

    public static C09D A00(C0Tv c0Tv, C0Tv c0Tv2) {
        C0Tv[] c0TvArr;
        boolean z = c0Tv instanceof C09D;
        if (z || (c0Tv2 instanceof C09D)) {
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            if (z) {
                ((C09D) c0Tv).A01(arrayListA0c);
            } else {
                arrayListA0c.add(c0Tv);
            }
            if (c0Tv2 instanceof C09D) {
                ((C09D) c0Tv2).A01(arrayListA0c);
            } else {
                arrayListA0c.add(c0Tv2);
            }
            c0TvArr = (C0Tv[]) arrayListA0c.toArray(new C0Tv[arrayListA0c.size()]);
        } else {
            c0TvArr = new C0Tv[2];
            AnonymousClass000.A18(c0TvArr, c0Tv, c0Tv2);
        }
        return new C09D(c0TvArr);
    }

    private final void A01(List<C0Tv> list) {
        C0Tv[] c0TvArr = this.A01;
        int length = c0TvArr.length;
        for (int i = this.A00 - 1; i < length; i++) {
            C0Tv c0Tv = c0TvArr[i];
            if (c0Tv instanceof C09D) {
                ((C09D) c0Tv).A01(list);
            } else {
                list.add(c0Tv);
            }
        }
    }

    @Override // kotlin.C0Tv
    public final EnumC04600kS A0V() throws IOException {
        while (true) {
            EnumC04600kS enumC04600kSA0V = ((C0Es) this).A00.A0V();
            if (enumC04600kSA0V != null) {
                return enumC04600kSA0V;
            }
            int i = this.A00;
            C0Tv[] c0TvArr = this.A01;
            if (i >= c0TvArr.length) {
                return null;
            }
            this.A00 = i + 1;
            ((C0Es) this).A00 = c0TvArr[i];
        }
    }

    @Override // kotlin.C0Tv, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        while (true) {
            ((C0Es) this).A00.close();
            int i = this.A00;
            C0Tv[] c0TvArr = this.A01;
            if (i >= c0TvArr.length) {
                return;
            }
            this.A00 = i + 1;
            ((C0Es) this).A00 = c0TvArr[i];
        }
    }
}
