package androidx.profileinstaller;

import X.AnonymousClass000;
import X.C1Qu;
import X.C1Qv;
import X.ExecutorC52602gC;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.Process;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public class ProfileInstallReceiver extends BroadcastReceiver {
    /* JADX WARN: Removed duplicated region for block: B:12:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(java.io.File r4) {
        /*
            boolean r1 = r4.isDirectory()
            r0 = 1
            if (r1 == 0) goto L24
            java.io.File[] r4 = r4.listFiles()
            r0 = 0
            if (r4 == 0) goto L27
            int r3 = r4.length
            r2 = 0
            r1 = 1
        L11:
            if (r2 >= r3) goto L23
            r0 = r4[r2]
            boolean r0 = A00(r0)
            if (r0 == 0) goto L1f
            r0 = r1
            r1 = 1
            if (r0 != 0) goto L20
        L1f:
            r1 = 0
        L20:
            int r2 = r2 + 1
            goto L11
        L23:
            return r1
        L24:
            r4.delete()
        L27:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.profileinstaller.ProfileInstallReceiver.A00(java.io.File):boolean");
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        Bundle extras;
        C1Qu c1Qu;
        int iMyPid;
        Object obj;
        int i;
        ExecutorC52602gC executorC52602gC;
        final C1Qu c1Qu2;
        final Object obj2;
        final int i2;
        if (intent != null) {
            String action = intent.getAction();
            if ("androidx.profileinstaller.action.INSTALL_PROFILE".equals(action)) {
                C1Qv.A00(context, new C1Qu() { // from class: X.1Qs
                    @Override // X.C1Qu
                    public final void AGr(int i3, Object obj3) {
                        C1Qv.A01.AGr(i3, obj3);
                        this.A00.setResultCode(i3);
                    }
                }, new ExecutorC52602gC(0), true);
                return;
            }
            if ("androidx.profileinstaller.action.SKIP_FILE".equals(action)) {
                Bundle extras2 = intent.getExtras();
                if (extras2 != null) {
                    String string = extras2.getString("EXTRA_SKIP_FILE_OPERATION");
                    if ("WRITE_SKIP_FILE".equals(string)) {
                        executorC52602gC = new ExecutorC52602gC(0);
                        c1Qu2 = new C1Qu() { // from class: X.1Qs
                            @Override // X.C1Qu
                            public final void AGr(int i3, Object obj3) {
                                C1Qv.A01.AGr(i3, obj3);
                                this.A00.setResultCode(i3);
                            }
                        };
                        try {
                            C1Qv.A01(context.getPackageManager().getPackageInfo(context.getApplicationContext().getPackageName(), 0), context.getFilesDir());
                            obj2 = null;
                            i2 = 10;
                        } catch (PackageManager.NameNotFoundException e) {
                            final int i3 = 7;
                            executorC52602gC.execute(new Runnable() { // from class: X.1Qt
                                public static final String __redex_internal_original_name = "ProfileInstaller$$ExternalSyntheticLambda0";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    c1Qu2.AGr(i3, e);
                                }
                            });
                            return;
                        }
                    } else {
                        if (!"DELETE_SKIP_FILE".equals(string)) {
                            return;
                        }
                        executorC52602gC = new ExecutorC52602gC(0);
                        c1Qu2 = new C1Qu() { // from class: X.1Qs
                            @Override // X.C1Qu
                            public final void AGr(int i32, Object obj3) {
                                C1Qv.A01.AGr(i32, obj3);
                                this.A00.setResultCode(i32);
                            }
                        };
                        AnonymousClass000.A0R(context.getFilesDir(), "profileinstaller_profileWrittenFor_lastUpdateTime.dat").delete();
                        obj2 = null;
                        i2 = 11;
                    }
                    executorC52602gC.execute(new Runnable() { // from class: X.1Qt
                        public static final String __redex_internal_original_name = "ProfileInstaller$$ExternalSyntheticLambda0";

                        @Override // java.lang.Runnable
                        public final void run() {
                            c1Qu2.AGr(i2, obj2);
                        }
                    });
                    return;
                }
                return;
            }
            if ("androidx.profileinstaller.action.SAVE_PROFILE".equals(action)) {
                c1Qu = new C1Qu() { // from class: X.1Qs
                    @Override // X.C1Qu
                    public final void AGr(int i32, Object obj3) {
                        C1Qv.A01.AGr(i32, obj3);
                        this.A00.setResultCode(i32);
                    }
                };
                iMyPid = Process.myPid();
            } else {
                if (!"androidx.profileinstaller.action.BENCHMARK_OPERATION".equals(action) || (extras = intent.getExtras()) == null) {
                    return;
                }
                String string2 = extras.getString("EXTRA_BENCHMARK_OPERATION");
                c1Qu = new C1Qu() { // from class: X.1Qs
                    @Override // X.C1Qu
                    public final void AGr(int i32, Object obj3) {
                        C1Qv.A01.AGr(i32, obj3);
                        this.A00.setResultCode(i32);
                    }
                };
                if ("DROP_SHADER_CACHE".equals(string2)) {
                    obj = null;
                    i = 15;
                    if (A00(Build.VERSION.SDK_INT >= 34 ? context.createDeviceProtectedStorageContext().getCacheDir() : context.createDeviceProtectedStorageContext().getCodeCacheDir())) {
                        i = 14;
                    }
                    c1Qu.AGr(i, obj);
                }
                if (!"SAVE_PROFILE".equals(string2)) {
                    c1Qu.AGr(16, null);
                    return;
                }
                iMyPid = extras.getInt("EXTRA_PID", Process.myPid());
            }
            obj = null;
            Process.sendSignal(iMyPid, 10);
            i = 12;
            c1Qu.AGr(i, obj);
        }
    }
}
