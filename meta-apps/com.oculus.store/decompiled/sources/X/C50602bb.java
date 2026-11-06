package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.horcrux.svg.MarkerView;
import com.horcrux.svg.RenderableViewManager;

/* renamed from: X.2bb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50602bb extends C2F6 {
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
            case -1081239615:
                if (C2F6.A0B(str)) {
                    C2F6.A08(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case -1008621499:
                if (str.equals("orient")) {
                    c = 3;
                    break;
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
                    ((RenderableViewManager.MarkerManager) this.A00).setFontWeight(view, C22s.A00(obj));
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
            case -53677816:
                if (str.equals("fillOpacity")) {
                    c = '\f';
                    break;
                }
                super.AMK(view, obj, str);
            case -44578051:
                if (str.equals("strokeDashoffset")) {
                    c = '\r';
                    break;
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
                    c = 16;
                    break;
                }
                super.AMK(view, obj, str);
            case 3351622:
                if (str.equals("minX")) {
                    c = 17;
                    break;
                }
                super.AMK(view, obj, str);
            case 3351623:
                if (str.equals("minY")) {
                    c = 18;
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (AnonymousClass000.A1Y(str)) {
                    c = 19;
                    break;
                }
                super.AMK(view, obj, str);
            case 3496485:
                if (str.equals("refX")) {
                    ((MarkerView) view).setRefX(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3496486:
                if (str.equals("refY")) {
                    ((MarkerView) view).setRefY(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 78845486:
                if (str.equals("strokeMiterlimit")) {
                    c = 22;
                    break;
                }
                super.AMK(view, obj, str);
            case 92903173:
                if (str.equals("align")) {
                    c = 23;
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
                    c = 25;
                    break;
                }
                super.AMK(view, obj, str);
            case 218785621:
                if (str.equals("markerUnits")) {
                    c = 26;
                    break;
                }
                super.AMK(view, obj, str);
            case 220478892:
                if (str.equals("markerWidth")) {
                    ((MarkerView) view).setMarkerWidth(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 240482938:
                if (str.equals("vbWidth")) {
                    c = 28;
                    break;
                }
                super.AMK(view, obj, str);
            case 365601008:
                if (str.equals("fontSize")) {
                    ((RenderableViewManager.MarkerManager) this.A00).setFontSize(view, C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 401643183:
                if (str.equals("strokeDasharray")) {
                    C2F6.A05(obj, view);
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
            case 1027575302:
                if (str.equals("strokeLinecap")) {
                    AnonymousClass000.A1I(view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 1671764162:
                if (C2F6.A0C(str)) {
                    c = '\"';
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
                    ((MarkerView) view).setMeetOrSlice(C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
            case 1924065902:
                if (str.equals("strokeWidth")) {
                    C2F6.A07(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case 2106883585:
                if (str.equals("markerHeight")) {
                    ((MarkerView) view).setMarkerHeight(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        switch (c) {
            case 0:
                ((MarkerView) view).setVbHeight(C2F6.A00(obj, 0.0f));
                break;
            case 1:
                this.A00.setOpacity(view, C2F6.A00(obj, 1.0f));
                break;
            case 2:
            case 4:
            case 7:
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
            case '\t':
            case 14:
            case 15:
            case 20:
            case 21:
            case 24:
            case 27:
            case 29:
            case 30:
            default:
                AnonymousClass000.A1P(view, obj != null ? (String) obj : null);
                break;
            case 3:
                ((MarkerView) view).setOrient(obj != null ? (String) obj : null);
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
                ((RenderableViewManager.MarkerManager) this.A00).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case '\f':
                AnonymousClass000.A1C(view, C2F6.A00(obj, 1.0f));
                break;
            case '\r':
                AnonymousClass000.A1A(view, C2F6.A00(obj, 0.0f));
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                AnonymousClass000.A1J(view, obj != null ? (String) obj : null);
                break;
            case 17:
                ((MarkerView) view).setMinX(C2F6.A00(obj, 0.0f));
                break;
            case 18:
                ((MarkerView) view).setMinY(C2F6.A00(obj, 0.0f));
                break;
            case 19:
                AnonymousClass000.A1K(view, obj != null ? (String) obj : null);
                break;
            case 22:
                AnonymousClass000.A1B(view, C2F6.A00(obj, 0.0f));
                break;
            case 23:
                ((MarkerView) view).setAlign(obj != null ? (String) obj : null);
                break;
            case 25:
                AnonymousClass000.A1M(view, obj != null ? (String) obj : null);
                break;
            case 26:
                ((MarkerView) view).setMarkerUnits(obj != null ? (String) obj : null);
                break;
            case 28:
                ((MarkerView) view).setVbWidth(C2F6.A00(obj, 0.0f));
                break;
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                AnonymousClass000.A1L(view, obj != null ? (String) obj : null);
                break;
        }
    }
}
