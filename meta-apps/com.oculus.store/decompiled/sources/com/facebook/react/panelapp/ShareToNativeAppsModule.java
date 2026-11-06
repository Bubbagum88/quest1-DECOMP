package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC15400mb;
import X.AbstractC16150o7;
import X.AbstractC18510tD;
import X.AbstractC19030uC;
import X.AbstractC20040vy;
import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C14260kM;
import X.C15700nF;
import X.C19010uA;
import X.C19020uB;
import X.C19040uD;
import X.C19050uE;
import X.C20050w1;
import X.C20090w5;
import X.InterfaceC15720nH;
import X.InterfaceC20140wA;
import android.app.Activity;
import android.app.DownloadManager;
import android.content.BroadcastReceiver;
import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.content.pm.ActivityInfo;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Environment;
import android.os.Handler;
import android.os.ParcelFileDescriptor;
import android.os.StatFs;
import android.provider.MediaStore;
import android.util.Base64;
import android.util.Log;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.ShareToNativeAppsModule;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.time.Instant;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

@ReactModule(name = "ShareToNativeAppsModule")
/* loaded from: classes.dex */
public final class ShareToNativeAppsModule extends AbstractC15400mb {
    public BroadcastReceiver A00;
    public Promise A01;
    public C19010uA A02;
    public final Handler A03;
    public final Set<String> A04;
    public final ExecutorService A05;
    public final InterfaceC15720nH A06;
    public volatile Runnable A07;
    public volatile boolean A08;

    public ShareToNativeAppsModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A05 = Executors.newCachedThreadPool();
        this.A03 = AnonymousClass002.A0X();
        this.A08 = false;
        this.A00 = null;
        this.A07 = null;
        this.A04 = Collections.synchronizedSet(AnonymousClass000.A0x());
        this.A01 = null;
        C15700nF c15700nF = new C15700nF(this);
        this.A06 = c15700nF;
        this.A02 = new C19010uA(abstractC05910Op, new C19040uD(this), new C19050uE(this));
        abstractC05910Op.A09.add(c15700nF);
    }

    private Intent A00(String str, String str2, String str3) {
        String str4 = str2.equals("com.oculus.panelapp.messenger.MessagingActivity") ? "text/plain" : "*/*";
        Intent intent = new Intent();
        intent.setAction("android.intent.action.SEND").putExtra("android.intent.extra.TEXT", str3).setClassName(str, str2).setType(str4).addFlags(268468224);
        return intent;
    }

    private Intent A01(String str, String str2, String str3, boolean z) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Cursor cursorQuery = AbstractC16150o7.A01(this).getContentResolver().query(z ? MediaStore.Video.Media.EXTERNAL_CONTENT_URI : MediaStore.Images.Media.EXTERNAL_CONTENT_URI, new String[]{"_id"}, "_data=?", new String[]{str3}, null);
        if (cursorQuery != null) {
            try {
                if (cursorQuery.moveToFirst()) {
                    Uri uriWithAppendedPath = Uri.withAppendedPath(z ? MediaStore.Video.Media.EXTERNAL_CONTENT_URI : MediaStore.Images.Media.EXTERNAL_CONTENT_URI, String.valueOf(cursorQuery.getLong(cursorQuery.getColumnIndex("_id"))));
                    Intent intent = new Intent();
                    intent.setAction("android.intent.action.SEND").putExtra("android.intent.extra.STREAM", uriWithAppendedPath).setClassName(str, str2).addFlags(268468224);
                    if (z) {
                        intent.setType("video/mp4");
                    } else {
                        intent.setType("image/jpeg");
                    }
                    cursorQuery.close();
                    return intent;
                }
            } catch (Throwable th) {
                try {
                    cursorQuery.close();
                    throw th;
                } catch (Throwable th2) {
                    Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                    throw th;
                }
            }
        }
        if (cursorQuery != null) {
            cursorQuery.close();
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x005a, code lost:
    
        if (X.AbstractC20890xj.A00(r8, r2) == 0) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.content.IntentSender A02(android.content.Context r11) {
        /*
            r10 = this;
            r9 = r10
            monitor-enter(r9)
            java.lang.Runnable r0 = r10.A07     // Catch: java.lang.Throwable -> L8b
            if (r0 == 0) goto L10
            android.os.Handler r1 = r10.A03     // Catch: java.lang.Throwable -> L8b
            java.lang.Runnable r0 = r10.A07     // Catch: java.lang.Throwable -> L8b
            r1.removeCallbacks(r0)     // Catch: java.lang.Throwable -> L8b
            r0 = 0
            r10.A07 = r0     // Catch: java.lang.Throwable -> L8b
        L10:
            A07(r10)     // Catch: java.lang.Throwable -> L8b
            r0 = 0
            r10.A08 = r0     // Catch: java.lang.Throwable -> L8b
            r1 = 2
            X.2fE r0 = new X.2fE     // Catch: java.lang.Throwable -> L8b
            r0.<init>(r10, r1)     // Catch: java.lang.Throwable -> L8b
            r10.A00 = r0     // Catch: java.lang.Throwable -> L8b
            X.0Op r8 = X.AbstractC16150o7.A01(r10)     // Catch: java.lang.Throwable -> L8b
            android.content.BroadcastReceiver r7 = r10.A00     // Catch: java.lang.Throwable -> L8b
            java.lang.String r6 = "com.facebook.react.panelapp.action.SHARE_TARGET_CHOSEN"
            android.content.IntentFilter r5 = new android.content.IntentFilter     // Catch: java.lang.Throwable -> L8b
            r5.<init>(r6)     // Catch: java.lang.Throwable -> L8b
            r4 = 0
            int r3 = android.os.Build.VERSION.SDK_INT     // Catch: java.lang.Throwable -> L8b
            r0 = 33
            if (r3 < r0) goto L36
            X.AbstractC18060rv.A00(r7, r8, r5)     // Catch: java.lang.Throwable -> L8b
            goto L5f
        L36:
            android.content.Context r0 = r8.getApplicationContext()     // Catch: java.lang.Throwable -> L8b
            java.lang.String r0 = r0.getPackageName()     // Catch: java.lang.Throwable -> L8b
            java.lang.String r1 = ".DYNAMIC_RECEIVER_NOT_EXPORTED_PERMISSION"
            java.lang.String r2 = X.AbstractC10410d4.A0G(r0, r1)     // Catch: java.lang.Throwable -> L8b
            int r0 = X.AbstractC20890xj.A00(r8, r2)     // Catch: java.lang.Throwable -> L8b
            if (r0 == 0) goto L5c
            r0 = 29
            if (r3 < r0) goto L7e
            java.lang.String r0 = r8.getOpPackageName()     // Catch: java.lang.Throwable -> L8b
            java.lang.String r2 = X.AbstractC10410d4.A0G(r0, r1)     // Catch: java.lang.Throwable -> L8b
            int r0 = X.AbstractC20890xj.A00(r8, r2)     // Catch: java.lang.Throwable -> L8b
            if (r0 != 0) goto L7e
        L5c:
            r8.registerReceiver(r7, r5, r2, r4)     // Catch: java.lang.Throwable -> L8b
        L5f:
            monitor-exit(r9)
            android.content.Context r3 = r11.getApplicationContext()
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r6)
            java.lang.String r0 = r11.getPackageName()
            android.content.Intent r2 = r1.setPackage(r0)
            r1 = 167772160(0xa000000, float:6.162976E-33)
            r0 = 23057(0x5a11, float:3.231E-41)
            android.app.PendingIntent r0 = android.app.PendingIntent.getBroadcast(r3, r0, r2, r1)
            android.content.IntentSender r0 = r0.getIntentSender()
            return r0
        L7e:
            java.lang.String r1 = "Permission "
            java.lang.String r0 = " is required by your application to receive broadcasts, please add it to your manifest"
            java.lang.String r0 = X.AbstractC10410d4.A0O(r1, r2, r0)     // Catch: java.lang.Throwable -> L8b
            java.lang.RuntimeException r0 = X.AnonymousClass000.A0d(r0)     // Catch: java.lang.Throwable -> L8b
            throw r0     // Catch: java.lang.Throwable -> L8b
        L8b:
            r0 = move-exception
            monitor-exit(r9)     // Catch: java.lang.Throwable -> L8b
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ShareToNativeAppsModule.A02(android.content.Context):android.content.IntentSender");
    }

    public static String A03(ShareToNativeAppsModule shareToNativeAppsModule, String str, boolean z) {
        AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) shareToNativeAppsModule).A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        File externalFilesDir = abstractC05910Op.getExternalFilesDir(Environment.DIRECTORY_DOWNLOADS);
        if (externalFilesDir == null) {
            externalFilesDir = abstractC05910Op.getCacheDir();
        }
        return AnonymousClass000.A0R(AnonymousClass000.A0R(externalFilesDir, "HorizonWorld/PhMedia"), AbstractC10410d4.A0O("HorizonPhMedia_", str, z ? ".mp4" : ".jpg")).getPath();
    }

    private List<C19020uB> A04(String str) {
        Bitmap bitmapCreateBitmap;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        PackageManager packageManager = AbstractC16150o7.A01(this).getPackageManager();
        if (packageManager == null) {
            Log.e("ShareToNativeAppsModule", "Package manager is null.");
        } else {
            Intent intent = new Intent();
            intent.setAction("android.intent.action.SEND");
            intent.setType(str);
            for (ResolveInfo resolveInfo : packageManager.queryIntentActivities(intent, 0)) {
                ActivityInfo activityInfo = resolveInfo.activityInfo;
                if (activityInfo != null) {
                    if (((PackageItemInfo) activityInfo).packageName != null) {
                        HashSet hashSetA0x = AnonymousClass000.A0x();
                        hashSetA0x.add("com.oculus.panelapp.people.BlendedPeopleActivity");
                        if (hashSetA0x.contains(((PackageItemInfo) activityInfo).name)) {
                        }
                    }
                    String str2 = ((PackageItemInfo) activityInfo).packageName;
                    if (str2 != null) {
                        C19020uB c19020uB = new C19020uB();
                        c19020uB.A00 = ((PackageItemInfo) activityInfo).name;
                        c19020uB.A03 = str2;
                        ApplicationInfo applicationInfo = ((ComponentInfo) activityInfo).applicationInfo;
                        if (applicationInfo != null) {
                            String string = applicationInfo.loadLabel(packageManager).toString();
                            String string2 = resolveInfo.loadLabel(packageManager).toString();
                            if (!string.equals(string2)) {
                                string = AbstractC10410d4.A0O(string, " - ", string2);
                            }
                            c19020uB.A02 = string;
                            if (((PackageItemInfo) activityInfo).name.equals("com.oculus.panelapp.messenger.MessagingActivity")) {
                                c19020uB.A02 = string2;
                            }
                            String strA0G = "";
                            try {
                                Drawable drawableLoadIcon = ((ComponentInfo) activityInfo).applicationInfo.loadIcon(packageManager);
                                if (drawableLoadIcon instanceof BitmapDrawable) {
                                    bitmapCreateBitmap = ((BitmapDrawable) drawableLoadIcon).getBitmap();
                                } else {
                                    bitmapCreateBitmap = Bitmap.createBitmap(drawableLoadIcon.getIntrinsicWidth(), drawableLoadIcon.getIntrinsicHeight(), Bitmap.Config.ARGB_8888);
                                    Canvas canvas = new Canvas(bitmapCreateBitmap);
                                    drawableLoadIcon.setBounds(0, 0, canvas.getWidth(), canvas.getHeight());
                                    drawableLoadIcon.draw(canvas);
                                }
                                if (bitmapCreateBitmap != null) {
                                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                                    bitmapCreateBitmap.compress(Bitmap.CompressFormat.PNG, 100, byteArrayOutputStream);
                                    strA0G = AbstractC10410d4.A0G("data:image/png;base64,", Base64.encodeToString(byteArrayOutputStream.toByteArray(), 0));
                                }
                            } catch (Exception e) {
                                Log.e("ShareToNativeAppsModule", "Error get icon base64 string", e);
                            }
                            c19020uB.A01 = strA0G;
                            arrayListA0t.add(c19020uB);
                        }
                    }
                }
            }
        }
        return arrayListA0t;
    }

    private void A05(Intent intent, Promise promise, String str) {
        String str2;
        Boolean boolA0T = AnonymousClass001.A0T();
        if (intent != null) {
            AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
            Activity activityA00 = abstractC05910OpA01.A00();
            if (activityA00 != null) {
                abstractC05910OpA01 = activityA00;
            }
            boolean zA03 = C20050w1.A01().A07().A03(abstractC05910OpA01, intent);
            if (!zA03) {
                AbstractC10410d4.A0g("Unable to share. Fallback to launch app:", str, "ShareToNativeAppsModule");
                PackageManager packageManager = abstractC05910OpA01.getPackageManager();
                if (packageManager == null) {
                    str2 = "Package manager is null.";
                } else {
                    Intent launchIntentForPackage = packageManager.getLaunchIntentForPackage(str);
                    if (launchIntentForPackage != null) {
                        launchIntentForPackage.addCategory("android.intent.category.LAUNCHER");
                        zA03 = C20050w1.A01().A07().A03(abstractC05910OpA01, launchIntentForPackage);
                    } else {
                        Log.e("ShareToNativeAppsModule", "App not found");
                    }
                }
            }
            boolA0T = Boolean.valueOf(zA03);
            promise.resolve(boolA0T);
        }
        str2 = "Unable to create launch intent";
        Log.e("ShareToNativeAppsModule", str2);
        promise.resolve(boolA0T);
    }

    private void A06(Intent intent, Promise promise, String str) {
        String str2;
        Boolean boolA0T = AnonymousClass001.A0T();
        if (intent != null) {
            AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
            Activity activityA00 = abstractC05910OpA01.A00();
            if (activityA00 == null) {
                activityA00 = abstractC05910OpA01;
            }
            intent.putExtra("target", "modal");
            AbstractC19030uC.A00(activityA00, intent);
            boolean zA03 = C20050w1.A01().A07().A03(abstractC05910OpA01, intent);
            if (!zA03) {
                AbstractC10410d4.A0g("Unable to share. Fallback to launch app:", str, "ShareToNativeAppsModule");
                PackageManager packageManager = abstractC05910OpA01.getPackageManager();
                if (packageManager == null) {
                    str2 = "Package manager is null.";
                } else {
                    Intent launchIntentForPackage = packageManager.getLaunchIntentForPackage(str);
                    if (launchIntentForPackage != null) {
                        launchIntentForPackage.addCategory("android.intent.category.LAUNCHER");
                        launchIntentForPackage.putExtra("target", "modal");
                        AbstractC19030uC.A00(activityA00, launchIntentForPackage);
                        zA03 = C20050w1.A01().A07().A03(abstractC05910OpA01, launchIntentForPackage);
                    } else {
                        Log.e("ShareToNativeAppsModule", "App not found");
                    }
                }
            }
            boolA0T = Boolean.valueOf(zA03);
            promise.resolve(boolA0T);
        }
        str2 = "Unable to create launch intent";
        Log.e("ShareToNativeAppsModule", str2);
        promise.resolve(boolA0T);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 com.facebook.react.panelapp.ShareToNativeAppsModule) */
    public static synchronized void A07(ShareToNativeAppsModule shareToNativeAppsModule) {
        synchronized (shareToNativeAppsModule) {
            if (shareToNativeAppsModule.A00 != null) {
                try {
                    AbstractC16150o7.A01(shareToNativeAppsModule).unregisterReceiver(shareToNativeAppsModule.A00);
                } catch (IllegalArgumentException unused) {
                }
                shareToNativeAppsModule.A00 = null;
            }
        }
    }

    @Override // X.AbstractC15400mb
    public final void cacheContentUriToFile(final String str, final String str2, final Promise promise) {
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        Activity activityA00 = abstractC05910OpA01.A00();
        if (activityA00 != null) {
            abstractC05910OpA01 = activityA00;
        }
        final Uri uri = Uri.parse(str);
        final ContentResolver contentResolver = abstractC05910OpA01.getContentResolver();
        final File fileA0R = AnonymousClass000.A0R(abstractC05910OpA01.getCacheDir(), str2);
        ExecutorService executorService = this.A05;
        executorService.execute(new Runnable(this) { // from class: X.0oW
            public static final String __redex_internal_original_name = "ShareToNativeAppsModule$3";
            public final /* synthetic */ ShareToNativeAppsModule A00;

            {
                this.A00 = this;
            }

            @Override // java.lang.Runnable
            public final void run() {
                AbstractC05910Op abstractC05910OpA012 = AbstractC16150o7.A01(this.A00);
                Activity activityA002 = abstractC05910OpA012.A00();
                if (activityA002 != null) {
                    abstractC05910OpA012 = activityA002;
                }
                try {
                    SharedPreferences sharedPreferences = abstractC05910OpA012.getSharedPreferences("cache_cleanup_prefs", 0);
                    long epochMilli = Instant.now().toEpochMilli();
                    if (epochMilli - sharedPreferences.getLong("last_cleanup_time", 0L) >= 604800000) {
                        sharedPreferences.edit().putLong("last_cleanup_time", epochMilli).apply();
                        File[] fileArrListFiles = abstractC05910OpA012.getCacheDir().listFiles();
                        if (fileArrListFiles != null) {
                            for (File file : fileArrListFiles) {
                                if (file.isFile() && !file.getName().equals(str2) && epochMilli - file.lastModified() > 604800000) {
                                    file.delete();
                                }
                            }
                        }
                    }
                } catch (Exception e) {
                    Log.e("ShareToNativeAppsModule", "Error scheduling cache cleanup", e);
                }
            }
        });
        try {
            if (fileA0R.exists()) {
                fileA0R.setLastModified(Instant.now().toEpochMilli());
                promise.resolve(fileA0R.getCanonicalPath());
                return;
            }
        } catch (Exception e) {
            Log.e("ShareToNativeAppsModule", "Error getting canonical path for file", e);
        }
        executorService.execute(new Runnable() { // from class: X.0oV
            public static final String __redex_internal_original_name = "ShareToNativeAppsModule$4";

            /* JADX WARN: Code restructure failed: missing block: B:17:0x0049, code lost:
            
                r4.close();
                r3.close();
             */
            /* JADX WARN: Code restructure failed: missing block: B:18:0x0050, code lost:
            
                r1 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:19:0x0051, code lost:
            
                android.util.Log.e("ShareToNativeAppsModule", "Error closing streams", r1);
             */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.lang.IllegalAccessException, java.io.IOException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
                /*
                    r9 = this;
                    java.lang.String r2 = "ShareToNativeAppsModule"
                    java.lang.String r6 = "Failed to open input stream for URI: "
                    android.content.ContentResolver r1 = r1     // Catch: java.lang.Exception -> L9a
                    android.net.Uri r0 = r2     // Catch: java.lang.Exception -> L9a
                    java.io.InputStream r3 = r1.openInputStream(r0)     // Catch: java.lang.Exception -> L9a
                    java.io.File r7 = r5     // Catch: java.lang.Throwable -> L8e
                    java.io.FileOutputStream r4 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L8e
                    r4.<init>(r7)     // Catch: java.lang.Throwable -> L8e
                    if (r3 != 0) goto L2c
                    java.lang.String r0 = r6     // Catch: java.lang.Throwable -> L84
                    X.AbstractC10410d4.A0f(r6, r0, r2)     // Catch: java.lang.Throwable -> L84
                    com.facebook.react.bridge.Promise r5 = r3     // Catch: java.lang.Throwable -> L84
                    java.lang.String r1 = X.AbstractC10410d4.A0G(r6, r0)     // Catch: java.lang.Throwable -> L84
                    java.lang.Throwable r0 = new java.lang.Throwable     // Catch: java.lang.Throwable -> L84
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> L84
                    r5.reject(r0)     // Catch: java.lang.Throwable -> L84
                    r4.close()     // Catch: java.lang.Throwable -> L8e
                    return
                L2c:
                    r0 = 8192(0x2000, float:1.148E-41)
                    byte[] r8 = new byte[r0]     // Catch: java.lang.Throwable -> L84
                L30:
                    int r1 = r3.read(r8)     // Catch: java.lang.Throwable -> L84
                    r0 = -1
                    if (r1 == r0) goto L63
                    com.facebook.react.panelapp.ShareToNativeAppsModule r0 = r4     // Catch: java.lang.Throwable -> L84
                    java.util.Set<java.lang.String> r6 = r0.A04     // Catch: java.lang.Throwable -> L84
                    java.lang.String r5 = r7     // Catch: java.lang.Throwable -> L84
                    boolean r0 = r6.contains(r5)     // Catch: java.lang.Throwable -> L84
                    if (r0 == 0) goto L44
                    goto L49
                L44:
                    r0 = 0
                    r4.write(r8, r0, r1)     // Catch: java.lang.Throwable -> L84
                    goto L30
                L49:
                    r4.close()     // Catch: java.lang.Exception -> L50 java.lang.Throwable -> L84
                    r3.close()     // Catch: java.lang.Exception -> L50 java.lang.Throwable -> L84
                    goto L56
                L50:
                    r1 = move-exception
                    java.lang.String r0 = "Error closing streams"
                    android.util.Log.e(r2, r0, r1)     // Catch: java.lang.Throwable -> L84
                L56:
                    r7.delete()     // Catch: java.lang.Throwable -> L84
                    com.facebook.react.bridge.Promise r1 = r3     // Catch: java.lang.Throwable -> L84
                    r0 = 0
                    r1.resolve(r0)     // Catch: java.lang.Throwable -> L84
                    r6.remove(r5)     // Catch: java.lang.Throwable -> L84
                    goto L7d
                L63:
                    r4.flush()     // Catch: java.lang.Throwable -> L84
                    java.time.Instant r0 = java.time.Instant.now()     // Catch: java.lang.Throwable -> L84
                    long r0 = r0.toEpochMilli()     // Catch: java.lang.Throwable -> L84
                    r7.setLastModified(r0)     // Catch: java.lang.Throwable -> L84
                    com.facebook.react.bridge.Promise r1 = r3     // Catch: java.lang.Throwable -> L84
                    java.lang.String r0 = r7.getCanonicalPath()     // Catch: java.lang.Throwable -> L84
                    r1.resolve(r0)     // Catch: java.lang.Throwable -> L84
                    r7.getCanonicalPath()     // Catch: java.lang.Throwable -> L84
                L7d:
                    r4.close()     // Catch: java.lang.Throwable -> L8e
                    r3.close()     // Catch: java.lang.Exception -> L9a
                    return
                L84:
                    r1 = move-exception
                    r4.close()     // Catch: java.lang.Throwable -> L89
                    goto L8d
                L89:
                    r0 = move-exception
                    X.AbstractC15880nb.A00(r1, r0)     // Catch: java.lang.Throwable -> L8e
                L8d:
                    throw r1     // Catch: java.lang.Throwable -> L8e
                L8e:
                    r1 = move-exception
                    if (r3 == 0) goto L99
                    r3.close()     // Catch: java.lang.Throwable -> L95
                    goto L99
                L95:
                    r0 = move-exception
                    X.AbstractC15880nb.A00(r1, r0)     // Catch: java.lang.Exception -> L9a
                L99:
                    throw r1     // Catch: java.lang.Exception -> L9a
                L9a:
                    r1 = move-exception
                    java.lang.String r0 = "Error caching content URI to file"
                    android.util.Log.e(r2, r0, r1)
                    com.facebook.react.bridge.Promise r0 = r3
                    r0.reject(r1)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC16350oV.run():void");
            }
        });
    }

    @Override // X.AbstractC15400mb
    public final void cancelCaching(String str) {
        this.A04.add(str);
    }

    @Override // X.AbstractC15400mb
    public final void cancelDownloadPHMedia() {
        DownloadManager downloadManager;
        C19010uA c19010uA = this.A02;
        long j = c19010uA.A00;
        if (j == 0 || (downloadManager = c19010uA.A01) == null) {
            return;
        }
        downloadManager.remove(j);
        try {
            c19010uA.A04.unregisterReceiver(c19010uA.A03);
        } catch (Exception e) {
            Log.e("ShareToNativeAppsModule", "Failed to unregister broadcast receiver during cancel", e);
        }
        c19010uA.A03 = null;
        Promise promise = c19010uA.A02;
        if (promise != null) {
            promise.reject("DOWNLOAD_CANCELLED", "Download cancelled by user");
            c19010uA.A02 = null;
        }
        c19010uA.A00 = 0L;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [java.util.AbstractCollection, java.util.ArrayList, java.util.List] */
    @Override // X.AbstractC15400mb
    public final void fetchNativeAppsInfoForLink(Promise promise) {
        ?? A04 = A04("text/plain");
        A04.size();
        promise.resolve(AbstractC18510tD.A00(A04));
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [java.util.AbstractCollection, java.util.ArrayList, java.util.List] */
    @Override // X.AbstractC15400mb
    public final void fetchNativeAppsInfoForMedia(Promise promise) {
        ?? A04 = A04("image/jpeg");
        A04.size();
        promise.resolve(AbstractC18510tD.A00(A04));
    }

    @Override // X.AbstractC15400mb
    public final void getPhMediaFilePath(String str, String str2, boolean z, final Promise promise) {
        C19010uA c19010uA = this.A02;
        C12060fs.A0P(str, 0);
        C12060fs.A0R(str2, 1, promise);
        final String strA03 = A03(c19010uA.A05.A00, str2, z);
        File fileA0S = AnonymousClass000.A0S(strA03);
        if (fileA0S.exists()) {
            if (fileA0S.length() != 0) {
                promise.resolve(strA03);
                return;
            } else {
                AbstractC10410d4.A0g("Deleting corrupt 0-byte file: ", strA03, "ShareToNativeAppsModule");
                fileA0S.delete();
            }
        }
        if (c19010uA.A00 != 0 && c19010uA.A01 != null) {
            if (!c19010uA.A07) {
                DownloadManager downloadManager = c19010uA.A01;
                C12060fs.A0O(downloadManager);
                downloadManager.remove(c19010uA.A00);
            }
            c19010uA.A00 = 0L;
        }
        C20090w5 c20090w5 = c19010uA.A03;
        if (c20090w5 != null) {
            try {
                c19010uA.A04.unregisterReceiver(c20090w5);
            } catch (Exception e) {
                Log.e("ShareToNativeAppsModule", "Failed to unregister previous broadcast receiver", e);
            }
            c19010uA.A03 = null;
        }
        Promise promise2 = c19010uA.A02;
        if (promise2 != null) {
            promise2.reject("DOWNLOAD_SUPERSEDED", "New download started");
            c19010uA.A02 = null;
        }
        c19010uA.A02 = promise;
        c19010uA.A07 = false;
        C19050uE c19050uE = c19010uA.A06;
        Uri uri = Uri.parse(str);
        C12060fs.A0L(uri);
        File fileA0S2 = AnonymousClass000.A0S(A03(c19050uE.A00, str2, z));
        File parentFile = fileA0S2.getParentFile();
        if (parentFile != null) {
            AnonymousClass002.A16(parentFile);
        }
        DownloadManager.Request destinationUri = new DownloadManager.Request(uri).setDestinationUri(Uri.fromFile(fileA0S2));
        AbstractC05910Op abstractC05910Op = c19010uA.A04;
        Object objA0Z = AnonymousClass001.A0Z(abstractC05910Op, "download");
        C12060fs.A0Y(objA0Z, "null cannot be cast to non-null type android.app.DownloadManager");
        DownloadManager downloadManager2 = (DownloadManager) objA0Z;
        c19010uA.A01 = downloadManager2;
        C12060fs.A0O(downloadManager2);
        final long jEnqueue = downloadManager2.enqueue(destinationUri);
        c19010uA.A00 = jEnqueue;
        final C14260kM c14260kM = new C14260kM(c19010uA, 47);
        c19010uA.A03 = new C20090w5(new InterfaceC20140wA(promise, strA03, c14260kM, jEnqueue) { // from class: X.0ts
            public final long A00;
            public final Promise A01;
            public final String A02;
            public final C1Hd<C2RN> A03;

            {
                C12060fs.A0P(strA03, 0);
                this.A02 = strA03;
                this.A01 = promise;
                this.A00 = jEnqueue;
                this.A03 = c14260kM;
            }

            @Override // X.InterfaceC20140wA
            public final ArrayList<IntentFilter> A7m() {
                ArrayList<IntentFilter> arrayListA0t = AnonymousClass000.A0t();
                arrayListA0t.add(new IntentFilter("android.intent.action.DOWNLOAD_COMPLETE"));
                return arrayListA0t;
            }

            @Override // X.InterfaceC20140wA
            public final void AGS(Context context, Intent intent) {
                int iA0e = C12060fs.A0e(context, intent);
                long longExtra = intent.getLongExtra("extra_download_id", -1L);
                if (longExtra != this.A00) {
                    return;
                }
                Object systemService = context.getSystemService("download");
                C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.app.DownloadManager");
                DownloadManager downloadManager3 = (DownloadManager) systemService;
                DownloadManager.Query query = new DownloadManager.Query();
                long[] jArr = new long[iA0e];
                jArr[0] = longExtra;
                query.setFilterById(jArr);
                try {
                    Cursor cursorQuery = downloadManager3.query(query);
                    try {
                        if (cursorQuery.moveToFirst()) {
                            int i = cursorQuery.getInt(cursorQuery.getColumnIndex("status"));
                            if (i == 8) {
                                this.A03.ABD();
                                this.A01.resolve(this.A02);
                            } else {
                                this.A01.reject(new Throwable(AbstractC10410d4.A0C("Unable to download media. Status: ", i)));
                            }
                        }
                        cursorQuery.close();
                    } finally {
                    }
                } catch (Exception e2) {
                    Log.e("ShareToNativeAppsModule", "Unable to query download status", e2);
                    this.A01.reject(e2);
                }
            }
        });
        C20050w1.A01();
        AbstractC20040vy.A00(abstractC05910Op, c19010uA.A03);
        this.A05.execute(new Runnable() { // from class: X.0oU
            public static final String __redex_internal_original_name = "ShareToNativeAppsModule$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                File[] fileArrListFiles;
                ShareToNativeAppsModule shareToNativeAppsModule = this.A00;
                String str3 = strA03;
                try {
                    AbstractC05910Op abstractC05910Op2 = ((AbstractC24531Cs) shareToNativeAppsModule).A01;
                    AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                    File externalFilesDir = abstractC05910Op2.getExternalFilesDir(Environment.DIRECTORY_DOWNLOADS);
                    if (externalFilesDir == null) {
                        externalFilesDir = abstractC05910Op2.getCacheDir();
                    }
                    File fileA0R = AnonymousClass000.A0R(externalFilesDir, "HorizonWorld/PhMedia");
                    if (fileA0R.exists() && fileA0R.isDirectory() && (fileArrListFiles = fileA0R.listFiles()) != null) {
                        long jCurrentTimeMillis = System.currentTimeMillis();
                        for (File file : fileArrListFiles) {
                            if (file.isFile() && !file.getAbsolutePath().equals(str3) && jCurrentTimeMillis - file.lastModified() > 604800000) {
                                file.delete();
                            }
                        }
                    }
                } catch (Exception e2) {
                    Log.e("ShareToNativeAppsModule", "Error during PH media cleanup", e2);
                }
            }
        });
    }

    @Override // X.AbstractC15400mb
    public final void getSufficientStorageForDownload(double d, Promise promise) {
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        File externalFilesDir = abstractC05910Op.getExternalFilesDir(null);
        if (externalFilesDir == null) {
            externalFilesDir = abstractC05910Op.getFilesDir();
        }
        C12060fs.A0Q(externalFilesDir, 1, promise);
        try {
            StatFs statFs = new StatFs(externalFilesDir.getPath());
            AnonymousClass001.A1S(AnonymousClass002.A1J(((statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) > (((long) d) + 209715200) ? 1 : ((statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) == (((long) d) + 209715200) ? 0 : -1))), promise);
        } catch (Exception e) {
            Log.e("ShareToNativeAppsModule", "Failed to check storage sufficiency", e);
            AnonymousClass001.A1S(true, promise);
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        abstractC05910OpA01.A09.remove(this.A06);
        this.A03.removeCallbacksAndMessages(null);
        A07(this);
        synchronized (this) {
            this.A01 = null;
        }
        C19010uA c19010uA = this.A02;
        Promise promise = c19010uA.A02;
        if (promise != null) {
            promise.reject("MODULE_INVALIDATED", AbstractC10410d4.A0G("ShareToNativeAppsModule", " invalidated during download"));
            c19010uA.A02 = null;
        }
        C20090w5 c20090w5 = c19010uA.A03;
        if (c20090w5 != null) {
            try {
                c19010uA.A04.unregisterReceiver(c20090w5);
            } catch (Exception e) {
                Log.e("ShareToNativeAppsModule", "Failed to unregister broadcast receiver", e);
            }
            c19010uA.A03 = null;
        }
        c19010uA.A00 = 0L;
        c19010uA.A01 = null;
        c19010uA.A07 = false;
        this.A04.clear();
        this.A05.shutdownNow();
    }

    @Override // X.AbstractC15400mb
    public final void isPhMediaCached(String str, boolean z, Promise promise) {
        C19010uA c19010uA = this.A02;
        C12060fs.A0U(str, promise);
        String strA03 = A03(c19010uA.A05.A00, str, z);
        File fileA0S = AnonymousClass000.A0S(strA03);
        boolean z2 = false;
        if (fileA0S.exists()) {
            if (fileA0S.length() == 0) {
                AbstractC10410d4.A0g("Deleting corrupt 0-byte file: ", strA03, "ShareToNativeAppsModule");
                fileA0S.delete();
            } else {
                z2 = true;
            }
        }
        AnonymousClass001.A1S(z2, promise);
    }

    @Override // X.AbstractC15400mb
    public final void launchNativeAppForLink(String str, String str2, String str3, Promise promise) {
        if (!"".equals(str3)) {
            A05(A00(str, str2, str3), promise, str);
        } else {
            Log.e("ShareToNativeAppsModule", "Link is empty");
            AnonymousClass001.A1S(false, promise);
        }
    }

    @Override // X.AbstractC15400mb
    public final void launchNativeAppForLinkAsModal(String str, String str2, String str3, Promise promise) {
        if (!"".equals(str3)) {
            A06(A00(str, str2, str3), promise, str);
        } else {
            Log.e("ShareToNativeAppsModule", "Link is empty");
            AnonymousClass001.A1S(false, promise);
        }
    }

    @Override // X.AbstractC15400mb
    public final void launchNativeAppForMedia(String str, String str2, String str3, boolean z, Promise promise) {
        if (!"".equals(str3)) {
            A05(A01(str, str2, str3, z), promise, str);
        } else {
            Log.e("ShareToNativeAppsModule", "Filepath is empty");
            AnonymousClass001.A1S(false, promise);
        }
    }

    @Override // X.AbstractC15400mb
    public final void launchNativeAppForMediaAsModal(String str, String str2, String str3, boolean z, Promise promise) {
        if (!"".equals(str3)) {
            A06(A01(str, str2, str3, z), promise, str);
        } else {
            Log.e("ShareToNativeAppsModule", "Filepath is empty");
            AnonymousClass001.A1S(false, promise);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00cd A[Catch: all -> 0x013f, TryCatch #3 {all -> 0x013f, blocks: (B:40:0x00a8, B:42:0x00cd, B:43:0x00d3, B:44:0x00d7, B:46:0x0100, B:47:0x0105, B:49:0x010e, B:50:0x0113), top: B:63:0x00a8 }] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00d7 A[Catch: all -> 0x013f, TryCatch #3 {all -> 0x013f, blocks: (B:40:0x00a8, B:42:0x00cd, B:43:0x00d3, B:44:0x00d7, B:46:0x0100, B:47:0x0105, B:49:0x010e, B:50:0x0113), top: B:63:0x00a8 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0138 A[DONT_GENERATE, PHI: r6
  0x0138: PHI (r6v3 boolean) = (r6v1 boolean), (r6v7 boolean) binds: [B:33:0x009a, B:51:0x0136] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.AbstractC15400mb
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void launchNativeShareSheetAsModal(java.lang.String r9, java.lang.String r10, com.facebook.react.bridge.Promise r11) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 324
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ShareToNativeAppsModule.launchNativeShareSheetAsModal(java.lang.String, java.lang.String, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC15400mb
    public final void resolveContentUriMetadata(final String str, final Promise promise) {
        final AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        Activity activityA00 = abstractC05910OpA01.A00();
        if (activityA00 != null) {
            abstractC05910OpA01 = activityA00;
        }
        this.A05.execute(new Runnable() { // from class: X.0lS
            public static final String __redex_internal_original_name = "ShareToNativeAppsModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
                String str2 = str;
                Context context = abstractC05910OpA01;
                Promise promise2 = promise;
                try {
                    Uri uri = Uri.parse(str2);
                    ContentResolver contentResolver = context.getContentResolver();
                    WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                    MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
                    try {
                        try {
                            mediaMetadataRetriever.setDataSource(context, uri);
                            String strExtractMetadata = mediaMetadataRetriever.extractMetadata(18);
                            String strExtractMetadata2 = mediaMetadataRetriever.extractMetadata(19);
                            String strExtractMetadata3 = mediaMetadataRetriever.extractMetadata(9);
                            String strExtractMetadata4 = mediaMetadataRetriever.extractMetadata(12);
                            if (strExtractMetadata != null) {
                                writableNativeMapA0Q.putInt("width", Integer.parseInt(strExtractMetadata));
                            }
                            if (strExtractMetadata2 != null) {
                                writableNativeMapA0Q.putInt("height", Integer.parseInt(strExtractMetadata2));
                            }
                            if (strExtractMetadata3 != null) {
                                writableNativeMapA0Q.putInt("duration", Integer.parseInt(strExtractMetadata3));
                            }
                            if (strExtractMetadata4 != null) {
                                writableNativeMapA0Q.putString("mimeType", strExtractMetadata4);
                            }
                        } finally {
                            try {
                                mediaMetadataRetriever.release();
                            } catch (Exception e) {
                                Log.w("ShareToNativeAppsModule", "Error releasing MediaMetadataRetriever", e);
                            }
                        }
                    } catch (Exception e2) {
                        Log.w("ShareToNativeAppsModule", AbstractC10410d4.A0G("MediaMetadataRetriever failed for URI: ", str2), e2);
                    }
                    try {
                        ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = contentResolver.openFileDescriptor(uri, "r");
                        if (parcelFileDescriptorOpenFileDescriptor != null) {
                            try {
                                writableNativeMapA0Q.putDouble("size", parcelFileDescriptorOpenFileDescriptor.getStatSize());
                                parcelFileDescriptorOpenFileDescriptor.close();
                            } finally {
                            }
                        }
                    } catch (Exception e3) {
                        Log.w("ShareToNativeAppsModule", AbstractC10410d4.A0G("Failed to get file size for URI: ", str2), e3);
                    }
                    promise2.resolve(writableNativeMapA0Q);
                } catch (Exception e4) {
                    AbstractC10410d4.A0h("Error resolving content URI metadata: ", str2, "ShareToNativeAppsModule", e4);
                    promise2.reject(e4);
                }
            }
        });
    }
}
