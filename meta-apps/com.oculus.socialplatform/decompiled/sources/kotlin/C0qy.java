package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0qy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qy implements AnonymousClass157 {
    public final List<AnonymousClass157> A00 = Collections.synchronizedList(AnonymousClass001.A0m());

    @Override // kotlin.AnonymousClass157
    public final void logUsage(@NonNull String str, @NonNull String str2, @NonNull Context context) {
        Iterator<AnonymousClass157> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().logUsage(str, str2, context);
        }
    }

    @Override // kotlin.AnonymousClass157
    public final void logUsage(@NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull String str4, @NonNull Context context) {
        Iterator<AnonymousClass157> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().logUsage(str, str2, str3, str4, context);
        }
    }
}
