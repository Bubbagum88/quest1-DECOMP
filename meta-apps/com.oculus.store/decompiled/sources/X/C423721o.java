package X;

import android.view.View;
import com.meta.react.components.cometrouteroverlay.CometRouterOverlayViewManager;

/* renamed from: X.21o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423721o extends C2F6 {
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        if (str.equals("passTouchesThrough")) {
            ((CometRouterOverlayViewManager) this.A00).setPassTouchesThrough((C21T) view, obj == null ? false : AnonymousClass000.A1W(obj));
        } else {
            super.AMK(view, obj, str);
        }
    }
}
