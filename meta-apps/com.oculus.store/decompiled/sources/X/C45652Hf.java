package X;

import android.view.View;
import com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager;

/* renamed from: X.2Hf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45652Hf extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        int i;
        switch (str.hashCode()) {
            case -1762437773:
                if (str.equals("barWidth")) {
                    ((CircularProgressBarViewManager) this.A00).setBarWidth((C2G0) view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -1001078227:
                if (str.equals("progress")) {
                    i = 1;
                    break;
                }
                super.AMK(view, obj, str);
                return;
            case -938578798:
                if (str.equals("radius")) {
                    ((CircularProgressBarViewManager) this.A00).setRadius((C2G0) view, C2F6.A01(obj, 0));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -361025710:
                if (str.equals("barWidthPercent")) {
                    i = 3;
                    break;
                }
                super.AMK(view, obj, str);
                return;
            case -284066674:
                if (str.equals("gradientColorA")) {
                    ((CircularProgressBarViewManager) this.A00).setGradientColorA((C2G0) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            case -284066673:
                if (str.equals("gradientColorB")) {
                    ((CircularProgressBarViewManager) this.A00).setGradientColorB((C2G0) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                super.AMK(view, obj, str);
                return;
            default:
                super.AMK(view, obj, str);
                return;
        }
        CircularProgressBarViewManager circularProgressBarViewManager = (CircularProgressBarViewManager) this.A00;
        if (1 - i != 0) {
            circularProgressBarViewManager.setBarWidthPercent((C2G0) view, obj != null ? AnonymousClass001.A00(obj) : 0.0d);
        } else {
            circularProgressBarViewManager.setProgress((C2G0) view, obj != null ? AnonymousClass001.A00(obj) : 0.0d);
        }
    }
}
