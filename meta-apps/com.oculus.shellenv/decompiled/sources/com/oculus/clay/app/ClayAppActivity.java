package com.oculus.clay.app;

import android.app.ActivityManager;
import android.app.NativeActivity;
import android.os.Bundle;
import android.os.Trace;
import android.util.Log;
import com.facebook.soloader.n;
import java.io.IOException;

/* loaded from: classes.dex */
public class ClayAppActivity extends NativeActivity {

    /* renamed from: a, reason: collision with root package name */
    private static a f86a = new a("Clay", "ClayAppActivity");
    private AndroidStorageManager b;
    private ContentUriProvider c;
    private boolean d;

    protected static void a() {
        Log.e("Clay", "Shutting down process via System.exit", new Exception());
        System.exit(0);
    }

    protected static void a(Boolean bool, String str) {
        f86a.a(bool);
        com.facebook.d.h.a.a(bool.booleanValue(), str);
    }

    public final boolean b() {
        return this.d;
    }

    public AndroidStorageManager getAndroidStorageManager() {
        return this.b;
    }

    public ContentUriProvider getContentUriProvider() {
        return this.c;
    }

    public ActivityManager.MemoryInfo getMemoryInfo() {
        ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
        ((ActivityManager) getApplicationContext().getSystemService("activity")).getMemoryInfo(memoryInfo);
        return memoryInfo;
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onCreate(Bundle bundle) {
        f86a.a("onCreate");
        com.facebook.d.h.a.a().b();
        try {
            f86a.a("SoLoader");
            try {
                n.a(this, 2);
            } catch (IOException e) {
                Log.e("Clay", "ClayAppActivity threw IOException during SoLoader.init", e);
            }
            Trace.endSection();
            this.b = new AndroidStorageManager(getApplicationContext());
            this.c = new ContentUriProvider(getApplicationContext());
            super.onCreate(bundle);
        } catch (Throwable th) {
            throw th;
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onDestroy() {
        f86a.a("onDestroy");
        com.facebook.d.h.a.a().i();
        try {
            this.b = null;
            super.onDestroy();
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onPause() {
        f86a.a("onPause");
        com.facebook.d.h.a.a().h();
        super.onPause();
        Trace.endSection();
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onResume() {
        f86a.a("onResume");
        super.onResume();
        com.facebook.d.h.a.a().c();
        Trace.endSection();
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onStart() {
        f86a.a("onStart");
        super.onStart();
        this.d = true;
        Trace.endSection();
    }

    @Override // android.app.NativeActivity, android.app.Activity
    protected void onStop() {
        f86a.a("onStop");
        super.onStop();
        this.d = false;
        Trace.endSection();
    }
}
