package com.facebook.soloader;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;
import javax.annotation.Nullable;

/* compiled from: ApplicationSoSource.java */
/* loaded from: classes.dex */
public final class c extends r {
    private Context a;
    private int b;
    private e c;

    public c(Context context, int i) {
        this.a = context.getApplicationContext();
        if (this.a == null) {
            Log.w("SoLoader", "context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: " + context.getApplicationInfo().nativeLibraryDir);
            this.a = context;
        }
        this.b = i;
        this.c = new e(new File(this.a.getApplicationInfo().nativeLibraryDir), i);
    }

    public final boolean a() {
        File file = this.c.b;
        Context b = b();
        File a = a(b);
        if (file.equals(a)) {
            return false;
        }
        StringBuilder sb = new StringBuilder("Native library directory updated from ");
        sb.append(file);
        sb.append(" to ");
        sb.append(a);
        this.b |= 1;
        this.c = new e(a, this.b);
        this.c.a(this.b);
        this.a = b;
        return true;
    }

    public final Context b() {
        try {
            return this.a.createPackageContext(this.a.getPackageName(), 0);
        } catch (PackageManager.NameNotFoundException e) {
            throw new RuntimeException(e);
        }
    }

    public static File a(Context context) {
        return new File(context.getApplicationInfo().nativeLibraryDir);
    }

    @Override // com.facebook.soloader.r
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        return this.c.a(str, i, threadPolicy);
    }

    @Override // com.facebook.soloader.r
    @Nullable
    public final File a(String str) {
        return this.c.a(str);
    }

    @Override // com.facebook.soloader.r
    protected final void a(int i) {
        this.c.a(i);
    }

    @Override // com.facebook.soloader.r
    public final String toString() {
        return this.c.toString();
    }
}
