package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mv, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mv implements InterfaceC11472oz {
    public static final String A03 = AbstractC11092nF.A01("CommandHandler");
    public final Context A00;
    public final Map<String, InterfaceC11472oz> A02 = AnonymousClass001.A0p();
    public final Object A01 = C1Gd.A0e();

    @Override // kotlin.InterfaceC11472oz
    public final void A6D(@NonNull String workSpecId, boolean needsReschedule) {
        synchronized (this.A01) {
            InterfaceC11472oz remove = this.A02.remove(workSpecId);
            if (remove != null) {
                remove.A6D(workSpecId, needsReschedule);
            }
        }
    }

    public C2mv(@NonNull Context context) {
        this.A00 = context;
    }
}
