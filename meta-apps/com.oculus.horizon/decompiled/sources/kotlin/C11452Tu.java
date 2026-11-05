package kotlin;

import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Tu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11452Tu extends C11472Tw {
    public int A00;
    public final C0OW[] A01;

    public C11452Tu(C0OW[] c0owArr) {
        super(c0owArr[0]);
        this.A01 = c0owArr;
        this.A00 = 1;
    }

    public static C11452Tu A00(C0OW c0ow, C0OW c0ow2) {
        C0OW[] c0owArr;
        boolean z = c0ow instanceof C11452Tu;
        if (z || (c0ow2 instanceof C11452Tu)) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            if (z) {
                ((C11452Tu) c0ow).A01(arrayListA0j);
            } else {
                arrayListA0j.add(c0ow);
            }
            if (c0ow2 instanceof C11452Tu) {
                ((C11452Tu) c0ow2).A01(arrayListA0j);
            } else {
                arrayListA0j.add(c0ow2);
            }
            c0owArr = (C0OW[]) arrayListA0j.toArray(new C0OW[arrayListA0j.size()]);
        } else {
            c0owArr = new C0OW[2];
            AnonymousClass000.A1I(c0owArr, c0ow, c0ow2);
        }
        return new C11452Tu(c0owArr);
    }

    private final void A01(List<C0OW> list) {
        C0OW[] c0owArr = this.A01;
        int length = c0owArr.length;
        for (int i = this.A00 - 1; i < length; i++) {
            C0OW c0ow = c0owArr[i];
            if (c0ow instanceof C11452Tu) {
                ((C11452Tu) c0ow).A01(list);
            } else {
                list.add(c0ow);
            }
        }
    }

    @Override // kotlin.C0OW
    public final EnumC05350hH A0e() throws IOException {
        while (true) {
            EnumC05350hH enumC05350hHA0e = ((C11472Tw) this).A00.A0e();
            if (enumC05350hHA0e != null) {
                return enumC05350hHA0e;
            }
            int i = this.A00;
            C0OW[] c0owArr = this.A01;
            if (i >= c0owArr.length) {
                return null;
            }
            this.A00 = i + 1;
            ((C11472Tw) this).A00 = c0owArr[i];
        }
    }

    @Override // kotlin.C0OW, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        while (true) {
            ((C11472Tw) this).A00.close();
            int i = this.A00;
            C0OW[] c0owArr = this.A01;
            if (i >= c0owArr.length) {
                return;
            }
            this.A00 = i + 1;
            ((C11472Tw) this).A00 = c0owArr[i];
        }
    }
}
