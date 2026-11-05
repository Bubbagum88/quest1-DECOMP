package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02520Qn implements InterfaceC06620m9 {
    public final List<InterfaceC06620m9> A00 = Collections.synchronizedList(AnonymousClass000.A0j());

    @Override // kotlin.InterfaceC06620m9
    public final void A4k(@NonNull Context context, @NonNull String str, @NonNull String str2) {
        Iterator<InterfaceC06620m9> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A4k(context, str, str2);
        }
    }

    @Override // kotlin.InterfaceC06620m9
    public final void A4l(@NonNull Context context, @NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull String str4) {
        Iterator<InterfaceC06620m9> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A4l(context, str, str2, str3, str4);
        }
    }
}
