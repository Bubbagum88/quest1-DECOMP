package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* renamed from: X.0NV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NV extends AbstractC001903z {
    public static final C0FE A09 = new C0FE(3);
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public C0HK A08;

    @Override // X.AbstractC001903z
    public final boolean A08() {
        return AnonymousClass000.A1W(this.A08, C0HK.SCROLL);
    }

    @Override // X.AbstractC001903z
    public final String A0A() {
        C0HK c0hk = this.A08;
        C01860Id.A02(c0hk);
        return C0HK.getJSEventName(c0hk);
    }

    @Override // X.AbstractC001903z
    public final void A0C() {
        try {
            A09.A6y(this);
        } catch (IllegalStateException e) {
            ReactSoftExceptionLogger.logSoftException("ScrollEvent", e);
        }
    }

    @Override // X.AbstractC001903z
    public final WritableMap A07() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putDouble("top", 0.0d);
        A0A.putDouble("bottom", 0.0d);
        A0A.putDouble("left", 0.0d);
        A0A.putDouble("right", 0.0d);
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putDouble("x", C0C2.A00(this.A00));
        A0A2.putDouble("y", C0C2.A00(this.A01));
        WritableNativeMap A0A3 = AnonymousClass000.A0A();
        A0A3.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, C0C2.A00(this.A05));
        A0A3.putDouble("height", C0C2.A00(this.A04));
        WritableNativeMap A0A4 = AnonymousClass000.A0A();
        A0A4.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, C0C2.A00(this.A07));
        A0A4.putDouble("height", C0C2.A00(this.A06));
        WritableNativeMap A0A5 = AnonymousClass000.A0A();
        A0A5.putDouble("x", this.A02);
        A0A5.putDouble("y", this.A03);
        WritableNativeMap A0A6 = AnonymousClass000.A0A();
        A0A6.putMap("contentInset", A0A);
        A0A6.putMap("contentOffset", A0A2);
        A0A6.putMap("contentSize", A0A3);
        A0A6.putMap("layoutMeasurement", A0A4);
        A0A6.putMap("velocity", A0A5);
        AbstractC001903z.A00(A0A6, this);
        A0A6.putBoolean("responderIgnoreScroll", true);
        return A0A6;
    }
}
