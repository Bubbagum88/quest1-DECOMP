package X;

import android.view.View;

/* renamed from: X.2JQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JQ extends C2F6 {
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        if (str.equals("gradientEndColor")) {
            Integer numA01 = AbstractC39571ts.A01(view.getContext(), obj);
            C2GF c2gf = (C2GF) view;
            C12060fs.A0P(c2gf, 0);
            if (numA01 != null) {
                c2gf.setGradientEndColor(numA01.intValue());
                return;
            }
            return;
        }
        if (!str.equals("gradientStartColor")) {
            super.AMK(view, obj, str);
            return;
        }
        Integer numA012 = AbstractC39571ts.A01(view.getContext(), obj);
        C2GF c2gf2 = (C2GF) view;
        C12060fs.A0P(c2gf2, 0);
        if (numA012 != null) {
            c2gf2.setGradientStartColor(numA012.intValue());
        }
    }
}
