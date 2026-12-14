package kotlin;

import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;
import java.io.IOException;

/* loaded from: classes.dex */
public final class B4 extends AnonymousClass49 {
    public int A00;
    public Context A01;
    public B2 A02;

    @Override // kotlin.AnonymousClass49
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return this.A02.A03(threadPolicy, str, i);
    }

    @Override // kotlin.AnonymousClass49
    public final void A04(int i) throws IOException {
        this.A02.A04(i);
    }

    public final String toString() {
        return this.A02.toString();
    }

    public B4(Context context, int i) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            Log.w("SoLoader", AnonymousClass00.A08(context.getApplicationInfo().nativeLibraryDir, AnonymousClass00.A0B("context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: ")));
            this.A01 = context;
            applicationContext = context;
        }
        this.A00 = i;
        this.A02 = new B2(new File(applicationContext.getApplicationInfo().nativeLibraryDir), new String[0], i);
    }
}
