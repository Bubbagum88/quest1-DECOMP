package X;

import android.view.MotionEvent;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.events.RCTEventEmitter;

/* renamed from: X.02V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02V {
    public static void A00(RCTEventEmitter rCTEventEmitter, C02690Nf c02690Nf) {
        C02e c02e = c02690Nf.A03;
        C01860Id.A02(c02e);
        WritableMap[] A01 = A01(c02690Nf);
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (WritableMap writableMap : A01) {
            if (writableMap != null) {
                writableNativeArray.pushMap(writableMap);
            }
        }
        C01860Id.A02(c02690Nf.A02);
        MotionEvent motionEvent = c02690Nf.A02;
        WritableNativeArray writableNativeArray2 = new WritableNativeArray();
        if (c02e == C02e.MOVE || c02e == C02e.CANCEL) {
            for (int i = 0; i < motionEvent.getPointerCount(); i++) {
                writableNativeArray2.pushInt(i);
            }
        } else {
            if (c02e != C02e.START && c02e != C02e.END) {
                throw AnonymousClass001.A0I(AnonymousClass000.A0O("Unknown touch type: ", c02e));
            }
            writableNativeArray2.pushInt(motionEvent.getActionIndex());
        }
        rCTEventEmitter.receiveTouches(C02e.getJSEventName(c02e), writableNativeArray, writableNativeArray2);
    }

    public static WritableMap[] A01(C02690Nf c02690Nf) {
        C01860Id.A02(c02690Nf.A02);
        MotionEvent motionEvent = c02690Nf.A02;
        WritableMap[] writableMapArr = new WritableMap[motionEvent.getPointerCount()];
        float x = motionEvent.getX() - c02690Nf.A00;
        float y = motionEvent.getY() - c02690Nf.A01;
        for (int i = 0; i < motionEvent.getPointerCount(); i++) {
            WritableNativeMap A0A = AnonymousClass000.A0A();
            A0A.putDouble("pageX", C0C2.A00(motionEvent.getX(i)));
            A0A.putDouble("pageY", C0C2.A00(motionEvent.getY(i)));
            float x2 = motionEvent.getX(i) - x;
            float y2 = motionEvent.getY(i) - y;
            A0A.putDouble("locationX", C0C2.A00(x2));
            A0A.putDouble("locationY", C0C2.A00(y2));
            A0A.putInt("targetSurface", ((AbstractC001903z) c02690Nf).A00);
            AbstractC001903z.A00(A0A, c02690Nf);
            A0A.putDouble("timestamp", ((AbstractC001903z) c02690Nf).A04);
            A0A.putDouble("identifier", motionEvent.getPointerId(i));
            writableMapArr[i] = A0A;
        }
        return writableMapArr;
    }
}
