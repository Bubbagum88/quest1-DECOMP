package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.BaseViewManager;
import com.horcrux.svg.RenderableViewManager;

/* renamed from: X.2NK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2NK extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1932235233:
                if (str.equals("gradientUnits")) {
                    ((RenderableViewManager.LinearGradientManager) this.A00).setGradientUnits(view, obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case -1267206133:
                if (str.equals("opacity")) {
                    this.A00.setOpacity(view, obj == null ? 1.0f : ((Number) obj).floatValue());
                    return;
                }
                super.AMK(view, obj, str);
            case -1081239615:
                if (str.equals("matrix")) {
                    ((C2EH) view).setMatrix((ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -933864895:
                if (str.equals("markerEnd")) {
                    c = 3;
                    break;
                }
                super.AMK(view, obj, str);
            case -933857362:
                if (str.equals("markerMid")) {
                    c = 4;
                    break;
                }
                super.AMK(view, obj, str);
            case -293492298:
                if (str.equals("pointerEvents")) {
                    c = 5;
                    break;
                }
                super.AMK(view, obj, str);
            case 3769:
                if (str.equals("x1")) {
                    ((RenderableViewManager.LinearGradientManager) this.A00).setX1(view, new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3770:
                if (str.equals("x2")) {
                    ((RenderableViewManager.LinearGradientManager) this.A00).setX2(view, new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3800:
                if (str.equals("y1")) {
                    ((RenderableViewManager.LinearGradientManager) this.A00).setY1(view, new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3801:
                if (str.equals("y2")) {
                    ((RenderableViewManager.LinearGradientManager) this.A00).setY2(view, new C22s(obj));
                    return;
                }
                super.AMK(view, obj, str);
            case 3344108:
                if (str.equals("mask")) {
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            case 3373707:
                if (str.equals("name")) {
                    c = 11;
                    break;
                }
                super.AMK(view, obj, str);
            case 89650992:
                if (str.equals("gradient")) {
                    ((RenderableViewManager.LinearGradientManager) this.A00).setGradient(view, (ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case 217109576:
                if (str.equals("markerStart")) {
                    c = '\r';
                    break;
                }
                super.AMK(view, obj, str);
            case 917656469:
                if (str.equals("clipPath")) {
                    c = 14;
                    break;
                }
                super.AMK(view, obj, str);
            case 917735020:
                if (str.equals("clipRule")) {
                    ((C2EH) view).setClipRule(obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case 1671764162:
                if (str.equals("display")) {
                    c = 16;
                    break;
                }
                super.AMK(view, obj, str);
            case 1822665244:
                if (str.equals("gradientTransform")) {
                    ((C2ES) view).A00((ReadableArray) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case 1847674614:
                if (str.equals("responsible")) {
                    ((C2EH) view).setResponsible(obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        BaseViewManager baseViewManager = this.A00;
        switch (c) {
            case 3:
                ((C2EH) view).setMarkerEnd(obj != null ? (String) obj : null);
                break;
            case 4:
                ((C2EH) view).setMarkerMid(obj != null ? (String) obj : null);
                break;
            case 5:
                ((RenderableViewManager.LinearGradientManager) baseViewManager).setPointerEvents(view, obj != null ? (String) obj : null);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 7:
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
            case '\t':
            case '\f':
            default:
                ((C2EH) view).setDisplay(obj != null ? (String) obj : null);
                break;
            case '\n':
                ((C2EH) view).setMask(obj != null ? (String) obj : null);
                break;
            case 11:
                ((C2EH) view).setName(obj != null ? (String) obj : null);
                break;
            case '\r':
                ((C2EH) view).setMarkerStart(obj != null ? (String) obj : null);
                break;
            case 14:
                ((C2EH) view).setClipPath(obj != null ? (String) obj : null);
                break;
        }
    }
}
