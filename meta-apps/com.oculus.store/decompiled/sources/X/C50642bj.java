package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.horcrux.svg.EllipseView;
import com.horcrux.svg.RenderableViewManager;

/* renamed from: X.2bj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50642bj extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1267206133:
                if (AnonymousClass000.A1Z(str)) {
                    c = 0;
                    break;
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
                    c = 3;
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (C2F6.A0G(str)) {
                    c = 4;
                    break;
                }
                super.AMK(view, obj, str);
            case -891980232:
                if (str.equals("stroke")) {
                    C2F6.A04(obj, view);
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
                    c = 7;
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (AnonymousClass000.A1a(str)) {
                    c = '\b';
                    break;
                }
                super.AMK(view, obj, str);
            case -53677816:
                if (str.equals("fillOpacity")) {
                    c = '\t';
                    break;
                }
                super.AMK(view, obj, str);
            case -44578051:
                if (str.equals("strokeDashoffset")) {
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            case 3189:
                if (str.equals("cx")) {
                    ((EllipseView) view).setCx(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3190:
                if (str.equals("cy")) {
                    ((EllipseView) view).setCy(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3654:
                if (str.equals("rx")) {
                    ((EllipseView) view).setRx(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3655:
                if (str.equals("ry")) {
                    ((EllipseView) view).setRy(C22s.A00(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3143043:
                if (str.equals("fill")) {
                    C2F6.A06(obj, view);
                    return;
                }
                super.AMK(view, obj, str);
            case 3344108:
                if (C2F6.A0A(str)) {
                    c = 16;
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (AnonymousClass000.A1Y(str)) {
                    c = 17;
                    break;
                }
                super.AMK(view, obj, str);
            case 78845486:
                if (str.equals("strokeMiterlimit")) {
                    c = 18;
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
                    c = 20;
                    break;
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
                    c = 22;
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
                    c = 25;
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
                this.A00.setOpacity(view, C2F6.A00(obj, 1.0f));
                break;
            case 1:
            case 2:
            case 5:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 11:
            case '\f':
            case '\r':
            case 14:
            case 15:
            case 19:
            case 21:
            default:
                AnonymousClass000.A1P(view, obj != null ? (String) obj : null);
                break;
            case 3:
                AnonymousClass000.A1N(view, obj != null ? (String) obj : null);
                break;
            case 4:
                AnonymousClass000.A1O(view, obj != null ? (String) obj : null);
                break;
            case 7:
                AnonymousClass000.A1D(view, C2F6.A00(obj, 1.0f));
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                ((RenderableViewManager.EllipseViewManager) this.A00).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case '\t':
                AnonymousClass000.A1C(view, C2F6.A00(obj, 1.0f));
                break;
            case '\n':
                AnonymousClass000.A1A(view, C2F6.A00(obj, 0.0f));
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                AnonymousClass000.A1J(view, obj != null ? (String) obj : null);
                break;
            case 17:
                AnonymousClass000.A1K(view, obj != null ? (String) obj : null);
                break;
            case 18:
                AnonymousClass000.A1B(view, C2F6.A00(obj, 0.0f));
                break;
            case 20:
                AnonymousClass000.A1M(view, obj != null ? (String) obj : null);
                break;
            case 22:
                AnonymousClass000.A1L(view, obj != null ? (String) obj : null);
                break;
        }
    }
}
