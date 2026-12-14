package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.0qy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractViewOnTouchListenerC10650qy implements View.OnTouchListener, InterfaceC08320mc {
    public float A00;
    public InterfaceC10760r9 A02;
    public final InterfaceC10780rB A04;
    public final C10670r0 A06;
    public final C10770rA A03 = new C10770rA();
    public C0rD A01 = new C0rD() { // from class: X.0rC
        @Override // X.C0rD
        public final void onOverScrollStateChange(InterfaceC08320mc interfaceC08320mc, int i, int i2) {
        }
    };
    public final C10640qx A05 = new C10640qx(this);
    public final C10660qz A07 = new C10660qz(this);

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0r0, X.0r9] */
    public AbstractViewOnTouchListenerC10650qy(InterfaceC10780rB interfaceC10780rB) {
        this.A04 = interfaceC10780rB;
        ?? r0 = new InterfaceC10760r9() { // from class: X.0r0
            public final AbstractC10740r7 A00;

            @Override // X.InterfaceC10760r9
            public final int A3j() {
                return 0;
            }

            @Override // X.InterfaceC10760r9
            public final boolean A4H(MotionEvent motionEvent) {
                return false;
            }

            {
                this.A00 = AbstractViewOnTouchListenerC10650qy.this instanceof C10680r1 ? new C10690r2() : new C10700r3();
            }

            @Override // X.InterfaceC10760r9
            public final void A4C(InterfaceC10760r9 interfaceC10760r9) {
                AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = AbstractViewOnTouchListenerC10650qy.this;
                abstractViewOnTouchListenerC10650qy.A01.onOverScrollStateChange(abstractViewOnTouchListenerC10650qy, interfaceC10760r9.A3j(), 0);
            }

            @Override // X.InterfaceC10760r9
            public final boolean A4G(MotionEvent motionEvent) {
                AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = AbstractViewOnTouchListenerC10650qy.this;
                InterfaceC10780rB interfaceC10780rB2 = abstractViewOnTouchListenerC10650qy.A04;
                View A45 = interfaceC10780rB2.A45();
                ViewGroup viewGroup = (ViewGroup) A45;
                if (viewGroup.getChildCount() > 0) {
                    A45 = viewGroup.getChildAt(0);
                }
                AbstractC10740r7 abstractC10740r7 = this.A00;
                if (abstractC10740r7.A00(A45, motionEvent)) {
                    boolean z = abstractC10740r7.A02;
                    if ((interfaceC10780rB2.A4f() && z) || (interfaceC10780rB2.A4e() && !z)) {
                        C10770rA c10770rA = abstractViewOnTouchListenerC10650qy.A03;
                        c10770rA.A02 = motionEvent.getPointerId(0);
                        c10770rA.A01 = abstractC10740r7.A00;
                        c10770rA.A00 = abstractC10740r7.A02;
                        C10660qz c10660qz = abstractViewOnTouchListenerC10650qy.A07;
                        InterfaceC10760r9 interfaceC10760r9 = abstractViewOnTouchListenerC10650qy.A02;
                        abstractViewOnTouchListenerC10650qy.A02 = c10660qz;
                        c10660qz.A4C(interfaceC10760r9);
                        return c10660qz.A4G(motionEvent);
                    }
                }
                return false;
            }
        };
        this.A06 = r0;
        this.A02 = r0;
        View A45 = this.A04.A45();
        A45.setOnTouchListener(this);
        A45.setOverScrollMode(2);
    }

    @Override // android.view.View.OnTouchListener
    public final boolean onTouch(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 1) {
            if (action == 2) {
                return this.A02.A4G(motionEvent);
            }
            if (action != 3) {
                return false;
            }
        }
        return this.A02.A4H(motionEvent);
    }
}
