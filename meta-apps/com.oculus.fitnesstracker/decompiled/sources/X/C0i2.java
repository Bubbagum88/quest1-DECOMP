package X;

import android.animation.TimeInterpolator;
import android.animation.ValueAnimator;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0i2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0i2 extends AbstractC07030gz {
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
    public final boolean A0C(X.AbstractC06960gs r9, int r10, int r11, int r12, int r13) {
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
            A01(r8, r9)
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
            X.0i9 r2 = new X.0i9
            r2.<init>(r3, r4, r5, r6, r7)
            r0.add(r2)
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0i2.A0C(X.0gs, int, int, int, int):boolean");
    }

    public static void A01(C0i2 c0i2, AbstractC06960gs abstractC06960gs) {
        if (A0B == null) {
            A0B = new ValueAnimator().getInterpolator();
        }
        abstractC06960gs.itemView.animate().setInterpolator(A0B);
        c0i2.A07(abstractC06960gs);
    }

    public static boolean A04(C07600i8 c07600i8, C0i2 c0i2, AbstractC06960gs abstractC06960gs) {
        if (c07600i8.A04 == abstractC06960gs) {
            c07600i8.A04 = null;
        } else {
            if (c07600i8.A05 != abstractC06960gs) {
                return false;
            }
            c07600i8.A05 = null;
        }
        abstractC06960gs.itemView.setAlpha(1.0f);
        abstractC06960gs.itemView.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        abstractC06960gs.itemView.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        c0i2.A08(abstractC06960gs);
        return true;
    }

    public static void A02(C0i2 c0i2, AbstractC06960gs abstractC06960gs, List list) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C07600i8 c07600i8 = (C07600i8) list.get(size);
            if (A04(c07600i8, c0i2, abstractC06960gs) && c07600i8.A05 == null && c07600i8.A04 == null) {
                list.remove(c07600i8);
            }
        }
    }

    public static final void A03(List list) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                ((AbstractC06960gs) list.get(size)).itemView.animate().cancel();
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
            throw AnonymousClass000.A0I("onAnimationsFinished");
        }
        arrayList.clear();
    }

    public C0i2(int i) {
    }

    public C0i2() {
        this.A09 = AnonymousClass000.A0i();
        this.A06 = AnonymousClass000.A0i();
        this.A08 = AnonymousClass000.A0i();
        this.A07 = AnonymousClass000.A0i();
        this.A01 = AnonymousClass000.A0i();
        this.A05 = AnonymousClass000.A0i();
        this.A03 = AnonymousClass000.A0i();
        this.A00 = AnonymousClass000.A0i();
        this.A04 = AnonymousClass000.A0i();
        this.A0A = AnonymousClass000.A0i();
        this.A02 = AnonymousClass000.A0i();
    }
}
