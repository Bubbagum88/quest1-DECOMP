package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.oculus.react.blur.BlurViewManager;

/* renamed from: X.26E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26E extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        int i;
        switch (str.hashCode()) {
            case -2106197647:
                if (str.equals("tileMode")) {
                    ((BlurViewManager) this.A00).setTileMode((C26C) view, (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -1730521878:
                if (str.equals("maskBorderRadius")) {
                    i = 1;
                    break;
                }
                super.AMK(view, obj, str);
                return;
            case -938578798:
                if (str.equals("radius")) {
                    ((BlurViewManager) this.A00).setRadius((C26C) view, obj == null ? Float.NaN : AnonymousClass001.A01(obj));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -924386434:
                if (str.equals("enableBlurCaptureCropping")) {
                    ((BlurViewManager) this.A00).setEnableBlurCaptureCropping((C26C) view, C2F6.A09(obj, false));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case 3575610:
                if (str.equals("type")) {
                    ((BlurViewManager) this.A00).setType((C26C) view, (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case 734358948:
                if (str.equals("blurOpacity")) {
                    i = 5;
                    break;
                }
                super.AMK(view, obj, str);
                return;
            case 802817702:
                if (str.equals("enableOpacityIsolation")) {
                    ((BlurViewManager) this.A00).setEnableOpacityIsolation((C26C) view, C2F6.A09(obj, false));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case 1098813061:
                if (str.equals("contextLabel")) {
                    ((BlurViewManager) this.A00).setContextLabel((C26C) view, obj == null ? "default" : (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case 2082760365:
                if (str.equals("progressiveConfig")) {
                    ((BlurViewManager) this.A00).setProgressiveConfig((C26C) view, (ReadableMap) obj);
                    return;
                }
                super.AMK(view, obj, str);
                return;
            default:
                super.AMK(view, obj, str);
                return;
        }
        BlurViewManager blurViewManager = (BlurViewManager) this.A00;
        float fA00 = C2F6.A00(obj, 0.0f);
        C26C c26c = (C26C) view;
        if (1 - i != 0) {
            blurViewManager.setBlurOpacity(c26c, fA00);
        } else {
            blurViewManager.setMaskBorderRadius(c26c, fA00);
        }
    }
}
