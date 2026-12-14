package X;

import android.content.Context;

/* renamed from: X.0jC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0jC implements InterfaceC09000oA {
    public final C07160jB A00(Context context) {
        C02940Rv.A07(context, 0);
        if (C07160jB.A01 == null) {
            synchronized (this) {
                if (C07160jB.A01 == null) {
                    C07160jB.A01 = new C07160jB(context);
                }
            }
        }
        C07160jB c07160jB = C07160jB.A01;
        if (c07160jB != null) {
            return c07160jB;
        }
        throw C0S9.A0R("Required value was null.");
    }

    @Override // X.InterfaceC09000oA
    public final Class A2h() {
        return C07160jB.class;
    }
}
