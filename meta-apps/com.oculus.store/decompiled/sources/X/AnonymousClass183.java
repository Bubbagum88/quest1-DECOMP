package X;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.Build;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Process;
import android.os.Trace;
import com.facebook.analytics2.logger.legacy.uploader.PrivacyControlledUploader;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.183, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass183 extends Handler {
    public PrivacyControlledUploader A00;
    public C18E A01;
    public Iterator<C18Z> A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public final Context A06;
    public final C1P3<String, File> A07;
    public final AnonymousClass182 A08;
    public final C18R A09;
    public final InterfaceC236018d A0A;
    public final HandlerThread A0B;
    public final boolean A0C;
    public static final C17V A0E = new C17V();
    public static final C237218u A0D = new C237218u();

    public AnonymousClass183(Context context, HandlerThread handlerThread, C18R c18r, InterfaceC236018d interfaceC236018d) {
        super(handlerThread.getLooper());
        this.A07 = new C1P3<>(2);
        this.A03 = false;
        this.A04 = false;
        this.A08 = new AnonymousClass182(this);
        this.A06 = context;
        this.A0B = handlerThread;
        this.A09 = c18r;
        this.A0A = interfaceC236018d;
        this.A0C = true;
    }

    private void A00() {
        PendingIntent broadcast;
        String nameForUid;
        String str;
        AbstractC19840ve.A02("exitStateMachine");
        try {
            Context context = this.A06;
            C18R c18r = this.A09;
            int i = c18r.A00;
            String str2 = c18r.A02;
            boolean z = this.A05;
            C1P3<String, File> c1p3 = this.A07;
            if (i == -1) {
                throw new IllegalArgumentException("jobId = -1");
            }
            Intent intent = new Intent("com.facebook.analytics2.action.UPLOAD_JOB_RAN").setPackage(context.getPackageName());
            Bundle bundle = new Bundle();
            bundle.putInt("job_id", i);
            bundle.putString("hack_action", str2);
            bundle.putBoolean("will_retry", z);
            int size = c1p3.size();
            ArrayList<String> arrayList = new ArrayList<>(size);
            ArrayList<String> arrayList2 = new ArrayList<>(size);
            for (int i2 = 0; i2 < size; i2++) {
                File fileA06 = c1p3.A06(i2);
                arrayList.add(c1p3.A04(i2));
                arrayList2.add(fileA06 != null ? fileA06.getAbsolutePath() : null);
            }
            bundle.putStringArrayList("successful_processes", arrayList);
            bundle.putStringArrayList("newest_files_uploaded", arrayList2);
            Intent intentPutExtras = intent.putExtras(bundle);
            Intent intent2 = new Intent("com.facebook.analytics2.action.UPLOAD_JOB_RAN.token");
            intent2.setPackage(context.getPackageName());
            try {
                broadcast = PendingIntent.getBroadcast(context, 0, intent2, Build.VERSION.SDK_INT >= 30 ? 1140850688 : 1073741824);
            } catch (SecurityException e) {
                PackageManager packageManager = context.getPackageManager();
                String packageName = context.getPackageName();
                int iMyUid = Process.myUid();
                broadcast = null;
                String nameForUid2 = packageManager != null ? packageManager.getNameForUid(iMyUid) : null;
                int callingUid = Binder.getCallingUid();
                if (packageManager != null) {
                    nameForUid = packageManager.getNameForUid(callingUid);
                    List<PackageInfo> installedPackages = packageManager.getInstalledPackages(0);
                    if (installedPackages != null) {
                        for (PackageInfo packageInfo : installedPackages) {
                            ApplicationInfo applicationInfo = packageInfo.applicationInfo;
                            if (applicationInfo != null && applicationInfo.uid == iMyUid) {
                                str = packageInfo.packageName;
                                break;
                            }
                        }
                    }
                } else {
                    nameForUid = null;
                }
                str = null;
                C18D.A0D("UploadServiceBus", "%s, ctx_pm=%s, uid=%d, uid_pn=%s, calling_uid=%d, calling_uid_pn=%s, pi_pn=%s", e.getMessage(), packageName, Integer.valueOf(iMyUid), nameForUid2, Integer.valueOf(callingUid), nameForUid, str);
            }
            try {
                context.sendBroadcast(intentPutExtras.putExtra("uploader_service_broadcast_auth_token", broadcast));
            } catch (RuntimeException e2) {
                if (e2 instanceof SecurityException) {
                    C18D.A07("UploadServiceBus", "Analytics2 not allowed in this application.", e2);
                } else {
                    Throwable cause = e2.getCause();
                    if (cause == null) {
                        throw e2;
                    }
                    while (cause.getCause() != null) {
                        cause = cause.getCause();
                    }
                    if (!(cause instanceof DeadObjectException)) {
                        throw e2;
                    }
                    C18D.A03("UploadServiceBus", "Failed to send broadcast. Handler may have died", e2);
                }
            }
            this.A0A.AEM();
            if (this.A0C) {
                this.A0B.quit();
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x00c5 A[Catch: all -> 0x0173, TryCatch #0 {all -> 0x0173, blocks: (B:15:0x0021, B:17:0x0029, B:18:0x002f, B:22:0x004a, B:28:0x0060, B:30:0x006a, B:31:0x006f, B:33:0x007e, B:34:0x0084, B:36:0x0094, B:38:0x0098, B:39:0x00a4, B:41:0x00aa, B:42:0x00b3, B:44:0x00b7, B:47:0x00ca, B:49:0x00d7, B:50:0x00e0, B:52:0x00ec, B:55:0x0106, B:57:0x0113, B:58:0x011e, B:59:0x013e, B:54:0x00fa, B:65:0x015e, B:66:0x0172, B:46:0x00c5, B:51:0x00e9, B:63:0x0148), top: B:71:0x000b, inners: #1, #2, #3 }] */
    @Override // android.os.Handler
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void handleMessage(android.os.Message r20) {
        /*
            Method dump skipped, instructions count: 377
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass183.handleMessage(android.os.Message):void");
    }
}
