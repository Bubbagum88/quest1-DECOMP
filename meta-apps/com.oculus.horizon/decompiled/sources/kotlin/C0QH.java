package kotlin;

import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import java.io.IOException;

/* renamed from: X.0QH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QH extends AbstractC05740kQ {
    public int A00;
    public Context A01;
    public C0QA A02;

    @Override // kotlin.AbstractC05740kQ
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return this.A02.A03(threadPolicy, str, i);
    }

    @Override // kotlin.AbstractC05740kQ
    public final void A04(int i) throws IOException {
        this.A02.A04(i);
    }

    public final String toString() {
        return this.A02.toString();
    }

    public C0QH(Context context, int i) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            Log.w("SoLoader", AnonymousClass000.A0U(context.getApplicationInfo().nativeLibraryDir, AnonymousClass000.A0e("context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: ")));
            this.A01 = context;
            applicationContext = context;
        }
        this.A00 = i;
        this.A02 = new C0QA(AnonymousClass000.A0D(applicationContext.getApplicationInfo().nativeLibraryDir), new String[0], i);
    }
}
