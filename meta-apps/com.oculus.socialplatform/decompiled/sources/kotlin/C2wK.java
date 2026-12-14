package kotlin;

import android.graphics.drawable.Drawable;
import android.os.Handler;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2wK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wK extends C2wR implements C2vB<C2h2<C2vF>> {
    public static final AbstractC14202xJ A0E;
    public static final Handler A0F = C1Gc.A0K();
    public long A01;

    @Nullable
    @VisibleForTesting
    public C2h2<C2vF> A02;

    @Nullable
    public InterfaceC13572vl<C2h2<C2vF>> A03;

    @Nullable
    public C2vr A04;

    @Nullable
    public C2wJ A05;

    @Nullable
    public Object A06;

    @Nullable
    public Runnable A07;
    public boolean A08;
    public final C14172xG A0C;
    public final C2wH A0A = new C2wH();
    public final Runnable A0D = new Runnable() { // from class: X.2xM
        public static final String __redex_internal_original_name = "FrescoDrawable2Impl$1";

        @Override // java.lang.Runnable
        public final void run() {
            C2wK c2wK = C2wK.this;
            C2wK.A0E.A01(c2wK);
            C2wR.A00(c2wK);
        }
    };
    public final C14012wv A09 = new C14012wv(C13992wt.A00, C59X.A01);
    public final C2vE A0B = new C13282uj(this);
    public int A00 = 1;

    public final synchronized long A0A() {
        return this.A01;
    }

    @Override // kotlin.C2wR, java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        A0E.A00(this);
        this.A01 = 0L;
        super.close();
        ((C13812wa) this).A04 = 2;
        int[] iArr = super.A09;
        Arrays.fill(iArr, 0);
        iArr[0] = 255;
        int[] iArr2 = super.A08;
        Arrays.fill(iArr2, 0);
        iArr2[0] = 255;
        boolean[] zArr = super.A0A;
        Arrays.fill(zArr, false);
        zArr[0] = true;
        invalidateSelf();
        this.A09.A01(C13992wt.A00);
        C2h2<C2vF> c2h2 = this.A02;
        if (c2h2 != null) {
            c2h2.close();
        }
        this.A02 = null;
        this.A05 = null;
        InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl = this.A03;
        if (interfaceC13572vl != null) {
            interfaceC13572vl.A1u();
        }
        this.A03 = null;
        this.A08 = false;
        this.A04 = null;
        this.A00 = 1;
    }

    /* JADX WARN: Incorrect return type in method signature: (Landroid/graphics/drawable/Drawable;LX/2h2<LX/2vF;>;)Landroid/graphics/drawable/Drawable; */
    @Nullable
    public final void A0B(@Nullable Drawable drawable, @Nullable C2h2 c2h2) {
        A0E.A00(this);
        C14012wv c14012wv = this.A09;
        if (drawable != c14012wv) {
            c14012wv.A01(C13992wt.A00);
        }
        C2h2<C2vF> c2h22 = this.A02;
        if (c2h22 != null) {
            c2h22.close();
        }
        this.A02 = C2h2.A00(c2h2);
        A03(drawable, 1);
    }

    @Override // kotlin.C2vB
    public final void onFailure(InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
        C2vr c2vr;
        C2wJ c2wJ;
        if (interfaceC13572vl != this.A03 || (c2vr = this.A04) == null || (c2wJ = this.A05) == null) {
            return;
        }
        c2wJ.A02(interfaceC13572vl, c2vr, this);
    }

    @Override // kotlin.C2vB
    public final void onNewResult(InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
        C2vr c2vr;
        C2wJ c2wJ;
        if (interfaceC13572vl != this.A03 || (c2vr = this.A04) == null || (c2wJ = this.A05) == null || interfaceC13572vl == null || !interfaceC13572vl.A4r()) {
            return;
        }
        C2h2<C2vF> A4D = interfaceC13572vl.A4D();
        try {
            if (C2h2.A02(A4D)) {
                C2wJ.A01(A4D, interfaceC13572vl, c2vr, this, false);
            } else {
                c2wJ.A02(interfaceC13572vl, c2vr, this);
            }
        } finally {
            if (A4D != null) {
                A4D.close();
            }
        }
    }

    @Override // kotlin.C2vB
    public final void onProgressUpdate(InterfaceC13572vl<C2h2<C2vF>> interfaceC13572vl) {
        if (interfaceC13572vl != this.A03 || this.A04 == null || this.A05 == null) {
            return;
        }
        boolean A5I = interfaceC13572vl.A5I();
        float A43 = interfaceC13572vl.A43();
        if (A5I) {
            return;
        }
        A08(A43);
    }

    static {
        AbstractC14202xJ abstractC14202xJ;
        synchronized (AbstractC14202xJ.class) {
            abstractC14202xJ = AbstractC14202xJ.A00;
            if (abstractC14202xJ == null) {
                abstractC14202xJ = new C13962wq();
                AbstractC14202xJ.A00 = abstractC14202xJ;
            }
        }
        A0E = abstractC14202xJ;
    }

    public C2wK(C14172xG c14172xG) {
        this.A0C = c14172xG;
    }

    @Override // kotlin.InterfaceC14282xR
    public final void A7m() {
        close();
    }
}
