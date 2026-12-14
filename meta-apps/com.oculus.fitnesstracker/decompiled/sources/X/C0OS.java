package X;

import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.UIManagerHelper;

/* renamed from: X.0OS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OS extends AbstractC001903z {
    public double A00;
    public Integer A01;
    public String A02;

    @Override // X.AbstractC001903z
    public final String A0A() {
        switch (this.A01.intValue()) {
            case 1:
                return "onEnd";
            case 2:
                return "onPause";
            case 3:
                return "onPlay";
            case 4:
                return "onPositionChange";
            case 5:
                return "onSeek";
            default:
                return "onDurationChange";
        }
    }

    public C0OS(Integer num, String str, double d, int i, int i2) {
        super(i, i2);
        this.A01 = num;
        this.A02 = str;
        this.A00 = d;
    }

    public static void A01(View view, Integer num, String str, double d) {
        Context context = view.getContext();
        UIManagerHelper.A04(view, (C06650ft) context).A2A(new C0OS(num, str, d, UIManagerHelper.A00(context), view.getId()));
    }

    @Override // X.AbstractC001903z
    public final WritableMap A07() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        String str = this.A02;
        if (str != null) {
            A0A.putDouble(str, this.A00);
        }
        return A0A;
    }
}
