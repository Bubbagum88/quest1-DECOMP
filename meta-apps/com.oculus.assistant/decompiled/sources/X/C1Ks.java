package X;

import android.animation.TimeInterpolator;
import android.animation.ValueAnimator;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Ks, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ks extends AbstractC15551Kx {
    public static TimeInterpolator A0B;
    public ArrayList A00;
    public ArrayList A01;
    public ArrayList A02;
    public ArrayList A03;
    public ArrayList A04;
    public ArrayList A05;
    public ArrayList A06;
    public ArrayList A07;
    public ArrayList A08;
    public ArrayList A09;
    public ArrayList A0A;

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002a, code lost:
    
        if (r1 != 0) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0C(X.C1L6 r9, int r10, int r11, int r12, int r13) {
        /*
            r8 = this;
            r3 = r9
            android.view.View r2 = r9.itemView
            float r0 = r2.getTranslationX()
            int r0 = (int) r0
            int r4 = r10 + r0
            android.view.View r0 = r9.itemView
            float r0 = r0.getTranslationY()
            int r0 = (int) r0
            int r5 = r11 + r0
            A00(r8, r9)
            r6 = r12
            int r0 = r12 - r4
            r7 = r13
            int r1 = r13 - r5
            if (r0 != 0) goto L25
            if (r1 != 0) goto L2c
            r8.A08(r9)
            r0 = 0
            return r0
        L25:
            int r0 = -r0
            float r0 = (float) r0
            r2.setTranslationX(r0)
            if (r1 == 0) goto L31
        L2c:
            int r0 = -r1
            float r0 = (float) r0
            r2.setTranslationY(r0)
        L31:
            java.util.ArrayList r0 = r8.A08
            X.1Kv r2 = new X.1Kv
            r2.<init>(r3, r4, r5, r6, r7)
            r0.add(r2)
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Ks.A0C(X.1L6, int, int, int, int):boolean");
    }

    public static void A00(C1Ks c1Ks, C1L6 c1l6) {
        if (A0B == null) {
            A0B = new ValueAnimator().getInterpolator();
        }
        c1l6.itemView.animate().setInterpolator(A0B);
        c1Ks.A07(c1l6);
    }

    public static boolean A03(C15521Ku c15521Ku, C1Ks c1Ks, C1L6 c1l6) {
        if (c15521Ku.A04 == c1l6) {
            c15521Ku.A04 = null;
        } else {
            if (c15521Ku.A05 != c1l6) {
                return false;
            }
            c15521Ku.A05 = null;
        }
        c1l6.itemView.setAlpha(1.0f);
        c1l6.itemView.setTranslationX(RecyclerView.DECELERATION_RATE);
        c1l6.itemView.setTranslationY(RecyclerView.DECELERATION_RATE);
        c1Ks.A08(c1l6);
        return true;
    }

    public C1Ks() {
        this.A09 = AnonymousClass000.A0R();
        this.A06 = AnonymousClass000.A0R();
        this.A08 = AnonymousClass000.A0R();
        this.A07 = AnonymousClass000.A0R();
        this.A01 = AnonymousClass000.A0R();
        this.A05 = AnonymousClass000.A0R();
        this.A03 = AnonymousClass000.A0R();
        this.A00 = AnonymousClass000.A0R();
        this.A04 = AnonymousClass000.A0R();
        this.A0A = AnonymousClass000.A0R();
        this.A02 = AnonymousClass000.A0R();
    }

    public static void A01(C1Ks c1Ks, C1L6 c1l6, List list) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C15521Ku c15521Ku = (C15521Ku) list.get(size);
            if (A03(c15521Ku, c1Ks, c1l6) && c15521Ku.A05 == null && c15521Ku.A04 == null) {
                list.remove(c15521Ku);
            }
        }
    }

    public static final void A02(List list) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((C1L6) list.get(size)).itemView.animate().cancel();
            }
        }
    }

    public final void A0B() {
        if (A09()) {
            return;
        }
        ArrayList arrayList = super.A05;
        if (0 < arrayList.size()) {
            arrayList.get(0);
            throw AnonymousClass000.A0B("onAnimationsFinished");
        }
        arrayList.clear();
    }

    public C1Ks(int i) {
    }
}
