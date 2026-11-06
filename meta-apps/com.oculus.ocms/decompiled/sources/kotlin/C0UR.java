package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0UR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UR implements InterfaceC02980Yc {
    public final List<InterfaceC02980Yc> A00 = Collections.synchronizedList(AnonymousClass000.A0c());

    @Override // kotlin.InterfaceC02980Yc
    public final void A4G(@NonNull Context context, @NonNull String str, @NonNull String str2) {
        Iterator<InterfaceC02980Yc> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A4G(context, str, str2);
        }
    }

    @Override // kotlin.InterfaceC02980Yc
    public final void A4H(@NonNull Context context, @NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull String str4) {
        Iterator<InterfaceC02980Yc> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A4H(context, str, str2, str3, str4);
        }
    }
}
