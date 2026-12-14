package X;

import android.view.View;
import android.view.animation.AccelerateDecelerateInterpolator;
import android.view.animation.AccelerateInterpolator;
import android.view.animation.Animation;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.Interpolator;
import android.view.animation.LinearInterpolator;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.oculus.systemdialog.AutoAction;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.02L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C02L {
    public static final Map A04;
    public int A00;
    public int A01;
    public Interpolator A02;
    public C02H A03;

    public abstract Animation A00(View view, int i, int i2, int i3, int i4);

    public abstract boolean A02();

    static {
        C01f c01f = C01f.LINEAR;
        LinearInterpolator linearInterpolator = new LinearInterpolator();
        C01f c01f2 = C01f.EASE_IN;
        AccelerateInterpolator accelerateInterpolator = new AccelerateInterpolator();
        C01f c01f3 = C01f.EASE_OUT;
        DecelerateInterpolator decelerateInterpolator = new DecelerateInterpolator();
        C01f c01f4 = C01f.EASE_IN_EASE_OUT;
        AccelerateDecelerateInterpolator accelerateDecelerateInterpolator = new AccelerateDecelerateInterpolator();
        HashMap A0l = AnonymousClass000.A0l(c01f, linearInterpolator);
        A0l.put(c01f2, accelerateInterpolator);
        A0l.put(c01f3, decelerateInterpolator);
        A0l.put(c01f4, accelerateDecelerateInterpolator);
        A04 = A0l;
    }

    public final void A01(int i, ReadableMap readableMap) {
        String A0O;
        Interpolator interpolator;
        this.A03 = readableMap.hasKey("property") ? C02H.fromString(readableMap.getString("property")) : null;
        if (readableMap.hasKey("duration")) {
            i = readableMap.getInt("duration");
        }
        this.A01 = i;
        this.A00 = readableMap.hasKey(AutoAction.DIALOG_AUTO_ACTION_DELAY_KEY) ? readableMap.getInt(AutoAction.DIALOG_AUTO_ACTION_DELAY_KEY) : 0;
        if (readableMap.hasKey("type")) {
            C01f fromString = C01f.fromString(readableMap.getString("type"));
            if (fromString.equals(C01f.SPRING)) {
                interpolator = new AnonymousClass011(readableMap.getType("springDamping").equals(ReadableType.Number) ? (float) readableMap.getDouble("springDamping") : 0.5f);
            } else {
                interpolator = (Interpolator) A04.get(fromString);
                A0O = interpolator == null ? AnonymousClass000.A0O("Missing interpolator for type : ", fromString) : "Missing interpolation type.";
            }
            this.A02 = interpolator;
            if (!A02()) {
                throw new C0OJ(AnonymousClass000.A0O("Invalid layout animation : ", readableMap));
            }
            return;
        }
        throw AnonymousClass000.A0E(A0O);
    }
}
