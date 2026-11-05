package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Bw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Bw implements C2E8 {
    public static final String A03 = C20A.A01("CommandHandler");
    public final Context A00;
    public final Map<String, C2E8> A02 = AnonymousClass000.A0l();
    public final Object A01 = AnonymousClass001.A00();

    @Override // kotlin.C2E8
    public final void A5L(@NonNull String str, boolean z) {
        synchronized (this.A01) {
            C2E8 c2e8Remove = this.A02.remove(str);
            if (c2e8Remove != null) {
                c2e8Remove.A5L(str, z);
            }
        }
    }

    public C2Bw(@NonNull Context context) {
        this.A00 = context;
    }
}
