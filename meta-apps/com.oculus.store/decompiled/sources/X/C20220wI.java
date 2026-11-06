package X;

import android.util.Log;

/* renamed from: X.0wI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20220wI implements InterfaceC20280wO {
    @Override // X.InterfaceC20280wO
    public final void AKa(String str) {
        Log.e("Security-LocalReporter", str);
    }

    @Override // X.InterfaceC20280wO
    public final void AKb(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }
}
