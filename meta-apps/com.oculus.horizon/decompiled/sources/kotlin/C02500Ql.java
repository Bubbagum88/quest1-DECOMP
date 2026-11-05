package kotlin;

import android.util.Log;
import javax.annotation.Nullable;

/* renamed from: X.0Ql, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02500Ql implements InterfaceC06580m2 {
    @Override // kotlin.InterfaceC06580m2
    public final void report(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // kotlin.InterfaceC06580m2
    public final void report(String str, String str2, @Nullable Throwable th) {
        StringBuilder sbA0f = AnonymousClass000.A0f("category=");
        sbA0f.append(str);
        sbA0f.append(", message=");
        sbA0f.append(str2);
        if (th != null) {
            sbA0f.append(", cause=");
            sbA0f.append(th.toString());
        }
        Log.e("Security-LocalReporter", sbA0f.toString());
    }
}
