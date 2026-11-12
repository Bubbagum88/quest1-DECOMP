package X;

import android.view.View;

/* renamed from: X.1pP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37301pP extends C2F6 {
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        if (str.equals("type")) {
            String str2 = obj == null ? "all" : (String) obj;
            C1pR c1pR = (C1pR) view;
            C12060fs.A0P(c1pR, 0);
            c1pR.A00 = str2;
            return;
        }
        if (!str.equals("requestPermissions")) {
            super.AMK(view, obj, str);
            return;
        }
        boolean zA1W = obj == null ? false : AnonymousClass000.A1W(obj);
        C1pR c1pR2 = (C1pR) view;
        C12060fs.A0P(c1pR2, 0);
        c1pR2.A01 = zA1W;
    }
}
