package X;

import android.content.Context;

/* renamed from: X.0u0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18930u0 {
    public final int A00;
    public final Context A01;
    public final InterfaceC16980pn A02 = new C36021nD(new C12780hR(this, 44));

    public C18930u0(Context context, int i) {
        this.A01 = context;
        this.A00 = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(C18930u0 c18930u0, C12230gM... c12230gMArr) {
        InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00("oc_quick_promotion_client_events");
        for (C12230gM c12230gM : c12230gMArr) {
            String str = (String) c12230gM.first;
            String str2 = (String) c12230gM.second;
            if (str2 == null || str2.length() == 0) {
                interfaceC18640tXA00.ALh(str2, str);
            }
        }
        Object value = c18930u0.A02.getValue();
        C12060fs.A0L(value);
        ((InterfaceC18670ta) value).AKd(interfaceC18640tXA00, false);
    }
}
