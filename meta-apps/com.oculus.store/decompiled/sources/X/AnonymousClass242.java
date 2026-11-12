package X;

import android.view.View;
import com.facebook.react.views.modal.ReactModalHostManager;

/* renamed from: X.242, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass242 extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        String str2;
        switch (str.hashCode()) {
            case -1851617609:
                str2 = "presentationStyle";
                break;
            case -1850124175:
                str2 = "supportedOrientations";
                break;
            case -1726194350:
                if (str.equals("transparent")) {
                    ((ReactModalHostManager) this.A00).setTransparent((C429223z) view, C2F6.A09(obj, false));
                    return;
                }
                super.AMK(view, obj, str);
            case -1618432855:
                str2 = "identifier";
                break;
            case -1156137512:
                if (str.equals("statusBarTranslucent")) {
                    ((ReactModalHostManager) this.A00).setStatusBarTranslucent((C429223z) view, C2F6.A09(obj, false));
                    return;
                }
                super.AMK(view, obj, str);
            case -1112923708:
                str2 = "allowSwipeDismissal";
                break;
            case 466743410:
                str2 = "visible";
                break;
            case 1116050554:
                if (str.equals("navigationBarTranslucent")) {
                    ((ReactModalHostManager) this.A00).setNavigationBarTranslucent((C429223z) view, C2F6.A09(obj, false));
                    return;
                }
                super.AMK(view, obj, str);
            case 1195991583:
                if (str.equals("hardwareAccelerated")) {
                    ((ReactModalHostManager) this.A00).setHardwareAccelerated((C429223z) view, C2F6.A09(obj, false));
                    return;
                }
                super.AMK(view, obj, str);
            case 2031205598:
                if (str.equals("animationType")) {
                    ((ReactModalHostManager) this.A00).setAnimationType((C429223z) view, (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        if (str.equals(str2)) {
            return;
        }
        super.AMK(view, obj, str);
    }
}
