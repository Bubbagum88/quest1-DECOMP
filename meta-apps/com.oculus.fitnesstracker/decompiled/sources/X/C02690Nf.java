package X;

import android.util.SparseIntArray;
import android.view.MotionEvent;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.uimanager.events.RCTEventEmitter;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;

/* renamed from: X.0Nf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02690Nf extends AbstractC001903z {
    public static final C0FE A05 = new C0FE(3);
    public float A00;
    public float A01;
    public MotionEvent A02;
    public C02e A03;
    public short A04;

    public static C02690Nf A01(MotionEvent motionEvent, C02f c02f, C02e c02e, float f, float f2, int i, int i2, long j) {
        String str;
        C02690Nf c02690Nf = (C02690Nf) A05.A18();
        if (c02690Nf == null) {
            c02690Nf = new C02690Nf();
        }
        C01860Id.A02(motionEvent);
        c02690Nf.A05(i, motionEvent.getEventTime(), i2);
        short s = 0;
        if (!AnonymousClass000.A1P((j > Long.MIN_VALUE ? 1 : (j == Long.MIN_VALUE ? 0 : -1)))) {
            C06270ep.A00("Gesture start time must be initialized");
        }
        int action = motionEvent.getAction() & 255;
        if (action != 0) {
            if (action != 1) {
                if (action == 2) {
                    int i3 = c02f.A00.get((int) j, -1);
                    if (i3 == -1) {
                        str = "Tried to get non-existent cookie";
                        throw AnonymousClass001.A0I(str);
                    }
                    s = (short) (65535 & i3);
                } else if (action != 3) {
                    if (action == 5 || action == 6) {
                        SparseIntArray sparseIntArray = c02f.A00;
                        int i4 = (int) j;
                        int i5 = sparseIntArray.get(i4, -1);
                        if (i5 != -1) {
                            sparseIntArray.put(i4, i5 + 1);
                        } else {
                            str = "Tried to increment non-existent cookie";
                        }
                    } else {
                        str = C000200j.A0C("Unhandled MotionEvent action: ", action);
                    }
                    throw AnonymousClass001.A0I(str);
                }
            }
            c02f.A00.delete((int) j);
        } else {
            c02f.A00.put((int) j, 0);
        }
        c02690Nf.A03 = c02e;
        c02690Nf.A02 = MotionEvent.obtain(motionEvent);
        c02690Nf.A04 = s;
        c02690Nf.A00 = f;
        c02690Nf.A01 = f2;
        return c02690Nf;
    }

    @Override // X.AbstractC001903z
    public final int A06() {
        C02e c02e = this.A03;
        if (c02e == null) {
            return 2;
        }
        int i = C02g.A00[c02e.ordinal()];
        if (i == 1) {
            return 0;
        }
        if (i == 2 || i == 3) {
            return 1;
        }
        return i != 4 ? 2 : 4;
    }

    @Override // X.AbstractC001903z
    public final boolean A08() {
        C02e c02e = this.A03;
        C01860Id.A02(c02e);
        switch (c02e) {
            case START:
            case END:
            case CANCEL:
                return false;
            case MOVE:
                return true;
            default:
                throw AnonymousClass001.A0I(AnonymousClass000.A0M(this.A03, AnonymousClass000.A0h("Unknown touch event type: ")));
        }
    }

    @Override // X.AbstractC001903z
    public final String A0A() {
        C02e c02e = this.A03;
        C01860Id.A02(c02e);
        return C02e.getJSEventName(c02e);
    }

    @Override // X.AbstractC001903z
    public final short A0B() {
        return this.A04;
    }

    @Override // X.AbstractC001903z
    public final void A0C() {
        MotionEvent motionEvent = this.A02;
        this.A02 = null;
        if (motionEvent != null) {
            motionEvent.recycle();
        }
        try {
            A05.A6y(this);
        } catch (IllegalStateException e) {
            ReactSoftExceptionLogger.logSoftException("TouchEvent", e);
        }
    }

    @Override // X.AbstractC001903z
    public final void A0D(RCTEventEmitter rCTEventEmitter) {
        if (this.A02 == null) {
            ReactSoftExceptionLogger.logSoftException("TouchEvent", AnonymousClass000.A0G("Cannot dispatch a TouchEvent that has no MotionEvent; the TouchEvent has been recycled"));
        } else {
            C02V.A00(rCTEventEmitter, this);
        }
    }

    @Override // X.AbstractC001903z
    public final void A0E(RCTModernEventEmitter rCTModernEventEmitter) {
        if (this.A02 == null) {
            ReactSoftExceptionLogger.logSoftException("TouchEvent", AnonymousClass000.A0G("Cannot dispatch a TouchEvent that has no MotionEvent; the TouchEvent has been recycled"));
        } else {
            rCTModernEventEmitter.receiveTouches(this);
        }
    }
}
