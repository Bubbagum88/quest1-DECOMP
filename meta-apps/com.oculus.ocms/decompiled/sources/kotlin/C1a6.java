package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1a6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1a6 {
    public static C1a6 A04;
    public C1ZC A00;
    public C1ZB A01;
    public C1YY A02;
    public C1ZD A03;

    @NonNull
    public static synchronized C1a6 A00(Context context, InterfaceC05221Tn interfaceC05221Tn) {
        C1a6 c1a6;
        c1a6 = A04;
        if (c1a6 == null) {
            c1a6 = new C1a6(context, interfaceC05221Tn);
            A04 = c1a6;
        }
        return c1a6;
    }

    public C1a6(@NonNull Context context, @NonNull InterfaceC05221Tn interfaceC05221Tn) {
        Context applicationContext = context.getApplicationContext();
        this.A00 = new C1ZC(applicationContext, interfaceC05221Tn);
        this.A01 = new C1ZB(applicationContext, interfaceC05221Tn);
        this.A02 = new C1YY(applicationContext, interfaceC05221Tn);
        this.A03 = new C1ZD(applicationContext, interfaceC05221Tn);
    }
}
