package X;

import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;

/* renamed from: X.0El, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01880El extends C0R6 {
    public int A00;
    public Context A01;
    public C01860Ej A02;

    @Override // X.C0R6
    public final int A04(StrictMode.ThreadPolicy threadPolicy, String str, int i) {
        return this.A02.A04(threadPolicy, str, i);
    }

    @Override // X.C0R6
    public final void A05(int i) {
        this.A02.A05(i);
    }

    public final String toString() {
        return this.A02.toString();
    }

    public C01880El(Context context, int i) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            Log.w("SoLoader", AnonymousClass000.A0G(context.getApplicationInfo().nativeLibraryDir, AnonymousClass000.A0N("context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: ")));
            this.A01 = context;
            applicationContext = context;
        }
        this.A00 = i;
        this.A02 = new C01860Ej(new File(applicationContext.getApplicationInfo().nativeLibraryDir), new String[0], i);
    }
}
