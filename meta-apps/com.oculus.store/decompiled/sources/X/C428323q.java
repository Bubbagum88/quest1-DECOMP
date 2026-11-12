package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.DynamicSurfaceManager;

/* renamed from: X.23q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C428323q extends C2F6 {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        switch (str.hashCode()) {
            case -1449313273:
                if (str.equals("enableInput")) {
                    boolean zA09 = C2F6.A09(obj, false);
                    C428923w c428923w = (C428923w) view;
                    if (c428923w != null) {
                        c428923w.A03 = zA09;
                        return;
                    }
                    return;
                }
                break;
            case -537184999:
                if (str.equals("surfaceWidth")) {
                    int iA01 = C2F6.A01(obj, 0);
                    C428923w c428923w2 = (C428923w) view;
                    if (c428923w2 != null) {
                        c428923w2.setSurfaceWidth(iA01);
                        return;
                    }
                    return;
                }
                break;
            case 94139444:
                if (str.equals("surfaceHeight")) {
                    int iA012 = C2F6.A01(obj, 0);
                    C428923w c428923w3 = (C428923w) view;
                    if (c428923w3 != null) {
                        c428923w3.setSurfaceHeight(iA012);
                        return;
                    }
                    return;
                }
                break;
            case 109399969:
                if (str.equals("shape")) {
                    ((DynamicSurfaceManager) this.A00).setShape((C428923w) view, (ReadableMap) obj);
                    return;
                }
                break;
            case 399569018:
                if (str.equals("boundSurfaceName")) {
                    ((DynamicSurfaceManager) this.A00).setBoundSurfaceName((C428923w) view, obj == null ? null : (String) obj);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
