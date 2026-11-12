package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.horcrux.svg.RenderableViewManager;
import com.horcrux.svg.TSpanView;
import com.horcrux.svg.TextView;

/* renamed from: X.2c3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50762c3 extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1603134955:
                if (str.equals("lengthAdjust")) {
                    c = 0;
                    break;
                }
                super.AMK(view, obj, str);
            case -1267206133:
                if (AnonymousClass000.A1Z(str)) {
                    c = 1;
                    break;
                }
                super.AMK(view, obj, str);
            case -1171891896:
                if (str.equals("alignmentBaseline")) {
                    c = 2;
                    break;
                }
                super.AMK(view, obj, str);
            case -1139902161:
                if (str.equals("verticalAlign")) {
                    ((TextView) view).setVerticalAlign(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case -1081239615:
                if (C2F6.A0B(str)) {
                    C2F6.A08(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case -993894751:
                if (str.equals("propList")) {
                    C2F6.A03(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case -933864895:
                if (C2F6.A0F(str)) {
                    c = 6;
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (C2F6.A0G(str)) {
                    c = 7;
                    break;
                }
                super.AMK(view, obj, str);
            case -925180581:
                if (str.equals("rotate")) {
                    ((TextView) view).setRotate(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case -891980232:
                if (str.equals("stroke")) {
                    C2F6.A04(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case -734428249:
                if (str.equals("fontWeight")) {
                    ((RenderableViewManager.TSpanViewManager) this.A00).setFontWeight(view, C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case -729118945:
                if (str.equals("fillRule")) {
                    AnonymousClass000.A1H(view, C2F6.A01(obj, 1));
                    return;
                }
                super.AMK(view, obj, str);
            case -416535885:
                if (str.equals("strokeOpacity")) {
                    c = '\f';
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (AnonymousClass000.A1a(str)) {
                    c = '\r';
                    break;
                }
                super.AMK(view, obj, str);
            case -53677816:
                if (str.equals("fillOpacity")) {
                    c = 14;
                    break;
                }
                super.AMK(view, obj, str);
            case -44578051:
                if (str.equals("strokeDashoffset")) {
                    c = 15;
                    break;
                }
                super.AMK(view, obj, str);
            case 120:
                if (str.equals("x")) {
                    ((TextView) view).setPositionX(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 121:
                if (str.equals("y")) {
                    ((TextView) view).setPositionY(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3220:
                if (str.equals("dx")) {
                    ((TextView) view).setDeltaX(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3221:
                if (str.equals("dy")) {
                    ((TextView) view).setDeltaY(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3143043:
                if (str.equals("fill")) {
                    C2F6.A06(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case 3148879:
                if (str.equals("font")) {
                    C2F6.A02(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case 3344108:
                if (C2F6.A0A(str)) {
                    c = 22;
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (AnonymousClass000.A1Y(str)) {
                    c = 23;
                    break;
                }
                super.AMK(view, obj, str);
            case 78845486:
                if (str.equals("strokeMiterlimit")) {
                    c = 24;
                    break;
                }
                super.AMK(view, obj, str);
            case 104482996:
                if (str.equals("vectorEffect")) {
                    AnonymousClass000.A1E(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 217109576:
                if (C2F6.A0H(str)) {
                    c = 26;
                    break;
                }
                super.AMK(view, obj, str);
            case 275888445:
                if (str.equals("baselineShift")) {
                    ((TextView) view).setBaselineShift(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 365601008:
                if (str.equals("fontSize")) {
                    ((RenderableViewManager.TSpanViewManager) this.A00).setFontSize(view, C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 401643183:
                if (str.equals("strokeDasharray")) {
                    C2F6.A05(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case 778043962:
                if (str.equals("inlineSize")) {
                    ((TextView) view).setInlineSize(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 917656469:
                if (C2F6.A0D(str)) {
                    c = 31;
                    break;
                }
                super.AMK(view, obj, str);
            case 917735020:
                if (C2F6.A0E(str)) {
                    AnonymousClass000.A1G(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 951530617:
                if (str.equals("content")) {
                    c = '!';
                    break;
                }
                super.AMK(view, obj, str);
            case 1027575302:
                if (str.equals("strokeLinecap")) {
                    AnonymousClass000.A1I(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 1637488243:
                if (str.equals("textLength")) {
                    ((TextView) view).setTextLength(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 1671764162:
                if (C2F6.A0C(str)) {
                    c = '$';
                    break;
                }
                super.AMK(view, obj, str);
            case 1790285174:
                if (str.equals("strokeLinejoin")) {
                    AnonymousClass000.A1F(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 1847674614:
                if (C2F6.A0I(str)) {
                    AnonymousClass000.A1S(C2F6.A09(obj, false), view);
                    return;
                }
                super.AMK(view, obj, str);
            case 1924065902:
                if (str.equals("strokeWidth")) {
                    C2F6.A07(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        switch (c) {
            case 0:
                ((TextView) view).setLengthAdjust(obj != null ? (String) obj : null);
                break;
            case 1:
                this.A00.setOpacity(view, C2F6.A00(obj, 1.0f));
                break;
            case 2:
                ((TextView) view).setMethod(obj != null ? (String) obj : null);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                AnonymousClass000.A1N(view, obj != null ? (String) obj : null);
                break;
            case 7:
                AnonymousClass000.A1O(view, obj != null ? (String) obj : null);
                break;
            case '\f':
                AnonymousClass000.A1D(view, C2F6.A00(obj, 1.0f));
                break;
            case '\r':
                ((RenderableViewManager.TSpanViewManager) this.A00).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case 14:
                AnonymousClass000.A1C(view, C2F6.A00(obj, 1.0f));
                break;
            case 15:
                AnonymousClass000.A1A(view, C2F6.A00(obj, 0.0f));
                break;
            case 22:
                AnonymousClass000.A1J(view, obj != null ? (String) obj : null);
                break;
            case 23:
                AnonymousClass000.A1K(view, obj != null ? (String) obj : null);
                break;
            case 24:
                AnonymousClass000.A1B(view, C2F6.A00(obj, 0.0f));
                break;
            case 26:
                AnonymousClass000.A1M(view, obj != null ? (String) obj : null);
                break;
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                AnonymousClass000.A1L(view, obj != null ? (String) obj : null);
                break;
            case '!':
                ((TSpanView) view).setContent(obj != null ? (String) obj : null);
                break;
            default:
                AnonymousClass000.A1P(view, obj != null ? (String) obj : null);
                break;
        }
    }
}
