package X;

import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Nu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05700Nu {
    public final int A00;
    public final C0PM A01;
    public final CopyOnWriteArrayList<C05650No> A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/CopyOnWriteArrayList<LX/0No;>;ILX/0PM;)V */
    public C05700Nu(C0PM c0pm, CopyOnWriteArrayList copyOnWriteArrayList, int i) {
        this.A02 = copyOnWriteArrayList;
        this.A00 = i;
        this.A01 = c0pm;
    }

    public final void A00(int i, long j, long j2) {
        C05740Ny c05740Ny = new C05740Ny(null, null, 1, i, 3, Util.A0E(j), Util.A0E(j2));
        C0PM c0pm = this.A01;
        c0pm.getClass();
        A06(new C52522fz(c0pm, c05740Ny, this, 2));
    }

    public final void A01(C0SU c0su, C0H9 c0h9, IOException iOException, Object obj, int i, int i2, int i3, long j, long j2, boolean z) {
        A06(new C05730Nx(c0h9, new C05740Ny(c0su, obj, i, i2, i3, Util.A0E(j), Util.A0E(j2)), this, iOException, z));
    }

    public final void A02(C0SU c0su, C0H9 c0h9, Object obj, int i, int i2, int i3, int i4, long j, long j2) {
        A06(new C05750Nz(c0h9, new C05740Ny(c0su, obj, i, i2, i3, Util.A0E(j), Util.A0E(j2)), this, i4));
    }

    public final void A03(C0SU c0su, C0H9 c0h9, Object obj, int i, int i2, int i3, long j, long j2) {
        A06(new C52522fz(c0h9, new C05740Ny(c0su, obj, i, i2, i3, Util.A0E(j), Util.A0E(j2)), this, 1));
    }

    public final void A04(C0SU c0su, C0H9 c0h9, Object obj, int i, int i2, int i3, long j, long j2) {
        A06(new C52522fz(c0h9, new C05740Ny(c0su, obj, i, i2, i3, Util.A0E(j), Util.A0E(j2)), this, 0));
    }

    public final void A05(C0SU c0su, Object obj, int i, int i2, long j) {
        A06(new C0O1(new C05740Ny(c0su, obj, 1, i, i2, Util.A0E(j), -9223372036854775807L), this));
    }

    public final void A06(final C0KZ<C0O0> c0kz) {
        Iterator<C05650No> it = this.A02.iterator();
        while (it.hasNext()) {
            C05650No next = it.next();
            final C0O0 c0o0 = next.A01;
            Util.A0P(next.A00, new Runnable() { // from class: X.0O8
                public static final String __redex_internal_original_name = "MediaSourceEventListener$EventDispatcher$$ExternalSyntheticLambda6";

                @Override // java.lang.Runnable
                public final void run() {
                    c0kz.accept(c0o0);
                }
            });
        }
    }

    public final void A07(C0H9 c0h9, int i) {
        A03(null, c0h9, null, i, -1, 0, -9223372036854775807L, -9223372036854775807L);
    }

    public final void A08(C0H9 c0h9, int i) {
        A04(null, c0h9, null, i, -1, 0, -9223372036854775807L, -9223372036854775807L);
    }

    public final void A09(C0H9 c0h9, int i, int i2) {
        A02(null, c0h9, null, i, -1, 0, i2, -9223372036854775807L, -9223372036854775807L);
    }

    public final void A0A(C0H9 c0h9, IOException iOException, int i, boolean z) {
        A01(null, c0h9, iOException, null, i, -1, 0, -9223372036854775807L, -9223372036854775807L, z);
    }

    public C05700Nu() {
        this(null, new CopyOnWriteArrayList(), 0);
    }
}
