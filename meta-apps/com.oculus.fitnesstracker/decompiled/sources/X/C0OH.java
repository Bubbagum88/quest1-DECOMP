package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* renamed from: X.0OH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OH extends AbstractC001903z {
    public static final C0FE A04 = new C0FE(20);
    public int A00;
    public int A01;
    public int A02;
    public int A03;

    @Override // X.AbstractC001903z
    public final String A0A() {
        return "topLayout";
    }

    @Override // X.AbstractC001903z
    public final void A0C() {
        A04.A6y(this);
    }

    @Override // X.AbstractC001903z
    public final WritableMap A07() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putDouble("x", C0C2.A00(this.A02));
        A0A.putDouble("y", C0C2.A00(this.A03));
        A0A.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, C0C2.A00(this.A01));
        A0A.putDouble("height", C0C2.A00(this.A00));
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putMap("layout", A0A);
        AbstractC001903z.A00(A0A2, this);
        return A0A2;
    }
}
