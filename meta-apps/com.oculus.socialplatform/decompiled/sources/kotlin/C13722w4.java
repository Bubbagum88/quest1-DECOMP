package kotlin;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.2w4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13722w4 extends C2wB<C2h2<C2vF>, InterfaceC13752w7> {
    public C2UC A00;
    public C0Nr<InterfaceC13572vl<C2h2<C2vF>>> A01;
    public C2w8 A02;

    @GuardedBy("this")
    @Nullable
    public C2vU A03;

    @Nullable
    public C12842th A04;
    public boolean A05;
    public final C2wF A06;

    @Nullable
    public final C2jN<C2UC, C2vF> A07;
    public final Resources A08;

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static C14012wv A00(@Nullable Drawable drawable) {
        if (drawable == 0) {
            return null;
        }
        if (drawable instanceof C14012wv) {
            return (C14012wv) drawable;
        }
        if (drawable instanceof InterfaceC14242xN) {
            return A00(((InterfaceC14242xN) drawable).A3G());
        }
        if (!(drawable instanceof C14352xZ)) {
            return null;
        }
        C14352xZ c14352xZ = (C14352xZ) drawable;
        int length = c14352xZ.A04.length;
        for (int i = 0; i < length; i++) {
            C14012wv A00 = A00(c14352xZ.A02(i));
            if (A00 != null) {
                return A00;
            }
        }
        return null;
    }

    public final synchronized void A0B(C2vU c2vU) {
        C2vU c2vU2 = this.A03;
        if (c2vU2 instanceof C13382ut) {
            C13382ut c13382ut = (C13382ut) c2vU2;
            synchronized (c13382ut) {
                c13382ut.A00.add(c2vU);
            }
        } else if (c2vU2 != null) {
            this.A03 = new C13382ut(c2vU2, c2vU);
        } else {
            this.A03 = c2vU;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:61:0x00cb, code lost:
    
        if (r4 != 0) goto L60;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00b9 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r0v18, types: [android.graphics.Bitmap] */
    /* JADX WARN: Type inference failed for: r0v21, types: [int] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(@javax.annotation.Nullable kotlin.C13722w4 r5, kotlin.C2vF r6) {
        /*
            Method dump skipped, instructions count: 262
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C13722w4.A01(X.2w4, X.2vF):void");
    }

    public C13722w4(Resources resources, AbstractC14202xJ abstractC14202xJ, C2jN c2jN, Executor executor) {
        super(abstractC14202xJ, executor);
        this.A08 = resources;
        this.A06 = new C2wF(resources);
        this.A07 = c2jN;
    }

    @Override // kotlin.C2wB, kotlin.InterfaceC14302xT
    public final void A8h(@Nullable InterfaceC13772wA interfaceC13772wA) {
        super.A8h(interfaceC13772wA);
        A01(this, null);
    }

    @Override // kotlin.C2wB
    public final String toString() {
        C0Nm A00 = C0Nn.A00(this);
        C0Nm.A00(A00, super.toString(), "super");
        C0Nm.A00(A00, this.A01, "dataSourceSupplier");
        return A00.toString();
    }
}
