package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Yh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05561Yh implements InterfaceC07361ks {
    public static final String A03 = C1WM.A01("CommandHandler");
    public final Context A00;
    public final Map<String, InterfaceC07361ks> A02 = AnonymousClass000.A0e();
    public final Object A01 = C04790l0.A0i();

    @Override // kotlin.InterfaceC07361ks
    public final void A4Z(@NonNull String str, boolean z) {
        synchronized (this.A01) {
            InterfaceC07361ks interfaceC07361ksRemove = this.A02.remove(str);
            if (interfaceC07361ksRemove != null) {
                interfaceC07361ksRemove.A4Z(str, z);
            }
        }
    }

    public C05561Yh(@NonNull Context context) {
        this.A00 = context;
    }
}
