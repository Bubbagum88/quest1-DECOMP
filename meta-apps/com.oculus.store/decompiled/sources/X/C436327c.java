package X;

import android.view.View;
import com.facebook.fbreact.fcrt.FcrtTrackerViewManager;

/* renamed from: X.27c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C436327c extends C2F6 {
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        if (str.equals("qplIdentifier")) {
            ((FcrtTrackerViewManager) this.A00).setQplIdentifier((C27d) view, obj != null ? ((Number) obj).intValue() : 0);
        } else if (str.equals("dataLength")) {
            ((FcrtTrackerViewManager) this.A00).setDataLength((C27d) view, obj != null ? ((Number) obj).intValue() : 0);
        } else {
            super.AMK(view, obj, str);
        }
    }
}
