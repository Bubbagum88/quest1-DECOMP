package X;

import android.os.Handler;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.01U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01U {
    public static Handler A07;
    public Runnable A01;
    public boolean A02;
    public final C02L A04 = new AbstractC02680Ne() { // from class: X.0Cz
        @Override // X.AbstractC02680Ne
        public final boolean A03() {
            return false;
        }
    };
    public final C02L A06 = new C02L() { // from class: X.0Nd
        /* JADX WARN: Code restructure failed: missing block: B:4:0x0015, code lost:
        
            if (r9.getY() != r11) goto L6;
         */
        @Override // X.C02L
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final android.view.animation.Animation A00(android.view.View r9, int r10, int r11, int r12, int r13) {
            /*
                r8 = this;
                r3 = r9
                float r1 = r9.getX()
                r4 = r10
                float r0 = (float) r10
                r2 = 0
                int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
                r5 = r11
                if (r0 != 0) goto L17
                float r1 = r9.getY()
                float r0 = (float) r11
                int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
                r1 = 0
                if (r0 == 0) goto L18
            L17:
                r1 = 1
            L18:
                int r0 = r9.getWidth()
                r6 = r12
                r7 = r13
                if (r0 != r12) goto L26
                int r0 = r9.getHeight()
                if (r0 == r13) goto L27
            L26:
                r2 = 1
            L27:
                if (r1 != 0) goto L2d
                if (r2 != 0) goto L2d
                r2 = 0
                return r2
            L2d:
                X.0Nc r2 = new X.0Nc
                r2.<init>(r3, r4, r5, r6, r7)
                return r2
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C02670Nd.A00(android.view.View, int, int, int, int):android.view.animation.Animation");
        }

        @Override // X.C02L
        public final boolean A02() {
            return AnonymousClass000.A1R(this.A01);
        }
    };
    public final C02L A05 = new AbstractC02680Ne() { // from class: X.0Cy
        @Override // X.AbstractC02680Ne
        public final boolean A03() {
            return true;
        }
    };
    public final SparseArray A03 = new SparseArray(0);
    public long A00 = -1;

    public static void A00(View view, C01U c01u) {
        view.setClickable(false);
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            for (int i = 0; i < viewGroup.getChildCount(); i++) {
                A00(viewGroup.getChildAt(i), c01u);
            }
        }
    }

    public final boolean A02(View view) {
        if (view != null) {
            return (this.A02 && view.getParent() != null) || this.A03.get(view.getId()) != null;
        }
        return false;
    }

    public final void A01() {
        C02L c02l = this.A04;
        c02l.A03 = null;
        c02l.A01 = 0;
        c02l.A00 = 0;
        c02l.A02 = null;
        C02L c02l2 = this.A06;
        c02l2.A03 = null;
        c02l2.A01 = 0;
        c02l2.A00 = 0;
        c02l2.A02 = null;
        C02L c02l3 = this.A05;
        c02l3.A03 = null;
        c02l3.A01 = 0;
        c02l3.A00 = 0;
        c02l3.A02 = null;
        this.A01 = null;
        this.A02 = false;
        this.A00 = -1L;
    }
}
