package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.fabric.FabricUIManager;

/* renamed from: X.21R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21R {
    public boolean A00;
    public final ViewGroup A03;
    public int A01 = -1;
    public final float[] A05 = new float[2];
    public long A02 = Long.MIN_VALUE;
    public final C425122f A04 = new C425122f();

    public C21R(ViewGroup viewGroup) {
        this.A03 = viewGroup;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final int A00(MotionEvent motionEvent) {
        float x = motionEvent.getX();
        float y = motionEvent.getY();
        ViewGroup viewGroup = this.A03;
        float[] fArr = this.A05;
        AnonymousClass230 anonymousClass230 = AnonymousClass230.A01;
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        int id = viewGroup.getId();
        fArr[0] = x;
        fArr[1] = y;
        View viewA00 = AnonymousClass230.A00(viewGroup, AnonymousClass230.A01, null, fArr);
        while (viewA00 != 0) {
            if (viewA00.getId() > 0) {
                return viewA00 instanceof InterfaceC425822n ? ((InterfaceC425822n) viewA00).AJT(fArr[0], fArr[1]) : viewA00.getId();
            }
            Object parent = viewA00.getParent();
            if (!(parent instanceof View)) {
                return id;
            }
            viewA00 = (View) parent;
        }
        return id;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0076  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.AnonymousClass217 A01(android.view.MotionEvent r7, X.C425122f r8, java.lang.Integer r9, float r10, float r11, int r12, int r13, long r14) {
        /*
            X.1Ca<X.217> r0 = X.AnonymousClass217.A05
            java.lang.Object r3 = r0.A1K()
            X.217 r3 = (X.AnonymousClass217) r3
            if (r3 != 0) goto Lf
            X.217 r3 = new X.217
            r3.<init>()
        Lf:
            long r0 = r7.getEventTime()
            r3.A00 = r12
            r3.A01 = r13
            r3.A02 = r0
            r5 = -9223372036854775808
            r4 = 1
            r2 = 0
            int r0 = (r14 > r5 ? 1 : (r14 == r5 ? 0 : -1))
            r1 = 0
            if (r0 == 0) goto L23
            r1 = 1
        L23:
            java.lang.String r0 = "Gesture start time must be initialized"
            if (r1 != 0) goto L31
            X.1Cy r1 = new X.1Cy
            r1.<init>(r0)
            java.lang.String r0 = "SoftAssertions"
            com.facebook.react.bridge.ReactSoftExceptionLogger.A00(r0, r1)
        L31:
            int r0 = r7.getAction()
            r1 = r0 & 255(0xff, float:3.57E-43)
            if (r1 == 0) goto L7d
            if (r1 == r4) goto L76
            r0 = 2
            if (r1 == r0) goto L66
            r0 = 3
            if (r1 == r0) goto L76
            r0 = 5
            if (r1 == r0) goto L56
            r0 = 6
            if (r1 == r0) goto L56
        L47:
            android.view.MotionEvent r0 = android.view.MotionEvent.obtain(r7)
            r3.A02 = r0
            r3.A03 = r9
            r3.A04 = r2
            r3.A00 = r10
            r3.A01 = r11
            return r3
        L56:
            android.util.SparseIntArray r5 = r8.A00
            int r4 = (int) r14
            r1 = -1
            int r0 = r5.get(r4, r1)
            if (r0 == r1) goto L84
            int r0 = r0 + 1
            r5.put(r4, r0)
            goto L47
        L66:
            android.util.SparseIntArray r2 = r8.A00
            int r1 = (int) r14
            r0 = -1
            int r1 = r2.get(r1, r0)
            if (r1 == r0) goto L8c
            r0 = 65535(0xffff, float:9.1834E-41)
            r0 = r0 & r1
            short r2 = (short) r0
            goto L47
        L76:
            android.util.SparseIntArray r1 = r8.A00
            int r0 = (int) r14
            r1.delete(r0)
            goto L47
        L7d:
            android.util.SparseIntArray r1 = r8.A00
            int r0 = (int) r14
            r1.put(r0, r2)
            goto L47
        L84:
            java.lang.String r1 = "Tried to increment non-existent cookie"
            java.lang.RuntimeException r0 = new java.lang.RuntimeException
            r0.<init>(r1)
            throw r0
        L8c:
            java.lang.String r1 = "Tried to get non-existent cookie"
            java.lang.RuntimeException r0 = new java.lang.RuntimeException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21R.A01(android.view.MotionEvent, X.22f, java.lang.Integer, float, float, int, int, long):X.217");
    }

    private final void A02(MotionEvent motionEvent, AnonymousClass208 anonymousClass208) {
        if (this.A01 == -1) {
            AbstractC25841Lg.A06("ReactNative", "Can't cancel already finished gesture. Is a child View trying to start a gesture from an UP/CANCEL event?");
            return;
        }
        AbstractC16150o7.A05(!this.A00, "Expected to not have already sent a cancel for this gesture");
        int iA01 = C1HA.A01(this.A03);
        int i = this.A01;
        Integer num = C1VU.A0N;
        long j = this.A02;
        float[] fArr = this.A05;
        anonymousClass208.A42(A01(motionEvent, this.A04, num, fArr[0], fArr[1], iA01, i, j));
    }

    public final void A03(MotionEvent motionEvent, C1H7 c1h7, AnonymousClass208 anonymousClass208) {
        long j;
        FabricUIManager fabricUIManagerA03;
        int iA01;
        int i;
        Integer num;
        ViewGroup viewGroup;
        FabricUIManager fabricUIManagerA032;
        FabricUIManager fabricUIManagerA033;
        C12060fs.A0P(anonymousClass208, 1);
        int action = motionEvent.getAction() & 255;
        if (action != 0) {
            if (this.A00) {
                return;
            }
            int i2 = this.A01;
            if (i2 == -1) {
                AbstractC25841Lg.A05("ReactNative", "Unexpected state: received touch event but didn't get starting ACTION_DOWN for this gesture before");
                return;
            }
            if (action != 1) {
                j = Long.MIN_VALUE;
                if (action == 2) {
                    A00(motionEvent);
                    iA01 = C1HA.A01(this.A03);
                    i = this.A01;
                    num = C1VU.A0C;
                } else if (action == 5) {
                    viewGroup = this.A03;
                } else if (action == 6) {
                    iA01 = C1HA.A01(this.A03);
                    i = this.A01;
                    num = C1VU.A01;
                } else {
                    if (action != 3) {
                        AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0L("Warning : touch event was ignored. Action=", " Target=", action, i2));
                        return;
                    }
                    if (this.A04.A00.get((int) motionEvent.getDownTime(), -1) != -1) {
                        A02(motionEvent, anonymousClass208);
                    } else {
                        AbstractC25841Lg.A05("ReactNative", "Received an ACTION_CANCEL touch event for which we have no corresponding ACTION_DOWN");
                    }
                    int iA012 = C1HA.A01(this.A03);
                    int i3 = this.A01;
                    if (c1h7 != null && (fabricUIManagerA03 = C1HA.A03(c1h7)) != null) {
                        fabricUIManagerA03.sweepActiveTouchForTag(iA012, i3);
                    }
                    this.A01 = -1;
                }
                long j2 = this.A02;
                float[] fArr = this.A05;
                anonymousClass208.A42(A01(motionEvent, this.A04, num, fArr[0], fArr[1], iA01, i, j2));
            }
            A00(motionEvent);
            int iA013 = C1HA.A01(this.A03);
            int i4 = this.A01;
            Integer num2 = C1VU.A01;
            long j3 = this.A02;
            float[] fArr2 = this.A05;
            anonymousClass208.A42(A01(motionEvent, this.A04, num2, fArr2[0], fArr2[1], iA013, i4, j3));
            int i5 = this.A01;
            if (c1h7 != null && (fabricUIManagerA032 = C1HA.A03(c1h7)) != null) {
                fabricUIManagerA032.sweepActiveTouchForTag(iA013, i5);
            }
            this.A01 = -1;
            j = Long.MIN_VALUE;
            this.A02 = j;
            return;
        }
        if (this.A01 != -1) {
            AbstractC25841Lg.A05("ReactNative", "Got DOWN touch before receiving UP or CANCEL from last gesture");
        }
        this.A00 = false;
        this.A02 = motionEvent.getEventTime();
        this.A01 = A00(motionEvent);
        viewGroup = this.A03;
        int iA014 = C1HA.A01(viewGroup);
        int i6 = this.A01;
        if (c1h7 != null && (fabricUIManagerA033 = C1HA.A03(c1h7)) != null) {
            fabricUIManagerA033.markActiveTouchForTag(iA014, i6);
        }
        iA01 = C1HA.A01(viewGroup);
        i = this.A01;
        num = C1VU.A00;
        long j22 = this.A02;
        float[] fArr3 = this.A05;
        anonymousClass208.A42(A01(motionEvent, this.A04, num, fArr3[0], fArr3[1], iA01, i, j22));
    }

    public final void A04(MotionEvent motionEvent, C1H7 c1h7, AnonymousClass208 anonymousClass208) {
        FabricUIManager fabricUIManagerA03;
        C12060fs.A0P(anonymousClass208, 1);
        if (this.A00) {
            return;
        }
        A02(motionEvent, anonymousClass208);
        this.A00 = true;
        if (this.A01 != -1) {
            int iA01 = C1HA.A01(this.A03);
            int i = this.A01;
            if (c1h7 != null && (fabricUIManagerA03 = C1HA.A03(c1h7)) != null) {
                fabricUIManagerA03.sweepActiveTouchForTag(iA01, i);
            }
        }
        this.A01 = -1;
    }
}
