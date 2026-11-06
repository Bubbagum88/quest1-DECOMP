package com.facebook.react.panelapp.ocherovideoplayer.controls;

import X.AbstractC11960fg;
import X.AbstractC30911e2;
import X.AnonymousClass130;
import X.C06050Pd;
import X.C06640Rn;
import X.C0O9;
import X.C0OC;
import X.C10100cR;
import X.C11220eP;
import X.C11580ez;
import X.C11820fR;
import X.C11870fX;
import X.C11890fZ;
import X.C11970fh;
import X.C12060fs;
import X.C12780hR;
import X.C14540ks;
import X.C16270oN;
import X.C1VU;
import X.C31671fY;
import X.C31781fj;
import X.C36021nD;
import X.InterfaceC06060Pe;
import X.InterfaceC11790fN;
import X.InterfaceC16980pn;
import X.ViewOnClickListenerC52322ff;
import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.SeekBar;
import com.oculus.ocui.view.button.OCButton;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class OCHeroMediaControlsContainerView extends FrameLayout {
    public boolean A00;
    public int A01;
    public boolean A02;
    public final C11820fR A03;
    public final InterfaceC11790fN A04;
    public final C11580ez A05;
    public final InterfaceC16980pn A06;

    public OCHeroMediaControlsContainerView(Context context) {
        super(context);
        this.A01 = -1;
        this.A02 = true;
        this.A00 = true;
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(context);
        C12060fs.A0L(layoutInflaterFrom);
        C11820fR c11820fR = new C11820fR(layoutInflaterFrom);
        this.A03 = c11820fR;
        C11580ez c11580ez = new C11580ez(c11820fR);
        this.A05 = c11580ez;
        C11970fh c11970fhA01 = AbstractC11960fg.A01(new C31671fY(null));
        this.A04 = c11970fhA01;
        this.A06 = new C36021nD(new C12780hR(this, 6));
        addView(c11580ez.A00.A07);
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(this, null, 12);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, anonymousClass130, c11970fhA01);
    }

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x00e4: INVOKE (r4 I:X.1eK), (r0 I:java.util.concurrent.CancellationException) INTERFACE call: X.1eK.A2P(java.util.concurrent.CancellationException):void A[MD:(java.util.concurrent.CancellationException):void (m)], block:B:44:0x00e4 */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x006b A[Catch: all -> 0x00ce, TryCatch #1 {all -> 0x00ce, blocks: (B:19:0x0060, B:20:0x0063, B:22:0x006b, B:23:0x008f, B:16:0x0049, B:24:0x0092, B:25:0x0097, B:26:0x0098, B:31:0x00bf, B:27:0x00a0, B:28:0x00a8, B:29:0x00b0, B:30:0x00b8, B:33:0x00c8, B:15:0x0042), top: B:48:0x001a }] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00c8 A[Catch: all -> 0x00ce, TRY_LEAVE, TryCatch #1 {all -> 0x00ce, blocks: (B:19:0x0060, B:20:0x0063, B:22:0x006b, B:23:0x008f, B:16:0x0049, B:24:0x0092, B:25:0x0097, B:26:0x0098, B:31:0x00bf, B:27:0x00a0, B:28:0x00a8, B:29:0x00b0, B:30:0x00b8, B:33:0x00c8, B:15:0x0042), top: B:48:0x001a }] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:17:0x005d -> B:20:0x0063). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsContainerView r14, X.InterfaceC17170qF r15) {
        /*
            Method dump skipped, instructions count: 248
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsContainerView.A00(com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsContainerView, X.0qF):java.lang.Object");
    }

    private final void A01() {
        List<View> tooltipControls = getTooltipControls();
        boolean z = this.A02;
        C12060fs.A0P(tooltipControls, 0);
        for (View view : tooltipControls) {
            view.setTooltipText(z ? view.getContentDescription() : null);
        }
    }

    private final void A02() {
        C0O9 c0o9;
        if (this.A01 == -1 || getParent() == null) {
            return;
        }
        View rootView = getRootView();
        View viewFindViewById = rootView != null ? rootView.findViewById(this.A01) : null;
        if (!(viewFindViewById instanceof C0O9) || (c0o9 = (C0O9) viewFindViewById) == null) {
            return;
        }
        C11580ez c11580ez = this.A05;
        C11820fR c11820fR = c11580ez.A00;
        C11220eP c11220eP = c11580ez.A01;
        C11890fZ c11890fZ = c11820fR.A00;
        if (c11890fZ != null) {
            InterfaceC06060Pe interfaceC06060Pe = c11890fZ.A00;
            List<C06050Pd<?>> list = c11890fZ.A01;
            Iterator<C06050Pd<?>> it = list.iterator();
            while (it.hasNext()) {
                it.next().A00(interfaceC06060Pe);
            }
            list.clear();
        }
        c11820fR.A02 = c11220eP;
        c11820fR.A00 = new C11890fZ(c0o9);
        c11820fR.A01 = new C11870fX(c0o9, c11820fR, c11220eP);
        c11220eP.A02.A01(c0o9, new C14540ks(c11820fR, 34));
        C06050Pd<Float> c06050Pd = c11220eP.A09;
        c06050Pd.A01(c0o9, new C14540ks(c11220eP, 35));
        C06050Pd<Boolean> c06050Pd2 = c11220eP.A00;
        c11820fR.A04 = c06050Pd2.A00.booleanValue();
        c06050Pd2.A01(c0o9, new C14540ks(c11820fR, 36));
        C11890fZ c11890fZ2 = c11820fR.A00;
        if (c11890fZ2 != null) {
            C06050Pd<Boolean> c06050Pd3 = c11220eP.A01;
            OCButton oCButton = c11820fR.A0D;
            SeekBar seekBar = c11820fR.A08;
            Object[] objArrCopyOf = Arrays.copyOf(new View[]{oCButton, seekBar, c11820fR.A0A, seekBar}, 4);
            C16270oN c16270oN = new C16270oN(16);
            C12060fs.A0P(objArrCopyOf, 1);
            c06050Pd3.A01(c11890fZ2.A00, new C10100cR(objArrCopyOf, 3, c16270oN));
            c11890fZ2.A01.add(c06050Pd3);
        }
        c11220eP.A03.A01(c0o9, new C14540ks(c11820fR, 37));
        C11890fZ c11890fZ3 = c11820fR.A00;
        if (c11890fZ3 != null) {
            C06050Pd<C0OC> c06050Pd4 = c11220eP.A08;
            c06050Pd4.A01(c11890fZ3.A00, new C10100cR(new View[]{c11820fR.A09}, 3, new C16270oN(17)));
            c11890fZ3.A01.add(c06050Pd4);
        }
        c11220eP.A06.A01(c0o9, new C14540ks(c11820fR, 38));
        C11890fZ c11890fZ4 = c11820fR.A00;
        if (c11890fZ4 != null) {
            C06050Pd<?>[] c06050PdArr = {c11220eP.A05, c11220eP.A01};
            View[] viewArr = {c11820fR.A0C, c11820fR.A0B};
            C16270oN c16270oN2 = new C16270oN(18);
            int i = 0;
            do {
                C06050Pd<?> c06050Pd5 = c06050PdArr[i];
                c06050Pd5.A01(c11890fZ4.A00, new C06640Rn(c06050PdArr, c16270oN2, viewArr, 2));
                c11890fZ4.A01.add(c06050Pd5);
                i++;
            } while (i < 2);
        }
        C11890fZ c11890fZ5 = c11820fR.A00;
        if (c11890fZ5 != null) {
            C06050Pd<?>[] c06050PdArr2 = {c11220eP.A07, c11220eP.A01};
            View[] viewArr2 = {c11820fR.A0E};
            C16270oN c16270oN3 = new C16270oN(19);
            int i2 = 0;
            do {
                C06050Pd<?> c06050Pd6 = c06050PdArr2[i2];
                c06050Pd6.A01(c11890fZ5.A00, new C06640Rn(c06050PdArr2, c16270oN3, viewArr2, 2));
                c11890fZ5.A01.add(c06050Pd6);
                i2++;
            } while (i2 < 2);
        }
        OCButton oCButton2 = c11820fR.A0A;
        oCButton2.setTooltipText(oCButton2.getContentDescription());
        OCButton oCButton3 = c11820fR.A0B;
        oCButton3.setTooltipText(oCButton3.getContentDescription());
        OCButton oCButton4 = c11820fR.A0C;
        oCButton4.setTooltipText(oCButton4.getContentDescription());
        OCButton oCButton5 = c11820fR.A0D;
        oCButton5.setTooltipText(oCButton5.getContentDescription());
        SeekBar seekBar2 = c11820fR.A08;
        seekBar2.setTooltipText(seekBar2.getContentDescription());
        C11890fZ c11890fZ6 = c11820fR.A00;
        if (c11890fZ6 != null) {
            C06050Pd<Float> c06050Pd7 = c0o9.A0k;
            C12060fs.A0P(c06050Pd7, 0);
            c06050Pd7.A01(c11890fZ6.A00, new C14540ks(c06050Pd, 33));
        }
        C11890fZ c11890fZ7 = c11820fR.A00;
        if (c11890fZ7 != null) {
            C06050Pd<C0OC> c06050Pd8 = c0o9.A0j;
            C06050Pd<C0OC> c06050Pd9 = c11220eP.A08;
            C12060fs.A0P(c06050Pd8, 0);
            c06050Pd8.A01(c11890fZ7.A00, new C14540ks(c06050Pd9, 33));
        }
        oCButton2.A01 = new ViewOnClickListenerC52322ff(c11580ez, c0o9, 1);
        oCButton4.A01 = new ViewOnClickListenerC52322ff(c11580ez, c0o9, 2);
        oCButton3.A01 = new ViewOnClickListenerC52322ff(c11580ez, c0o9, 3);
        oCButton5.A01 = new ViewOnClickListenerC52322ff(c11580ez, c0o9, 4);
        c11820fR.A03 = new C10100cR(c11580ez, c0o9, 5);
        c0o9.A0h.A01(c0o9, new C14540ks(c11580ez, 39));
        c0o9.A0j.A01(c0o9, new C10100cR(c11580ez, c0o9, 6));
        A01();
        C11820fR c11820fR2 = this.A03;
        c11820fR2.A0D.setEnabled(this.A00);
        boolean z = this.A00;
        if (c11820fR2.A05 != z) {
            c11820fR2.A05 = z;
            C11820fR.A00(c11820fR2);
        }
    }

    private final List<View> getTooltipControls() {
        return (List) this.A06.getValue();
    }

    public final boolean getControlTooltipsEnabled() {
        return this.A02;
    }

    public final int getPlayerID() {
        return this.A01;
    }

    public final boolean getVolumeEnabled() {
        return this.A00;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        A02();
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        View rootView = getRootView();
        if (rootView != null) {
            rootView.findViewById(this.A01);
        }
        return super.onTouchEvent(motionEvent);
    }

    public final void setControlTooltipsEnabled(boolean z) {
        if (this.A02 != z) {
            this.A02 = z;
            A01();
        }
    }

    public final void setPlayerID(int i) {
        if (this.A01 != i) {
            this.A01 = i;
            A02();
        }
    }

    public final void setVolumeEnabled(boolean z) {
        if (this.A00 != z) {
            this.A00 = z;
            C11820fR c11820fR = this.A03;
            c11820fR.A0D.setEnabled(z);
            boolean z2 = this.A00;
            if (c11820fR.A05 != z2) {
                c11820fR.A05 = z2;
                C11820fR.A00(c11820fR);
            }
        }
    }
}
