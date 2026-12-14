package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* renamed from: X.0Of, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02900Of implements C0HH {
    public double A00;
    public double A01;
    public String A02;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putDouble("height", this.A00);
        A0A.putString("uri", this.A02);
        A0A.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, this.A01);
        return A0A;
    }
}
