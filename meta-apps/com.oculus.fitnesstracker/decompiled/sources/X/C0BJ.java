package X;

import android.view.MotionEvent;
import android.view.ViewGroup;
import com.facebook.react.uimanager.UIManagerHelper;

/* renamed from: X.0BJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BJ {
    public final ViewGroup A03;
    public int A00 = -1;
    public final float[] A04 = new float[2];
    public boolean A01 = false;
    public long A02 = Long.MIN_VALUE;
    public final C02f A05 = new C02f();

    public static void A00(MotionEvent motionEvent, C0BJ c0bj, C03s c03s) {
        if (c0bj.A00 == -1) {
            C0GF.A06("ReactNative", "Can't cancel already finished gesture. Is a child View trying to start a gesture from an UP/CANCEL event?");
            return;
        }
        C01860Id.A05(!c0bj.A01, "Expected to not have already sent a cancel for this gesture");
        C01860Id.A02(c03s);
        int A01 = UIManagerHelper.A01(c0bj.A03);
        int i = c0bj.A00;
        C02e c02e = C02e.CANCEL;
        long j = c0bj.A02;
        float[] fArr = c0bj.A04;
        c03s.A2A(C02690Nf.A01(motionEvent, c0bj.A05, c02e, fArr[0], fArr[1], A01, i, j));
    }

    public final void A01(MotionEvent motionEvent, C03s c03s) {
        int A01;
        int i;
        C02e c02e;
        int action = motionEvent.getAction() & 255;
        if (action != 0) {
            if (this.A01) {
                return;
            }
            int i2 = this.A00;
            if (i2 == -1) {
                C0GF.A05("ReactNative", "Unexpected state: received touch event but didn't get starting ACTION_DOWN for this gesture before");
                return;
            }
            if (action != 1) {
                if (action == 2) {
                    float x = motionEvent.getX();
                    float y = motionEvent.getY();
                    ViewGroup viewGroup = this.A03;
                    C08G.A00(viewGroup, this.A04, x, y);
                    A01 = UIManagerHelper.A01(viewGroup);
                    i = this.A00;
                    c02e = C02e.MOVE;
                } else if (action != 5) {
                    if (action == 6) {
                        A01 = UIManagerHelper.A01(this.A03);
                        i = this.A00;
                        c02e = C02e.END;
                    } else if (action != 3) {
                        StringBuilder A0g = AnonymousClass000.A0g("Warning : touch event was ignored. Action=");
                        A0g.append(action);
                        C0GF.A06("ReactNative", AnonymousClass000.A0Q(" Target=", A0g, i2));
                        return;
                    } else {
                        if (this.A05.A00.get((int) motionEvent.getDownTime(), -1) == -1) {
                            C0GF.A05("ReactNative", "Received an ACTION_CANCEL touch event for which we have no corresponding ACTION_DOWN");
                        } else {
                            A00(motionEvent, this, c03s);
                        }
                    }
                }
                long j = this.A02;
                float[] fArr = this.A04;
                c03s.A2A(C02690Nf.A01(motionEvent, this.A05, c02e, fArr[0], fArr[1], A01, i, j));
            }
            float x2 = motionEvent.getX();
            float y2 = motionEvent.getY();
            ViewGroup viewGroup2 = this.A03;
            float[] fArr2 = this.A04;
            C08G.A00(viewGroup2, fArr2, x2, y2);
            int A012 = UIManagerHelper.A01(viewGroup2);
            int i3 = this.A00;
            C02e c02e2 = C02e.END;
            long j2 = this.A02;
            c03s.A2A(C02690Nf.A01(motionEvent, this.A05, c02e2, fArr2[0], fArr2[1], A012, i3, j2));
            this.A00 = -1;
            this.A02 = Long.MIN_VALUE;
            return;
        }
        if (this.A00 != -1) {
            C0GF.A05("ReactNative", "Got DOWN touch before receiving UP or CANCEL from last gesture");
        }
        this.A01 = false;
        this.A02 = motionEvent.getEventTime();
        this.A00 = C08G.A00(this.A03, this.A04, motionEvent.getX(), motionEvent.getY());
        A01 = UIManagerHelper.A01(this.A03);
        i = this.A00;
        c02e = C02e.START;
        long j3 = this.A02;
        float[] fArr3 = this.A04;
        c03s.A2A(C02690Nf.A01(motionEvent, this.A05, c02e, fArr3[0], fArr3[1], A01, i, j3));
    }

    public C0BJ(ViewGroup viewGroup) {
        this.A03 = viewGroup;
    }
}
