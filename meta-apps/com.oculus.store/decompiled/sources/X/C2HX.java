package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.store.R;

/* renamed from: X.2HX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HX {
    public static final C2HY A00(String str) {
        for (C2HY c2hy : C2HY.A01) {
            if (c2hy.name().equalsIgnoreCase(str)) {
                return c2hy;
            }
        }
        ReactSoftExceptionLogger.A00("ReactAccessibilityDelegate", new C1FH(AbstractC10410d4.A0G("Invalid accessibility role value: ", str)));
        return C2HY.A0M;
    }

    public static final String A01(C2HY c2hy) {
        switch (c2hy.ordinal()) {
            case 0:
            case 4:
            case 11:
            case 12:
            case 13:
            case 15:
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
            case 17:
            case 18:
            case 19:
            case 21:
            case 22:
            case 25:
            case 26:
            case 27:
            case 28:
            case 39:
                return "android.view.View";
            case 1:
                return "android.widget.Button";
            case 2:
                return "android.widget.Spinner";
            case 3:
                return "android.widget.ToggleButton";
            case 5:
                return "android.widget.EditText";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "android.widget.ImageView";
            case 7:
                return "android.widget.ImageButton";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "android.inputmethodservice.Keyboard$Key";
            case 9:
                return "android.widget.TextView";
            case 10:
                return "android.widget.SeekBar";
            case 14:
                return "android.widget.CheckBox";
            case 20:
                return "android.widget.RadioButton";
            case 23:
                return "android.widget.SpinButton";
            case 24:
                return "android.widget.Switch";
            case 29:
                return "android.widget.AbsListView";
            case 30:
                return "android.widget.GridView";
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return "androidx.viewpager.widget.ViewPager";
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return "android.widget.ScrollView";
            case 33:
                return "android.widget.HorizontalScrollView";
            case 34:
                return "android.view.ViewGroup";
            case 35:
                return "android.webkit.WebView";
            case 36:
                return "androidx.drawerlayout.widget.DrawerLayout";
            case 37:
                return "android.widget.SlidingDrawer";
            case 38:
                return "com.android.internal.view.menu.IconMenuView";
            default:
                throw C03580Fe.A00();
        }
    }

    public final C2HY A02(View view) {
        C2HZ c2hz = (C2HZ) view.getTag(R.id.role);
        if (c2hz == null) {
            return (C2HY) view.getTag(R.id.accessibility_role);
        }
        switch (c2hz.ordinal()) {
            case 0:
                return C2HY.A04;
            case 5:
                return C2HY.A05;
            case 7:
                return C2HY.A06;
            case 9:
                return C2HY.A07;
            case 19:
                return C2HY.A0A;
            case 21:
                return C2HY.A0B;
            case 22:
                return C2HY.A0E;
            case 23:
                return C2HY.A0H;
            case 24:
                return C2HY.A0I;
            case 30:
                return C2HY.A0J;
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return C2HY.A0K;
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return C2HY.A0L;
            case 35:
                return C2HY.A0M;
            case 39:
                return C2HY.A0O;
            case 40:
                return C2HY.A0P;
            case 41:
                return C2HY.A0Q;
            case 46:
                return C2HY.A0R;
            case 47:
                return C2HY.A0T;
            case 49:
                return C2HY.A03;
            case 50:
                return C2HY.A0V;
            case 52:
                return C2HY.A0W;
            case 53:
                return C2HY.A0X;
            case 54:
                return C2HY.A0Y;
            case 56:
                return C2HY.A0a;
            case 59:
                return C2HY.A0c;
            case 60:
                return C2HY.A0e;
            default:
                return null;
        }
    }
}
