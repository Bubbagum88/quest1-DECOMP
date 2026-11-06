package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.horcrux.svg.RectView;
import com.horcrux.svg.RenderableView;
import com.horcrux.svg.RenderableViewManager;

/* renamed from: X.2bh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50632bh extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1267206133:
                if (str.equals("opacity")) {
                    c = 0;
                    break;
                }
                super.AMK(view, obj, str);
            case -1221029593:
                if (str.equals("height")) {
                    ((RectView) view).setHeight(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case -1081239615:
                if (str.equals("matrix")) {
                    ((C2EH) view).setMatrix((ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -993894751:
                if (str.equals("propList")) {
                    ((RenderableView) view).setPropList((ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -933864895:
                if (str.equals("markerEnd")) {
                    c = 4;
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (str.equals("markerMid")) {
                    c = 5;
                    break;
                }
                super.AMK(view, obj, str);
            case -891980232:
                if (str.equals("stroke")) {
                    ((RenderableView) view).setStroke((ReadableMap) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -729118945:
                if (str.equals("fillRule")) {
                    ((RenderableView) view).setFillRule(obj != null ? ((Number) obj).intValue() : 1);
                    return;
                }
                super.AMK(view, obj, str);
            case -416535885:
                if (str.equals("strokeOpacity")) {
                    c = '\b';
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (str.equals("pointerEvents")) {
                    c = '\t';
                    break;
                }
                super.AMK(view, obj, str);
            case -53677816:
                if (str.equals("fillOpacity")) {
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            case -44578051:
                if (str.equals("strokeDashoffset")) {
                    c = 11;
                    break;
                }
                super.AMK(view, obj, str);
            case 120:
                if (str.equals("x")) {
                    ((RectView) view).setX(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 121:
                if (str.equals("y")) {
                    ((RectView) view).setY(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3654:
                if (str.equals("rx")) {
                    ((RectView) view).setRx(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3655:
                if (str.equals("ry")) {
                    ((RectView) view).setRy(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3143043:
                if (str.equals("fill")) {
                    ((RenderableView) view).setFill((ReadableMap) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case 3344108:
                if (str.equals("mask")) {
                    c = 17;
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (str.equals("name")) {
                    c = 18;
                    break;
                }
                super.AMK(view, obj, str);
            case 78845486:
                if (str.equals("strokeMiterlimit")) {
                    c = 19;
                    break;
                }
                super.AMK(view, obj, str);
            case 104482996:
                if (str.equals("vectorEffect")) {
                    ((RenderableView) view).setVectorEffect(obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case 113126854:
                if (str.equals("width")) {
                    ((RectView) view).setWidth(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 217109576:
                if (str.equals("markerStart")) {
                    c = 22;
                    break;
                }
                super.AMK(view, obj, str);
            case 401643183:
                if (str.equals("strokeDasharray")) {
                    ((RenderableView) view).setStrokeDasharray(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 917656469:
                if (str.equals("clipPath")) {
                    c = 24;
                    break;
                }
                super.AMK(view, obj, str);
            case 917735020:
                if (str.equals("clipRule")) {
                    ((C2EH) view).setClipRule(obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case 1027575302:
                if (str.equals("strokeLinecap")) {
                    ((RenderableView) view).setStrokeLinecap(obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case 1671764162:
                if (str.equals("display")) {
                    c = 27;
                    break;
                }
                super.AMK(view, obj, str);
            case 1790285174:
                if (str.equals("strokeLinejoin")) {
                    ((RenderableView) view).setStrokeLinejoin(obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case 1847674614:
                if (str.equals("responsible")) {
                    ((C2EH) view).setResponsible(obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case 1924065902:
                if (str.equals("strokeWidth")) {
                    ((RenderableView) view).setStrokeWidth(new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        switch (c) {
            case 0:
                this.A00.setOpacity(view, obj != null ? ((Number) obj).floatValue() : 1.0f);
                break;
            case 1:
            case 2:
            case 3:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 7:
            case '\f':
            case '\r':
            case 14:
            case 15:
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
            case 20:
            case 21:
            case 23:
            default:
                ((C2EH) view).setDisplay(obj != null ? (String) obj : null);
                break;
            case 4:
                ((C2EH) view).setMarkerEnd(obj != null ? (String) obj : null);
                break;
            case 5:
                ((C2EH) view).setMarkerMid(obj != null ? (String) obj : null);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                ((RenderableView) view).setStrokeOpacity(obj != null ? ((Number) obj).floatValue() : 1.0f);
                break;
            case '\t':
                ((RenderableViewManager.RectViewManager) this.A00).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case '\n':
                ((RenderableView) view).setFillOpacity(obj != null ? ((Number) obj).floatValue() : 1.0f);
                break;
            case 11:
                ((RenderableView) view).setStrokeDashoffset(obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case 17:
                ((C2EH) view).setMask(obj != null ? (String) obj : null);
                break;
            case 18:
                ((C2EH) view).setName(obj != null ? (String) obj : null);
                break;
            case 19:
                ((RenderableView) view).setStrokeMiterlimit(obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case 22:
                ((C2EH) view).setMarkerStart(obj != null ? (String) obj : null);
                break;
            case 24:
                ((C2EH) view).setClipPath(obj != null ? (String) obj : null);
                break;
        }
    }
}
