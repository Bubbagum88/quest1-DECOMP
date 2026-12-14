package kotlin;

import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;
import java.io.IOException;

/* renamed from: X.0qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05390qn extends C16v {
    public int A00;
    public Context A01;
    public C0ql A02;

    @Override // kotlin.C16v
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return this.A02.A03(threadPolicy, str, i);
    }

    @Override // kotlin.C16v
    public final void A04(int i) throws IOException {
        this.A02.A04(i);
    }

    public final String toString() {
        return this.A02.toString();
    }

    public C05390qn(Context context, int i) {
        Context applicationContext = context.getApplicationContext();
        this.A01 = applicationContext;
        if (applicationContext == null) {
            Log.w("SoLoader", AnonymousClass001.A0Z(context.getApplicationInfo().nativeLibraryDir, AnonymousClass001.A0i("context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: ")));
            this.A01 = context;
            applicationContext = context;
        }
        this.A00 = i;
        this.A02 = new C0ql(new File(applicationContext.getApplicationInfo().nativeLibraryDir), new String[0], i);
    }
}
