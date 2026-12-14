package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0qz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10660qz implements InterfaceC10760r9 {
    public long A00 = 0;
    public int A01;
    public final AbstractC10740r7 A02;
    public final /* synthetic */ AbstractViewOnTouchListenerC10650qy A03;

    public C10660qz(AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy) {
        this.A03 = abstractViewOnTouchListenerC10650qy;
        this.A02 = abstractViewOnTouchListenerC10650qy instanceof C10680r1 ? new C10690r2() : new C10700r3();
    }

    @Override // X.InterfaceC10760r9
    public final void A4C(InterfaceC10760r9 interfaceC10760r9) {
        AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = this.A03;
        int i = abstractViewOnTouchListenerC10650qy.A03.A00 ? 1 : 2;
        this.A01 = i;
        abstractViewOnTouchListenerC10650qy.A01.onOverScrollStateChange(abstractViewOnTouchListenerC10650qy, interfaceC10760r9.A3j(), i);
    }

    @Override // X.InterfaceC10760r9
    public final boolean A4G(MotionEvent motionEvent) {
        float f;
        float x;
        AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = this.A03;
        C10770rA c10770rA = abstractViewOnTouchListenerC10650qy.A03;
        if (c10770rA.A02 != motionEvent.getPointerId(0)) {
            C10640qx c10640qx = abstractViewOnTouchListenerC10650qy.A05;
            InterfaceC10760r9 interfaceC10760r9 = abstractViewOnTouchListenerC10650qy.A02;
            abstractViewOnTouchListenerC10650qy.A02 = c10640qx;
            c10640qx.A4C(interfaceC10760r9);
            return true;
        }
        InterfaceC10780rB interfaceC10780rB = abstractViewOnTouchListenerC10650qy.A04;
        View A45 = interfaceC10780rB.A45();
        View view = A45;
        ViewGroup viewGroup = (ViewGroup) A45;
        if (viewGroup.getChildCount() > 0) {
            view = viewGroup.getChildAt(0);
        }
        AbstractC10740r7 abstractC10740r7 = this.A02;
        if (abstractC10740r7.A00(view, motionEvent)) {
            float f2 = abstractC10740r7.A00;
            if (Math.abs(f2) < 150) {
                f = abstractC10740r7.A01 / (abstractC10740r7.A02 == c10770rA.A00 ? 3.0f : 1.0f);
                f2 += f;
            } else {
                f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            }
            if ((!interfaceC10780rB.A4f() && !interfaceC10780rB.A4e()) || (!c10770rA.A00 ? !abstractC10740r7.A02 || f2 < c10770rA.A01 : abstractC10740r7.A02 || f2 > c10770rA.A01)) {
                float f3 = c10770rA.A01;
                boolean z = abstractViewOnTouchListenerC10650qy instanceof C10680r1;
                if (z) {
                    view.setTranslationY(f3);
                    x = motionEvent.getY(0);
                } else {
                    view.setTranslationX(f3);
                    x = motionEvent.getX(0);
                }
                motionEvent.offsetLocation(f3 - x, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                if (!interfaceC10780rB.A4f() && !interfaceC10780rB.A4e()) {
                    float f4 = c10770rA.A01 - abstractC10740r7.A00;
                    if (z) {
                        A45.setScrollY(A45.getScrollY() + Math.round(f4));
                    } else {
                        A45.setScrollX(A45.getScrollX() + Math.round(f4));
                    }
                }
                C10670r0 c10670r0 = abstractViewOnTouchListenerC10650qy.A06;
                InterfaceC10760r9 interfaceC10760r92 = abstractViewOnTouchListenerC10650qy.A02;
                abstractViewOnTouchListenerC10650qy.A02 = c10670r0;
                c10670r0.A4C(interfaceC10760r92);
                return true;
            }
            if (A45.getParent() != null) {
                A45.getParent().requestDisallowInterceptTouchEvent(true);
            }
            long eventTime = motionEvent.getEventTime();
            long j = this.A00;
            long j2 = j > 0 ? eventTime - j : 0L;
            this.A00 = eventTime;
            if (j2 > 0) {
                abstractViewOnTouchListenerC10650qy.A00 = f / j2;
            }
            if (!(abstractViewOnTouchListenerC10650qy instanceof C10680r1)) {
                view.setTranslationX(f2);
                return true;
            }
            view.setTranslationY(f2);
        }
        return true;
    }

    @Override // X.InterfaceC10760r9
    public final boolean A4H(MotionEvent motionEvent) {
        AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = this.A03;
        C10640qx c10640qx = abstractViewOnTouchListenerC10650qy.A05;
        InterfaceC10760r9 interfaceC10760r9 = abstractViewOnTouchListenerC10650qy.A02;
        abstractViewOnTouchListenerC10650qy.A02 = c10640qx;
        c10640qx.A4C(interfaceC10760r9);
        return false;
    }

    @Override // X.InterfaceC10760r9
    public final int A3j() {
        return this.A01;
    }
}
