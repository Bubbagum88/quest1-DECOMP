package X;

import android.view.View;
import com.meta.react.components.cutout.CutoutViewManager;

/* renamed from: X.2EX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EX extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1497894057:
                if (str.equals("clipMarginTop")) {
                    c = 0;
                    break;
                }
                super.AMK(view, obj, str);
            case -664175714:
                if (str.equals("clipMarginRight")) {
                    c = 1;
                    break;
                }
                super.AMK(view, obj, str);
            case 433262825:
                if (str.equals("clipMarginBottom")) {
                    c = 2;
                    break;
                }
                super.AMK(view, obj, str);
            case 809676357:
                if (str.equals("clipMarginLeft")) {
                    c = 3;
                    break;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        CutoutViewManager cutoutViewManager = (CutoutViewManager) this.A00;
        float fA00 = C2F6.A00(obj, 0.0f);
        C2EV c2ev = (C2EV) view;
        switch (c) {
            case 0:
                cutoutViewManager.setClipMarginTop(c2ev, fA00);
                break;
            case 1:
                cutoutViewManager.setClipMarginRight(c2ev, fA00);
                break;
            case 2:
                cutoutViewManager.setClipMarginBottom(c2ev, fA00);
                break;
            default:
                cutoutViewManager.setClipMarginLeft(c2ev, fA00);
                break;
        }
    }
}
