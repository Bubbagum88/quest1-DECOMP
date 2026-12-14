package com.facebook.soloader;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;

/* loaded from: classes.dex */
public final class b extends p {

    /* renamed from: a, reason: collision with root package name */
    private Context f55a;
    private int b;
    private d c;

    public b(Context context, int i) {
        this.f55a = context.getApplicationContext();
        if (this.f55a == null) {
            Log.w("SoLoader", "context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: " + context.getApplicationInfo().nativeLibraryDir);
            this.f55a = context;
        }
        this.b = i;
        this.c = new d(new File(this.f55a.getApplicationInfo().nativeLibraryDir), i);
    }

    public static File a(Context context) {
        return new File(context.getApplicationInfo().nativeLibraryDir);
    }

    @Override // com.facebook.soloader.p
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        return this.c.a(str, i, threadPolicy);
    }

    @Override // com.facebook.soloader.p
    public final File a(String str) {
        return this.c.a(str);
    }

    @Override // com.facebook.soloader.p
    protected final void a(int i) {
        this.c.a(i);
    }

    public final boolean a() {
        File file = this.c.f57a;
        Context b = b();
        File a2 = a(b);
        if (file.equals(a2)) {
            return false;
        }
        StringBuilder sb = new StringBuilder("Native library directory updated from ");
        sb.append(file);
        sb.append(" to ");
        sb.append(a2);
        this.b |= 1;
        this.c = new d(a2, this.b);
        this.c.a(this.b);
        this.f55a = b;
        return true;
    }

    public final Context b() {
        try {
            return this.f55a.createPackageContext(this.f55a.getPackageName(), 0);
        } catch (PackageManager.NameNotFoundException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // com.facebook.soloader.p
    public final String toString() {
        return this.c.toString();
    }
}
