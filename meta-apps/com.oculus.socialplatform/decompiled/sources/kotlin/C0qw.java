package kotlin;

import android.util.Log;
import javax.annotation.Nullable;

/* renamed from: X.0qw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0qw implements C15D {
    @Override // kotlin.C15D
    public final void report(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // kotlin.C15D
    public final void report(String str, String str2, @Nullable Throwable th) {
        StringBuilder A0j = AnonymousClass001.A0j("category=");
        A0j.append(str);
        A0j.append(", message=");
        A0j.append(str2);
        if (th != null) {
            A0j.append(", cause=");
            A0j.append(th.toString());
        }
        Log.e("Security-LocalReporter", A0j.toString());
    }
}
