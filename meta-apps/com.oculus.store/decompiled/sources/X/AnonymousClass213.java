package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.213, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass213 extends AnonymousClass215<AnonymousClass213> {
    public static final C24421Ca<AnonymousClass213> A0A = new C24421Ca<>(3);
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public long A08;
    public Integer A09;

    @Override // X.AnonymousClass215
    public final WritableMap A05() {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putDouble("top", 0.0d);
        writableNativeMap.putDouble("bottom", 0.0d);
        writableNativeMap.putDouble("left", 0.0d);
        writableNativeMap.putDouble("right", 0.0d);
        WritableNativeMap writableNativeMap2 = new WritableNativeMap();
        writableNativeMap2.putDouble("x", AbstractC46112Ji.A00(this.A00));
        writableNativeMap2.putDouble("y", AbstractC46112Ji.A00(this.A01));
        WritableNativeMap writableNativeMap3 = new WritableNativeMap();
        writableNativeMap3.putDouble("width", AbstractC46112Ji.A00(this.A05));
        writableNativeMap3.putDouble("height", AbstractC46112Ji.A00(this.A04));
        WritableNativeMap writableNativeMap4 = new WritableNativeMap();
        writableNativeMap4.putDouble("width", AbstractC46112Ji.A00(this.A07));
        writableNativeMap4.putDouble("height", AbstractC46112Ji.A00(this.A06));
        WritableNativeMap writableNativeMap5 = new WritableNativeMap();
        writableNativeMap5.putDouble("x", AbstractC46112Ji.A00(this.A02));
        writableNativeMap5.putDouble("y", AbstractC46112Ji.A00(this.A03));
        WritableNativeMap writableNativeMap6 = new WritableNativeMap();
        writableNativeMap6.putMap("contentInset", writableNativeMap);
        writableNativeMap6.putMap("contentOffset", writableNativeMap2);
        writableNativeMap6.putMap("contentSize", writableNativeMap3);
        writableNativeMap6.putMap("layoutMeasurement", writableNativeMap4);
        writableNativeMap6.putMap("velocity", writableNativeMap5);
        writableNativeMap6.putInt("target", super.A01);
        writableNativeMap6.putDouble("timestamp", this.A08);
        writableNativeMap6.putBoolean("responderIgnoreScroll", !C1FG.A00.shouldTriggerResponderTransferOnScrollAndroid());
        return writableNativeMap6;
    }

    @Override // X.AnonymousClass215
    public final String A06() {
        Integer num = this.A09;
        AbstractC16150o7.A03(num);
        C12060fs.A0L(num);
        int iIntValue = num.intValue();
        if (iIntValue == 0) {
            return "topScrollBeginDrag";
        }
        if (iIntValue == 1) {
            return "topScrollEndDrag";
        }
        if (iIntValue == 2) {
            return "topScroll";
        }
        if (iIntValue == 3) {
            return "topMomentumScrollBegin";
        }
        if (iIntValue == 4) {
            return "topMomentumScrollEnd";
        }
        throw new C03580Fe();
    }

    @Override // X.AnonymousClass215
    public final boolean A07() {
        return this.A09 == C1VU.A0C;
    }

    @Override // X.AnonymousClass215
    public final void A0A() {
        try {
            A0A.AK2(this);
        } catch (IllegalStateException e) {
            ReactSoftExceptionLogger.A00("ScrollEvent", e);
        }
    }
}
