package X;

import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;

/* renamed from: X.0Mk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02500Mk extends AbstractC05590dO {
    public int A00;
    public Context A01;
    public C02480Mi A02;

    @Override // X.AbstractC05590dO
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) {
        return this.A02.A03(threadPolicy, str, i);
    }

    @Override // X.AbstractC05590dO
    public final void A04(int i) {
        this.A02.A04(i);
    }

    public final String toString() {
        return this.A02.toString();
    }

    public C02500Mk(Context context, int i) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            Log.w("SoLoader", AnonymousClass000.A0P(context.getApplicationInfo().nativeLibraryDir, AnonymousClass000.A0g("context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: ")));
            this.A01 = context;
            applicationContext = context;
        }
        this.A00 = i;
        this.A02 = new C02480Mi(new File(applicationContext.getApplicationInfo().nativeLibraryDir), new String[0], i);
    }
}
