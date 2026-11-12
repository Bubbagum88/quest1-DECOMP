package kotlin;

import android.util.Log;
import javax.annotation.Nullable;

/* renamed from: X.0UP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UP implements C0VK {
    @Override // kotlin.C0VK
    public final void report(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // kotlin.C0VK
    public final void report(String str, String str2, @Nullable Throwable th) {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("category=");
        sbA0Y.append(str);
        sbA0Y.append(", message=");
        sbA0Y.append(str2);
        if (th != null) {
            sbA0Y.append(", cause=");
            sbA0Y.append(th.toString());
        }
        Log.e("Security-LocalReporter", sbA0Y.toString());
    }
}
