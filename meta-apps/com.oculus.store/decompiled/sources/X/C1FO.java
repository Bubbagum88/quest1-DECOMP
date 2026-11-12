package X;

import android.view.View;
import com.facebook.react.views.unimplementedview.ReactUnimplementedViewManager;

/* renamed from: X.1FO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1FO extends C2F6 {
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        if (AnonymousClass000.A1Y(str)) {
            ((ReactUnimplementedViewManager) this.A00).setName((C436427e) view, obj == null ? "" : (String) obj);
        } else {
            super.AMK(view, obj, str);
        }
    }
}
