package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class Fs implements C1Q {
    public final List<C1Q> A00 = Collections.synchronizedList(AnonymousClass00.A0P());

    @Override // kotlin.C1Q
    public final void A1h(@NonNull Context context, @NonNull String str, @NonNull String str2) {
        Iterator<C1Q> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A1h(context, str, str2);
        }
    }

    @Override // kotlin.C1Q
    public final void A1i(@NonNull Context context, @NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull String str4) {
        Iterator<C1Q> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A1i(context, str, str2, str3, str4);
        }
    }
}
