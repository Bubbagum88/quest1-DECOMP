package kotlin;

import android.util.Log;
import javax.annotation.Nullable;

/* renamed from: X.Fq, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0091Fq implements C3L {
    @Override // kotlin.C3L
    public final void report(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // kotlin.C3L
    public final void report(String str, String str2, @Nullable Throwable th) {
        StringBuilder A0N = AnonymousClass00.A0N("category=");
        A0N.append(str);
        A0N.append(", message=");
        A0N.append(str2);
        if (th != null) {
            A0N.append(", cause=");
            A0N.append(th.toString());
        }
        Log.e("Security-LocalReporter", A0N.toString());
    }
}
