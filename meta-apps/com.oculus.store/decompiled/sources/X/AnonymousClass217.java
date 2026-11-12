package X;

import android.view.MotionEvent;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import com.facebook.react.uimanager.events.TouchesHelper;
import com.facebook.systrace.Systrace;

/* renamed from: X.217, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass217 extends AnonymousClass215<AnonymousClass217> {
    public static final C24421Ca<AnonymousClass217> A05 = new C24421Ca<>(3);
    public float A00;
    public float A01;
    public MotionEvent A02;
    public Integer A03;
    public short A04;

    @Override // X.AnonymousClass215
    public final int A04() {
        Integer num = this.A03;
        int i = 2;
        if (num != null) {
            int iIntValue = num.intValue();
            if (iIntValue == 0) {
                return 0;
            }
            if (iIntValue == 1 || iIntValue == 3) {
                return 1;
            }
            i = 4;
            if (iIntValue != 2) {
                throw C03580Fe.A00();
            }
        }
        return i;
    }

    @Override // X.AnonymousClass215
    public final boolean A07() {
        String str;
        Integer num = this.A03;
        AbstractC16150o7.A03(num);
        if (num != null) {
            int iIntValue = num.intValue();
            if (iIntValue == 0 || iIntValue == 1 || iIntValue == 3) {
                return false;
            }
            if (iIntValue == 2) {
                return true;
            }
        }
        Integer num2 = this.A03;
        if (num2 != null) {
            switch (num2.intValue()) {
                case 1:
                    str = "END";
                    break;
                case 2:
                    str = "MOVE";
                    break;
                case 3:
                    str = "CANCEL";
                    break;
                default:
                    str = "START";
                    break;
            }
        } else {
            str = "null";
        }
        throw AnonymousClass000.A0d(AbstractC10410d4.A0G("Unknown touch event type: ", str));
    }

    @Override // X.AnonymousClass215
    public final short A09() {
        return this.A04;
    }

    @Override // X.AnonymousClass215
    public final void A0A() {
        MotionEvent motionEvent = this.A02;
        if (motionEvent != null) {
            motionEvent.recycle();
        }
        this.A02 = null;
        try {
            A05.AK2(this);
        } catch (IllegalStateException e) {
            ReactSoftExceptionLogger.A00("TouchEvent", e);
        }
    }

    @Override // X.AnonymousClass215
    public final void A0B(RCTModernEventEmitter rCTModernEventEmitter) {
        int actionIndex;
        C12060fs.A0P(rCTModernEventEmitter, 0);
        if (this.A02 == null) {
            ReactSoftExceptionLogger.A00("TouchEvent", AnonymousClass000.A0Y("Cannot dispatch a TouchEvent that has no MotionEvent; the TouchEvent has been recycled"));
            return;
        }
        TouchesHelper touchesHelper = TouchesHelper.INSTANCE;
        Systrace.A02(8192L, AbstractC10410d4.A0O("TouchesHelper.sentTouchEventModern(", A06(), ")"));
        try {
            MotionEvent motionEvent = this.A02;
            AbstractC16150o7.A03(motionEvent);
            C12060fs.A0L(motionEvent);
            int pointerCount = motionEvent.getPointerCount();
            if (pointerCount >= 32) {
                throw AbstractC10410d4.A05("Too many pointers: ", pointerCount);
            }
            int i = (1 << pointerCount) - 1;
            Integer num = this.A03;
            AbstractC16150o7.A03(num);
            C12060fs.A0L(num);
            int iIntValue = num.intValue();
            if (iIntValue == 0) {
                actionIndex = 1 << motionEvent.getActionIndex();
            } else if (iIntValue == 1) {
                actionIndex = 1 << motionEvent.getActionIndex();
                i &= actionIndex ^ (-1);
            } else if (iIntValue == 2) {
                actionIndex = i;
            } else {
                if (iIntValue != 3) {
                    throw C03580Fe.A00();
                }
                actionIndex = i;
                i = 0;
            }
            MotionEvent motionEvent2 = this.A02;
            AbstractC16150o7.A03(motionEvent2);
            C12060fs.A0L(motionEvent2);
            double[] dArr = new double[motionEvent2.getPointerCount() * 8];
            float x = motionEvent2.getX() - this.A00;
            float y = motionEvent2.getY() - this.A01;
            int pointerCount2 = motionEvent2.getPointerCount();
            for (int i2 = 0; i2 < pointerCount2; i2++) {
                int i3 = i2 * 8;
                dArr[i3] = AbstractC46112Ji.A00(motionEvent2.getX(i2));
                dArr[i3 + 1] = AbstractC46112Ji.A00(motionEvent2.getY(i2));
                float x2 = motionEvent2.getX(i2) - x;
                float y2 = motionEvent2.getY(i2) - y;
                dArr[i3 + 2] = AbstractC46112Ji.A00(x2);
                dArr[i3 + 3] = AbstractC46112Ji.A00(y2);
                dArr[i3 + 4] = super.A00;
                dArr[i3 + 5] = super.A01;
                dArr[i3 + 6] = super.A02;
                dArr[i3 + 7] = motionEvent2.getPointerId(i2);
            }
            for (int i4 = 0; i4 < pointerCount; i4++) {
                if (((1 << i4) & actionIndex) != 0) {
                    rCTModernEventEmitter.receiveEvent(super.A00, super.A01, A06(), A07(), 0, TouchesHelper.nativeCreateTouchPayload(dArr, i4, actionIndex, i), A04(), super.A02);
                }
            }
        } finally {
            Systrace.A01(8192L);
        }
    }
}
