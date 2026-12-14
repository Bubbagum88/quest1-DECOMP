package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* renamed from: X.0Na, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02640Na extends AbstractC001903z {
    public final int A00;
    public final int A01;
    public final String A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final String A06;

    @Override // X.AbstractC001903z
    public final String A0A() {
        int i = this.A03;
        if (i == 1) {
            return "topError";
        }
        if (i == 2) {
            return "topLoad";
        }
        if (i == 3) {
            return "topLoadEnd";
        }
        if (i == 4) {
            return "topLoadStart";
        }
        if (i == 5) {
            return "topProgress";
        }
        throw AnonymousClass000.A0G(AnonymousClass000.A0P(Integer.toString(i), AnonymousClass000.A0g("Invalid image event: ")));
    }

    @Override // X.AbstractC001903z
    public final short A0B() {
        return (short) this.A03;
    }

    public C02640Na(String str, String str2, int i, int i2, int i3, int i4, int i5, int i6, int i7) {
        super(i, i2);
        this.A03 = i3;
        this.A06 = str;
        this.A02 = str2;
        this.A01 = i4;
        this.A00 = i5;
        this.A04 = i6;
        this.A05 = i7;
    }

    @Override // X.AbstractC001903z
    public final WritableMap A07() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        int i = this.A03;
        if (i == 1) {
            A0A.putString("error", this.A06);
            return A0A;
        }
        if (i != 2) {
            if (i == 5) {
                A0A.putInt("loaded", this.A04);
                A0A.putInt("total", this.A05);
            }
            return A0A;
        }
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putString("uri", this.A02);
        A0A2.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, this.A01);
        A0A2.putDouble("height", this.A00);
        A0A.putMap("source", A0A2);
        return A0A;
    }
}
