package com.oculus.clay.app;

import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.ObbInfo;
import android.content.res.ObbScanner;
import android.os.storage.OnObbStateChangeListener;
import android.os.storage.StorageManager;
import android.util.Log;
import java.io.IOException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* loaded from: classes.dex */
public final class AndroidStorageManager {

    /* renamed from: a, reason: collision with root package name */
    private final Context f84a;
    private final AssetManager b;

    class a extends OnObbStateChangeListener {

        /* renamed from: a, reason: collision with root package name */
        private CompletableFuture f85a;

        private a() {
            this.f85a = new CompletableFuture();
        }

        /* synthetic */ a(AndroidStorageManager androidStorageManager, byte b) {
            this();
        }

        public final int a() {
            String str;
            try {
                return ((Integer) this.f85a.get(10L, TimeUnit.SECONDS)).intValue();
            } catch (InterruptedException e) {
                e = e;
                str = "AndroidStorageManager threw InterruptedException from ObbMountListener.get";
                Log.e("Clay", str, e);
                return 20;
            } catch (ExecutionException e2) {
                e = e2;
                str = "AndroidStorageManager threw ExecutionException from ObbMountListener.get";
                Log.e("Clay", str, e);
                return 20;
            } catch (TimeoutException e3) {
                e = e3;
                str = "AndroidStorageManager threw TimeoutException from ObbMountListener.get";
                Log.e("Clay", str, e);
                return 20;
            }
        }

        @Override // android.os.storage.OnObbStateChangeListener
        public final void onObbStateChange(String str, int i) {
            String.format("AndroidStorageManager onObbStateChange(path=%s, state=%d)", str, Integer.valueOf(i));
            AndroidStorageManager androidStorageManager = AndroidStorageManager.this;
            AndroidStorageManager.a(str.isEmpty(), "path.isEmpty()");
            super.onObbStateChange(str, i);
            this.f85a.complete(Integer.valueOf(i));
        }
    }

    public AndroidStorageManager(Context context) {
        this.f84a = context;
        this.b = context.getResources().getAssets();
    }

    private StorageManager a() {
        return (StorageManager) this.f84a.getSystemService("storage");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void a(boolean z, String str) {
        if (z) {
            Log.wtf("Clay", "AndroidStorageManager " + str);
        }
    }

    public final String getMountedObbPath(String str) {
        String.format("AndroidStorageManager getMountedObbPath(path=%s)", str);
        a(str.isEmpty(), "path.isEmpty()");
        return a().getMountedObbPath(str);
    }

    public final ObbInfo getObbInfo(String str) {
        String.format("AndroidStorageManager getObbInfo(path=%s)", str);
        a(str.isEmpty(), "path.isEmpty()");
        try {
            return ObbScanner.getObbInfo(str);
        } catch (IOException e) {
            Log.e("Clay", "AndroidStorageManager threw IOException from ObbScanner.getObbInfo", e);
            return null;
        }
    }

    public final boolean isObbMounted(String str) {
        String.format("AndroidStorageManager isObbMounted(path=%s)", str);
        a(str.isEmpty(), "path.isEmpty()");
        return a().isObbMounted(str);
    }

    public final String[] listAssets(String str) {
        String.format("AndroidStorageManager listAssets(path=%s)", str);
        try {
            return this.b.list(str);
        } catch (IOException e) {
            Log.e("Clay", "AndroidStorageManager threw IOException from AssetManager.list", e);
            return null;
        }
    }

    public final int mountObb(String str, String str2) {
        String.format("AndroidStorageManager mountObb(path=%s, key=%s)", str, str2);
        a(str.isEmpty(), "path.isEmpty()");
        a aVar = new a(this, (byte) 0);
        if (a().mountObb(str, str2, aVar)) {
            return aVar.a();
        }
        return 20;
    }

    public final int unmountObb(String str, boolean z) {
        String.format("AndroidStorageManager unmountObb(path=%s, force=%b)", str, Boolean.valueOf(z));
        a(str.isEmpty(), "path.isEmpty()");
        a aVar = new a(this, (byte) 0);
        if (a().unmountObb(str, z, aVar)) {
            return aVar.a();
        }
        return 20;
    }
}
