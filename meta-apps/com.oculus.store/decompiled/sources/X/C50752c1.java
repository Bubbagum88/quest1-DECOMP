package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.horcrux.svg.RenderableViewManager;
import com.horcrux.svg.TextPathView;
import com.horcrux.svg.TextView;

/* renamed from: X.2c1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50752c1 extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -2012158909:
                if (str.equals("spacing")) {
                    c = 0;
                    break;
                }
                super.AMK(view, obj, str);
            case -1993948267:
                if (str.equals("startOffset")) {
                    ((TextPathView) view).setStartOffset(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case -1603134955:
                if (str.equals("lengthAdjust")) {
                    c = 2;
                    break;
                }
                super.AMK(view, obj, str);
            case -1267206133:
                if (AnonymousClass000.A1Z(str)) {
                    c = 3;
                    break;
                }
                super.AMK(view, obj, str);
            case -1171891896:
                if (str.equals("alignmentBaseline")) {
                    c = 4;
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
            case -1077554975:
                if (str.equals("method")) {
                    c = 7;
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
                    c = '\t';
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (C2F6.A0G(str)) {
                    c = '\n';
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
                    ((RenderableViewManager.TextPathViewManager) this.A00).setFontWeight(view, C22s.A00(obj));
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
                    c = 15;
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (AnonymousClass000.A1a(str)) {
                    c = 16;
                    break;
                }
                super.AMK(view, obj, str);
            case -53677816:
                if (str.equals("fillOpacity")) {
                    c = 17;
                    break;
                }
                super.AMK(view, obj, str);
            case -44578051:
                if (str.equals("strokeDashoffset")) {
                    c = 18;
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
            case 3211051:
                if (str.equals("href")) {
                    c = 25;
                    break;
                }
                super.AMK(view, obj, str);
            case 3344108:
                if (C2F6.A0A(str)) {
                    c = 26;
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (AnonymousClass000.A1Y(str)) {
                    c = 27;
                    break;
                }
                super.AMK(view, obj, str);
            case 3530071:
                if (str.equals("side")) {
                    c = 28;
                    break;
                }
                super.AMK(view, obj, str);
            case 78845486:
                if (str.equals("strokeMiterlimit")) {
                    c = 29;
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
                    c = 31;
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
                    ((RenderableViewManager.TextPathViewManager) this.A00).setFontSize(view, C22s.A00(obj));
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
                    c = '$';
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
            case 1054434908:
                if (str.equals("midLine")) {
                    c = '\'';
                    break;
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
                    c = ')';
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
                ((TextPathView) view).setSpacing(obj != null ? (String) obj : null);
                break;
            case 2:
                ((TextView) view).setLengthAdjust(obj != null ? (String) obj : null);
                break;
            case 3:
                this.A00.setOpacity(view, C2F6.A00(obj, 1.0f));
                break;
            case 4:
            case 7:
                ((TextView) view).setMethod(obj != null ? (String) obj : null);
                break;
            case '\t':
                AnonymousClass000.A1N(view, obj != null ? (String) obj : null);
                break;
            case '\n':
                AnonymousClass000.A1O(view, obj != null ? (String) obj : null);
                break;
            case 15:
                AnonymousClass000.A1D(view, C2F6.A00(obj, 1.0f));
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                ((RenderableViewManager.TextPathViewManager) this.A00).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case 17:
                AnonymousClass000.A1C(view, C2F6.A00(obj, 1.0f));
                break;
            case 18:
                AnonymousClass000.A1A(view, C2F6.A00(obj, 0.0f));
                break;
            case 25:
                ((TextPathView) view).setHref(obj != null ? (String) obj : null);
                break;
            case 26:
                AnonymousClass000.A1J(view, obj != null ? (String) obj : null);
                break;
            case 27:
                AnonymousClass000.A1K(view, obj != null ? (String) obj : null);
                break;
            case 28:
                ((TextPathView) view).setSide(obj != null ? (String) obj : null);
                break;
            case 29:
                AnonymousClass000.A1B(view, C2F6.A00(obj, 0.0f));
                break;
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                AnonymousClass000.A1M(view, obj != null ? (String) obj : null);
                break;
            case '$':
                AnonymousClass000.A1L(view, obj != null ? (String) obj : null);
                break;
            case '\'':
                ((TextPathView) view).setSharp(obj != null ? (String) obj : null);
                break;
            default:
                AnonymousClass000.A1P(view, obj != null ? (String) obj : null);
                break;
        }
    }
}
