package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.horcrux.svg.PatternView;
import com.horcrux.svg.RenderableViewManager;

/* renamed from: X.2bX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50582bX extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1567958285:
                if (str.equals("vbHeight")) {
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
            case -1221029593:
                if (str.equals("height")) {
                    ((PatternView) view).setHeight(C22s.A00(obj));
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
                    c = 5;
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (C2F6.A0G(str)) {
                    c = 6;
                    break;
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
                    ((RenderableViewManager.PatternManager) this.A00).setFontWeight(view, C22s.A00(obj));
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
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (AnonymousClass000.A1a(str)) {
                    c = 11;
                    break;
                }
                super.AMK(view, obj, str);
            case -207800897:
                if (str.equals("patternUnits")) {
                    ((PatternView) view).setPatternUnits(C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case -128680410:
                if (str.equals("patternContentUnits")) {
                    ((PatternView) view).setPatternContentUnits(C2F6.A01(obj, 0));
                    return;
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
                    ((PatternView) view).setX(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 121:
                if (str.equals("y")) {
                    ((PatternView) view).setY(C22s.A00(obj));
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
                    c = 20;
                    break;
                }
                super.AMK(view, obj, str);
            case 3351622:
                if (str.equals("minX")) {
                    c = 21;
                    break;
                }
                super.AMK(view, obj, str);
            case 3351623:
                if (str.equals("minY")) {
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
            case 92903173:
                if (str.equals("align")) {
                    c = 25;
                    break;
                }
                super.AMK(view, obj, str);
            case 104482996:
                if (str.equals("vectorEffect")) {
                    AnonymousClass000.A1E(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 113126854:
                if (str.equals("width")) {
                    ((PatternView) view).setWidth(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 217109576:
                if (C2F6.A0H(str)) {
                    c = 28;
                    break;
                }
                super.AMK(view, obj, str);
            case 240482938:
                if (str.equals("vbWidth")) {
                    c = 29;
                    break;
                }
                super.AMK(view, obj, str);
            case 365601008:
                if (str.equals("fontSize")) {
                    ((RenderableViewManager.PatternManager) this.A00).setFontSize(view, C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 401643183:
                if (str.equals("strokeDasharray")) {
                    C2F6.A05(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case 746561980:
                if (str.equals("patternTransform")) {
                    ((PatternView) view).setPatternTransform((ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case 917656469:
                if (C2F6.A0D(str)) {
                    c = '!';
                    break;
                }
                super.AMK(view, obj, str);
            case 917735020:
                if (C2F6.A0E(str)) {
                    AnonymousClass000.A1G(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 1027575302:
                if (str.equals("strokeLinecap")) {
                    AnonymousClass000.A1I(view, C2F6.A01(obj, 0));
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
            case 1908075304:
                if (str.equals("meetOrSlice")) {
                    ((PatternView) view).setMeetOrSlice(C2F6.A01(obj, 0));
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
                ((PatternView) view).setVbHeight(C2F6.A00(obj, 0.0f));
                break;
            case 1:
                this.A00.setOpacity(view, C2F6.A00(obj, 1.0f));
                break;
            case 2:
            case 3:
            case 4:
            case 7:
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
            case '\t':
            case '\f':
            case '\r':
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
            case 17:
            case 18:
            case 19:
            case 26:
            case 27:
            case 30:
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
            default:
                AnonymousClass000.A1P(view, obj != null ? (String) obj : null);
                break;
            case 5:
                AnonymousClass000.A1N(view, obj != null ? (String) obj : null);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                AnonymousClass000.A1O(view, obj != null ? (String) obj : null);
                break;
            case '\n':
                AnonymousClass000.A1D(view, C2F6.A00(obj, 1.0f));
                break;
            case 11:
                ((RenderableViewManager.PatternManager) this.A00).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case 14:
                AnonymousClass000.A1C(view, C2F6.A00(obj, 1.0f));
                break;
            case 15:
                AnonymousClass000.A1A(view, C2F6.A00(obj, 0.0f));
                break;
            case 20:
                AnonymousClass000.A1J(view, obj != null ? (String) obj : null);
                break;
            case 21:
                ((PatternView) view).setMinX(C2F6.A00(obj, 0.0f));
                break;
            case 22:
                ((PatternView) view).setMinY(C2F6.A00(obj, 0.0f));
                break;
            case 23:
                AnonymousClass000.A1K(view, obj != null ? (String) obj : null);
                break;
            case 24:
                AnonymousClass000.A1B(view, C2F6.A00(obj, 0.0f));
                break;
            case 25:
                ((PatternView) view).setAlign(obj != null ? (String) obj : null);
                break;
            case 28:
                AnonymousClass000.A1M(view, obj != null ? (String) obj : null);
                break;
            case 29:
                ((PatternView) view).setVbWidth(C2F6.A00(obj, 0.0f));
                break;
            case '!':
                AnonymousClass000.A1L(view, obj != null ? (String) obj : null);
                break;
        }
    }
}
