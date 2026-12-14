package X;

import android.app.Application;
import android.os.Bundle;

/* renamed from: X.0EW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EW extends C0S7 {
    public static final Class[] A05 = {Application.class, C0CM.class};
    public static final Class[] A06 = {C0CM.class};
    public final C0C8 A00;
    public final C0Dn A01;
    public final Application A02;
    public final Bundle A03;
    public final C0CO A04;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00d0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r4v4, types: [X.0C9, androidx.lifecycle.SavedStateHandleController, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v5 */
    /* JADX WARN: Type inference failed for: r4v7 */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.0C8] */
    @Override // X.C0S7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0CN A00(java.lang.String r11, java.lang.Class r12) {
        /*
            Method dump skipped, instructions count: 308
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0EW.A00(java.lang.String, java.lang.Class):X.0CN");
    }

    public C0EW(Application application, Bundle bundle, InterfaceC03410Rz interfaceC03410Rz) {
        C0S6 c0s6;
        this.A01 = interfaceC03410Rz.A3b();
        this.A00 = interfaceC03410Rz.getLifecycle();
        this.A03 = bundle;
        this.A02 = application;
        if (application != null) {
            C0EU c0eu = C0EU.A01;
            c0s6 = c0eu;
            if (c0eu == null) {
                C0EU c0eu2 = new C0EU(application);
                C0EU.A01 = c0eu2;
                c0s6 = c0eu2;
            }
        } else {
            C0S6 c0s62 = C0S6.A00;
            c0s6 = c0s62;
            if (c0s62 == null) {
                C0S6 c0s63 = new C0S6();
                C0S6.A00 = c0s63;
                c0s6 = c0s63;
            }
        }
        this.A04 = c0s6;
    }

    @Override // X.C0S7, X.C0CO
    public final C0CN A1u(Class modelClass) {
        String canonicalName = modelClass.getCanonicalName();
        if (canonicalName != null) {
            return A00(canonicalName, modelClass);
        }
        throw AnonymousClass000.A0E("Local and anonymous classes can not be ViewModels");
    }
}
