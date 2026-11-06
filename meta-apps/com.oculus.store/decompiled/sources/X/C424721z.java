package X;

import android.view.View;
import com.facebook.react.panelapp.marker.PanelAppMarkerViewManager;

/* renamed from: X.21z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C424721z extends C2F6 {
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        if (str.equals("active")) {
            ((PanelAppMarkerViewManager) this.A00).setActive((C21U) view, obj == null ? true : ((Boolean) obj).booleanValue());
        } else if (str.equals("markerName")) {
            ((PanelAppMarkerViewManager) this.A00).setMarkerName((C21U) view, obj == null ? null : (String) obj);
        } else {
            super.AMK(view, obj, str);
        }
    }
}
