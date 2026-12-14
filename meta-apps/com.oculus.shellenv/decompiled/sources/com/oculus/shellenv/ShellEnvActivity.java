package com.oculus.shellenv;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Trace;
import android.util.Log;
import com.oculus.a.b.c;
import com.oculus.clay.app.ClayAppActivity;
import com.oculus.os.PreferencesManager;
import com.oculus.qplclient.QplClient;
import org.json.JSONException;

/* loaded from: classes.dex */
public class ShellEnvActivity extends ClayAppActivity {

    /* renamed from: a, reason: collision with root package name */
    private static final boolean f180a = false;
    private static final boolean b = false;
    private static com.oculus.clay.app.a c = new com.oculus.clay.app.a("Clay", "ShellEnvActivity");
    private static String f = "";
    private com.oculus.clay.app.b d = null;
    private b e = null;
    private final PreferencesManager g;
    private com.oculus.a.b.b h;

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0044, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0050, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x005a, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x005f, code lost:
    
        throw r0;
     */
    static {
        /*
            com.oculus.clay.app.a r0 = new com.oculus.clay.app.a
            java.lang.String r1 = "Clay"
            java.lang.String r2 = "ShellEnvActivity"
            r0.<init>(r1, r2)
            com.oculus.shellenv.ShellEnvActivity.c = r0
            java.lang.String r0 = ""
            com.oculus.shellenv.ShellEnvActivity.f = r0
            boolean r0 = com.oculus.shellenv.ShellEnvActivity.f180a
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            java.lang.String r2 = "ShellEnv"
            com.oculus.clay.app.ClayAppActivity.a(r0, r2)
            com.oculus.clay.app.a r0 = com.oculus.shellenv.ShellEnvActivity.c
            java.lang.String r2 = "static"
            r0.a(r2)
            com.oculus.clay.app.a r0 = com.oculus.shellenv.ShellEnvActivity.c     // Catch: java.lang.Throwable -> L5a
            java.lang.String r2 = "load libshellenv.so"
            r0.a(r2)     // Catch: java.lang.Throwable -> L5a
            java.lang.String r0 = "shellenv"
            java.lang.System.loadLibrary(r0)     // Catch: java.lang.Throwable -> L55
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L5a
            boolean r0 = com.oculus.shellenv.ShellEnvActivity.b     // Catch: java.lang.Throwable -> L5a
            if (r0 == 0) goto L51
            com.oculus.clay.app.a r0 = com.oculus.shellenv.ShellEnvActivity.c     // Catch: java.lang.Throwable -> L5a
            java.lang.String r2 = "load ovravatar2loader"
            r0.a(r2)     // Catch: java.lang.Throwable -> L5a
            java.lang.String r0 = "ovravatar2loader"
            java.lang.System.loadLibrary(r0)     // Catch: java.lang.Throwable -> L44 java.lang.Exception -> L46
        L40:
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L5a
            goto L51
        L44:
            r0 = move-exception
            goto L4d
        L46:
            r0 = move-exception
            java.lang.String r2 = "Failed to load ovravatar2loader: "
            android.util.Log.e(r1, r2, r0)     // Catch: java.lang.Throwable -> L44
            goto L40
        L4d:
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L5a
            throw r0     // Catch: java.lang.Throwable -> L5a
        L51:
            android.os.Trace.endSection()
            return
        L55:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L5a
            throw r0     // Catch: java.lang.Throwable -> L5a
        L5a:
            r0 = move-exception
            android.os.Trace.endSection()
            goto L60
        L5f:
            throw r0
        L60:
            goto L5f
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.shellenv.ShellEnvActivity.<clinit>():void");
    }

    public ShellEnvActivity() {
        new Handler(Looper.getMainLooper());
        this.g = new PreferencesManager();
    }

    private IBinder c() {
        try {
            return (IBinder) Activity.class.getDeclaredMethod("getActivityToken", new Class[0]).invoke(this, new Object[0]);
        } catch (Throwable th) {
            Log.e("Clay", "failed to get windowToken", th);
            return null;
        }
    }

    public static String getDeviceConfigs() {
        return f;
    }

    public String fetchDeviceConfigs() {
        try {
            return DeviceConfigUtility.a().b();
        } catch (JSONException e) {
            Log.e("Clay", "Failed to parse DeviceConfigs - JSONException", e);
            return "";
        }
    }

    public boolean isVrShellIPCEnabled() {
        return this.d != null;
    }

    @Override // com.oculus.clay.app.ClayAppActivity, android.app.NativeActivity, android.app.Activity
    protected void onCreate(Bundle bundle) {
        c.a("onCreate");
        DeviceConfigUtility.a(this);
        f = fetchDeviceConfigs();
        b.a(this);
        this.e = b.c();
        this.e.d();
        if (getIntent() != null) {
            this.d = new com.oculus.clay.app.b(this, c());
            this.d.a(this.e);
            this.d.a();
        }
        super.onCreate(bundle);
        QplClient.a(getApplicationContext());
        this.h = new com.oculus.a.b.b(getPackageManager(), !Build.TYPE.equals("user"));
        Trace.endSection();
    }

    @Override // com.oculus.clay.app.ClayAppActivity, android.app.NativeActivity, android.app.Activity
    protected void onDestroy() {
        c.a("onDestroy");
        this.e.g();
        if (isVrShellIPCEnabled()) {
            this.d.g();
        }
        super.onDestroy();
        Trace.endSection();
        shutdownShellEnv();
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        Bundle extras;
        Object obj;
        if (!isVrShellIPCEnabled()) {
            this.d = new com.oculus.clay.app.b(this, c());
        }
        if (isVrShellIPCEnabled()) {
            if (!c.a(intent, this.h, this.g)) {
                Uri data = intent.getData();
                String authority = data != null ? "apk".equals(data.getScheme()) ? data.getAuthority() : data.toString() : null;
                if (authority == null && (extras = intent.getExtras()) != null && (obj = extras.get("intent_data")) != null) {
                    authority = String.valueOf(obj);
                    new StringBuilder("Data URI is ").append(authority);
                }
                if ("com.oculus.vrshell.desktop".equals(authority)) {
                    return;
                }
            }
            this.d.a(intent);
        }
    }

    @Override // com.oculus.clay.app.ClayAppActivity, android.app.NativeActivity, android.app.Activity
    protected void onPause() {
        c.a("onPause");
        super.onPause();
        this.e.f();
        if (isVrShellIPCEnabled()) {
            this.d.e();
        }
        Trace.endSection();
    }

    @Override // com.oculus.clay.app.ClayAppActivity, android.app.NativeActivity, android.app.Activity
    protected void onResume() {
        c.a("onResume");
        super.onResume();
        this.e.e();
        if (isVrShellIPCEnabled()) {
            this.d.d();
        }
        Trace.endSection();
    }

    @Override // com.oculus.clay.app.ClayAppActivity, android.app.NativeActivity, android.app.Activity
    protected void onStart() {
        super.onStart();
        if (isVrShellIPCEnabled()) {
            this.d.c();
        }
    }

    @Override // com.oculus.clay.app.ClayAppActivity, android.app.NativeActivity, android.app.Activity
    protected void onStop() {
        c.a("onStop");
        super.onStop();
        if (isVrShellIPCEnabled()) {
            this.d.f();
        }
        Trace.endSection();
    }

    public void shutdownShellEnv() {
        finish();
        a();
    }
}
