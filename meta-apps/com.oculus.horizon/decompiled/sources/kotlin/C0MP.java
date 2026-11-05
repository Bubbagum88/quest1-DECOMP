package kotlin;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.Build;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Message;
import android.os.Parcelable;
import android.os.Process;
import android.os.Trace;
import com.facebook.analytics2.logger.DefaultFalcoAcsProvider;
import com.facebook.analytics2.logger.PrivacyControlledUploader;
import com.oculus.ocms.db_schema.ConstantKt;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;

/* renamed from: X.0MP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MP extends Handler {

    @Nullable
    public PrivacyControlledUploader A00;

    @Nullable
    public C0MZ A01;

    @Nullable
    public Iterator<InterfaceC06000ky> A02;
    public boolean A03;
    public boolean A04;
    public final Context A05;
    public final C03I<String, File> A06;
    public final C0jJ A07;
    public final C0MN A08;
    public final C0MO A09;
    public final HandlerThread A0A;
    public final boolean A0B;
    public static final C0Qc A0D = new C0Qc();
    public static final C05770kT A0C = new Object() { // from class: X.0kT
    };

    public C0MP(Context context, HandlerThread handlerThread, C0MN c0mn, C0MO c0mo) {
        super(handlerThread.getLooper());
        this.A06 = new C03I<>(2);
        this.A07 = new C0jJ(this);
        this.A05 = context;
        this.A0A = handlerThread;
        this.A08 = c0mn;
        this.A09 = c0mo;
        this.A0B = true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void A00() {
        Parcelable broadcast;
        String str;
        Trace.beginSection("exitStateMachine");
        try {
            Context context = this.A05;
            C0MN c0mn = this.A08;
            int i = c0mn.A00;
            String str2 = c0mn.A02;
            boolean z = this.A04;
            C03I<String, File> c03i = this.A06;
            if (i == -1) {
                throw AnonymousClass000.A0H("jobId = -1");
            }
            Intent intent = new Intent("com.facebook.analytics2.action.UPLOAD_JOB_RAN").setPackage(context.getPackageName());
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putInt(ConstantKt.colJobId, i);
            bundleA06.putString("hack_action", str2);
            bundleA06.putBoolean("will_retry", z);
            int size = c03i.size();
            ArrayList arrayListA0k = AnonymousClass000.A0k(size);
            ArrayList arrayListA0k2 = AnonymousClass000.A0k(size);
            for (int i2 = 0; i2 < size; i2++) {
                Object[] objArr = c03i.A02;
                int i3 = i2 << 1;
                File file = (File) objArr[i3 + 1];
                arrayListA0k.add(objArr[i3]);
                arrayListA0k2.add(file != null ? file.getAbsolutePath() : null);
            }
            bundleA06.putStringArrayList("successful_processes", arrayListA0k);
            bundleA06.putStringArrayList("newest_files_uploaded", arrayListA0k2);
            Intent intentPutExtras = intent.putExtras(bundleA06);
            Intent intent2 = new Intent("com.facebook.analytics2.action.UPLOAD_JOB_RAN.token");
            intent2.setPackage(context.getPackageName());
            try {
                broadcast = PendingIntent.getBroadcast(context, 0, intent2, Build.VERSION.SDK_INT >= 30 ? 1140850688 : 1073741824);
            } catch (SecurityException e) {
                PackageManager packageManager = context.getPackageManager();
                String packageName = context.getPackageName();
                int iMyUid = Process.myUid();
                String nameForUid = packageManager.getNameForUid(iMyUid);
                int callingUid = Binder.getCallingUid();
                String nameForUid2 = packageManager.getNameForUid(callingUid);
                Iterator<PackageInfo> it = packageManager.getInstalledPackages(0).iterator();
                while (true) {
                    broadcast = null;
                    if (!it.hasNext()) {
                        str = null;
                        break;
                    }
                    PackageInfo next = it.next();
                    if (next.applicationInfo.uid == iMyUid) {
                        str = next.packageName;
                        break;
                    }
                }
                Object[] objArr2 = new Object[7];
                objArr2[0] = e.getMessage();
                objArr2[1] = packageName;
                AnonymousClass000.A1G(objArr2, iMyUid, 2);
                objArr2[3] = nameForUid;
                AnonymousClass000.A1G(objArr2, callingUid, 4);
                objArr2[5] = nameForUid2;
                objArr2[6] = str;
                C0Qr.A0R("UploadServiceBus", "ctx_pm=%s, uid=%d, uid_pn=%s, calling_uid=%d, calling_uid_pn=%s, pi_pn=%s", objArr2);
            }
            try {
                context.sendBroadcast(intentPutExtras.putExtra("uploader_service_broadcast_auth_token", broadcast));
            } catch (RuntimeException e2) {
                if (e2 instanceof SecurityException) {
                    C0Qr.A0L("UploadServiceBus", "Analytics2 not allowed in this application.", e2);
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
                    C0Qr.A0H("UploadServiceBus", "Failed to send broadcast. Handler may have died", e2);
                }
            }
            this.A09.A5M();
            if (this.A0B) {
                this.A0A.quit();
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Type inference failed for: r1v5, types: [X.0jA] */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.0Kq] */
    @Override // android.os.Handler
    public final void handleMessage(Message message) {
        C05770kT c05770kT;
        final DefaultFalcoAcsProvider defaultFalcoAcsProvider;
        if (this.A03) {
            return;
        }
        int i = message.what;
        try {
            if (i == 1) {
                Trace.beginSection("doInit");
                C0MM c0mm = this.A08.A01;
                String str = c0mm.A0A;
                try {
                    final Context context = this.A05;
                    C0L2 c0l2A00 = C0L2.A00(context);
                    PrivacyControlledUploader privacyControlledUploader = (PrivacyControlledUploader) C0L2.A01(c0l2A00, str, c0l2A00.A06);
                    if (privacyControlledUploader != null) {
                        String str2 = c0mm.A06;
                        if (str2 != null) {
                            C0L2 c0l2A002 = C0L2.A00(context);
                            c05770kT = (C05770kT) C0L2.A02(c0l2A002, str2, c0l2A002.A07);
                        } else {
                            c05770kT = A0C;
                        }
                        String str3 = c0mm.A07;
                        if (str3 != null) {
                            C0L2 c0l2A003 = C0L2.A00(context);
                            C0L2.A02(c0l2A003, str3, c0l2A003.A04);
                        }
                        final C0Qc c0Qc = A0D;
                        final ?? r8 = new Object(context, c0Qc) { // from class: X.0Kq
                            public final C0Kp A00;
                            public final C0Qc A01;

                            /* JADX WARN: Type inference failed for: r0v0, types: [X.0Kp] */
                            {
                                this.A01 = c0Qc;
                                this.A00 = new Object(context) { // from class: X.0Kp
                                    public final Context A00;

                                    {
                                        this.A00 = context.getApplicationContext();
                                    }
                                };
                            }
                        };
                        String str4 = c0mm.A04;
                        if (str4 != null) {
                            C0L2 c0l2A004 = C0L2.A00(context);
                            C0L2.A02(c0l2A004, str4, c0l2A004.A02);
                        }
                        final File file = c0mm.A02;
                        final C0jJ c0jJ = this.A07;
                        final int i2 = c0mm.A01;
                        String str5 = c0mm.A00;
                        try {
                            try {
                                C0L2 c0l2A005 = C0L2.A00(context);
                                defaultFalcoAcsProvider = (DefaultFalcoAcsProvider) C0L2.A01(c0l2A005, str5, c0l2A005.A01);
                            } catch (NullPointerException e) {
                                C0Qr.A0L("UploadJobHandler", "ACS provider init failed", e);
                                defaultFalcoAcsProvider = new DefaultFalcoAcsProvider();
                            }
                            Iterator<InterfaceC06000ky> it = new Iterator<InterfaceC06000ky>(r8, defaultFalcoAcsProvider, c0jJ, file, i2) { // from class: X.0LZ

                                @Nullable
                                public InterfaceC06000ky A00;
                                public boolean A01;
                                public int A02;
                                public C0Kt<Object> A03;

                                @Nullable
                                public File A04;
                                public final long A05;
                                public final long A06;
                                public final int A07;
                                public final C0Kn A08;
                                public final C0Kq A09;
                                public final DefaultFalcoAcsProvider A0A;
                                public final C0jJ A0B;

                                /* JADX WARN: Code restructure failed: missing block: B:113:0x017f, code lost:
                                
                                    r1 = r7.size();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:114:0x0183, code lost:
                                
                                    if (r1 <= 0) goto L121;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:115:0x0185, code lost:
                                
                                    r14.A02 += r1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:116:0x018a, code lost:
                                
                                    if (r1 <= 1) goto L120;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:117:0x018c, code lost:
                                
                                    r7.size();
                                    r0 = new kotlin.C009408s(r14.A09, r7);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:119:0x019b, code lost:
                                
                                    return new kotlin.C009708v(r0, r6);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:120:0x019c, code lost:
                                
                                    r0 = (kotlin.InterfaceC06000ky) r7.get(0);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:121:0x01a3, code lost:
                                
                                    return null;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:93:0x015d, code lost:
                                
                                    throw kotlin.AnonymousClass000.A0J("Trying to re-enter the lock");
                                 */
                                /* JADX WARN: Multi-variable type inference failed */
                                /* JADX WARN: Removed duplicated region for block: B:123:0x006f A[EXC_TOP_SPLITTER, SYNTHETIC] */
                                /* JADX WARN: Type inference failed for: r1v14 */
                                /* JADX WARN: Type inference failed for: r1v18, types: [long] */
                                @javax.annotation.Nullable
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                private kotlin.InterfaceC06000ky A00() throws java.lang.NumberFormatException {
                                    /*
                                        Method dump skipped, instructions count: 420
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C0LZ.A00():X.0ky");
                                }

                                @Override // java.util.Iterator
                                public final boolean hasNext() {
                                    if (!this.A01) {
                                        this.A01 = true;
                                        this.A00 = A00();
                                    }
                                    return this.A00 != null;
                                }

                                @Override // java.util.Iterator
                                public final void remove() {
                                    throw new UnsupportedOperationException("File removal should be accomplished via markSuccessful");
                                }

                                /* JADX WARN: Type inference failed for: r1v0, types: [X.091] */
                                {
                                    long jCurrentTimeMillis;
                                    long jCurrentTimeMillis2;
                                    this.A08 = new C0Kn(new C0l6(file) { // from class: X.091
                                        @Override // kotlin.C0l6
                                        public final C0Ki A01(final File file2) {
                                            return new C0l6(file2) { // from class: X.090
                                                @Override // kotlin.C0l6
                                                public final C0Ki A01(File file3) {
                                                    return new C0l6(file3) { // from class: X.08x
                                                        @Override // kotlin.C0l6
                                                        public final C0Ki A01(File file4) {
                                                            return new AbstractC010008z(file4) { // from class: X.06C
                                                                @Override // kotlin.C0l6
                                                                public final C0Ki A01(File file5) {
                                                                    return new AbstractC010008z(file5) { // from class: X.06B
                                                                        @Override // kotlin.C0l6
                                                                        public final C0Ki A01(final File file6) {
                                                                            return new C0Ki(file6) { // from class: X.0lH
                                                                            };
                                                                        }

                                                                        {
                                                                            this.A01 = C0Kn.A04;
                                                                            ((C0l6) this).A00 = C01920Kc.A00;
                                                                        }
                                                                    };
                                                                }

                                                                {
                                                                    ((C0l6) this).A00 = C0Kn.A03;
                                                                    this.A01 = C0Kn.A04;
                                                                }
                                                            };
                                                        }

                                                        {
                                                            ((C0l6) this).A00 = C0Kn.A03;
                                                            this.A01 = C0Kn.A04;
                                                        }
                                                    };
                                                }

                                                {
                                                    ((C0l6) this).A00 = C0Kn.A03;
                                                    this.A01 = C0Kn.A04;
                                                }
                                            };
                                        }

                                        {
                                            ((C0l6) this).A00 = C0Kn.A03;
                                            this.A01 = C0Kn.A04;
                                        }
                                    });
                                    this.A09 = r8;
                                    this.A0B = c0jJ;
                                    this.A07 = i2;
                                    synchronized (C01930Kd.class) {
                                        jCurrentTimeMillis = System.currentTimeMillis();
                                    }
                                    this.A05 = (jCurrentTimeMillis / C01930Kd.A00) - 7;
                                    synchronized (C01930Kd.class) {
                                        jCurrentTimeMillis2 = System.currentTimeMillis();
                                    }
                                    this.A06 = (jCurrentTimeMillis2 / C01930Kd.A01) - 168;
                                    this.A0A = defaultFalcoAcsProvider;
                                }

                                @Override // java.util.Iterator
                                public final /* bridge */ /* synthetic */ InterfaceC06000ky next() {
                                    if (!hasNext()) {
                                        throw AnonymousClass000.A0I();
                                    }
                                    InterfaceC06000ky interfaceC06000ky = this.A00;
                                    this.A01 = false;
                                    this.A00 = null;
                                    return interfaceC06000ky;
                                }
                            };
                            this.A02 = it;
                            PrivacyControlledUploader privacyControlledUploader2 = this.A00;
                            if (privacyControlledUploader2 == null) {
                                privacyControlledUploader2 = new PrivacyControlledUploader(c05770kT, privacyControlledUploader);
                                this.A00 = privacyControlledUploader2;
                            } else {
                                privacyControlledUploader2.A00 = c05770kT;
                                privacyControlledUploader2.A01 = privacyControlledUploader;
                            }
                            this.A01 = new C0MZ(privacyControlledUploader2, new Object() { // from class: X.0jA
                            }, it);
                            if (!it.hasNext()) {
                                C0Qr.A0E("UploadJobHandler", "Nothing to upload, why did you run me?");
                            }
                            sendMessage(obtainMessage(2));
                        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e2) {
                            this.A09.A61(false);
                            A00();
                        }
                    }
                } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e3) {
                    this.A09.A61(false);
                    A00();
                }
            } else {
                if (i != 2) {
                    if (i == 3) {
                        this.A03 = true;
                    } else if (i == 4) {
                        Trace.beginSection("doNoMoreInput");
                        this.A09.A61(false);
                    } else {
                        if (i != 5) {
                            throw AnonymousClass000.A0H(C003303x.A00(i, "Unknown what="));
                        }
                        IOException iOException = (IOException) message.obj;
                        Trace.beginSection("doUploadFailure");
                        if (C0Qr.A01.A4P(3)) {
                            iOException.toString();
                        }
                        this.A04 = true;
                        this.A09.A61(true);
                    }
                    A00();
                    return;
                }
                Trace.beginSection("doMaybeUploadNext");
                C0MZ c0mz = this.A01;
                if (c0mz.A00.hasNext()) {
                    Iterator<InterfaceC06000ky> it2 = c0mz.A00;
                    if (!it2.hasNext()) {
                        throw AnonymousClass000.A0J("No more batches to upload");
                    }
                    it2.next();
                } else {
                    sendMessage(obtainMessage(4));
                }
            }
        } finally {
            Trace.endSection();
        }
    }
}
