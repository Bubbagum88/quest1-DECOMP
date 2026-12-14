package X;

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
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0Fv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fv extends Handler {
    public PrivacyControlledUploader A00;
    public C0G4 A01;
    public Iterator A02;
    public boolean A03;
    public boolean A04;
    public final Context A05;
    public final C01t A06;
    public final C0Oz A07;
    public final C0Ft A08;
    public final C0Fu A09;
    public final HandlerThread A0A;
    public final boolean A0B;
    public static final C0LF A0D = new C0LF();
    public static final C0PO A0C = new Object() { // from class: X.0PO
    };

    public C0Fv(Context context, HandlerThread handlerThread, C0Ft c0Ft, C0Fu c0Fu) {
        super(handlerThread.getLooper());
        this.A06 = new C01t(2);
        this.A07 = new C0Oz(this);
        this.A05 = context;
        this.A0A = handlerThread;
        this.A08 = c0Ft;
        this.A09 = c0Fu;
        this.A0B = true;
    }

    private void A01(String str, Throwable th) {
        C0LX.A0D(false, "UploadJobHandler", "UploadJobHandler#signalVoluntaryTermination needsReschedule: %s");
        this.A09.A50(false);
        A00();
        throw new RuntimeException(AnonymousClass000.A0G(str, AnonymousClass000.A0N("Failed to create instance of ")), th);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void A00() {
        Parcelable parcelable;
        String str;
        Trace.beginSection("exitStateMachine");
        try {
            Context context = this.A05;
            C0Ft c0Ft = this.A08;
            int i = c0Ft.A00;
            String str2 = c0Ft.A02;
            boolean z = this.A04;
            C01t c01t = this.A06;
            if (i == -1) {
                throw AnonymousClass000.A09("jobId = -1");
            }
            Intent intent = new Intent("com.facebook.analytics2.action.UPLOAD_JOB_RAN").setPackage(context.getPackageName());
            Bundle bundle = new Bundle();
            bundle.putInt("job_id", i);
            bundle.putString("hack_action", str2);
            bundle.putBoolean("will_retry", z);
            int size = c01t.size();
            ArrayList A0S = AnonymousClass000.A0S(size);
            ArrayList A0S2 = AnonymousClass000.A0S(size);
            for (int i2 = 0; i2 < size; i2++) {
                Object[] objArr = c01t.A02;
                int i3 = i2 << 1;
                File file = (File) objArr[i3 + 1];
                A0S.add(objArr[i3]);
                A0S2.add(file != null ? file.getAbsolutePath() : null);
            }
            bundle.putStringArrayList("successful_processes", A0S);
            bundle.putStringArrayList("newest_files_uploaded", A0S2);
            Intent putExtras = intent.putExtras(bundle);
            Intent intent2 = new Intent("com.facebook.analytics2.action.UPLOAD_JOB_RAN.token");
            intent2.setPackage(context.getPackageName());
            try {
                parcelable = PendingIntent.getBroadcast(context, 0, intent2, Build.VERSION.SDK_INT >= 30 ? 1140850688 : 1073741824);
            } catch (SecurityException e) {
                PackageManager packageManager = context.getPackageManager();
                String packageName = context.getPackageName();
                int myUid = Process.myUid();
                String nameForUid = packageManager.getNameForUid(myUid);
                int callingUid = Binder.getCallingUid();
                String nameForUid2 = packageManager.getNameForUid(callingUid);
                Iterator<PackageInfo> it = packageManager.getInstalledPackages(0).iterator();
                while (true) {
                    parcelable = null;
                    if (!it.hasNext()) {
                        str = null;
                        break;
                    }
                    PackageInfo next = it.next();
                    if (next.applicationInfo.uid == myUid) {
                        str = next.packageName;
                        break;
                    }
                }
                C0LX.A0V("UploadServiceBus", "ctx_pm=%s, uid=%d, uid_pn=%s, calling_uid=%d, calling_uid_pn=%s, pi_pn=%s", e.getMessage(), packageName, Integer.valueOf(myUid), nameForUid, Integer.valueOf(callingUid), nameForUid2, str);
            }
            try {
                context.sendBroadcast(putExtras.putExtra("uploader_service_broadcast_auth_token", parcelable));
            } catch (RuntimeException e2) {
                if (e2 instanceof SecurityException) {
                    C0LX.A0Q("UploadServiceBus", "Analytics2 not allowed in this application.", e2);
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
                    C0LX.A0M("UploadServiceBus", "Failed to send broadcast. Handler may have died", e2);
                }
            }
            this.A09.A4S();
            if (this.A0B) {
                this.A0A.quit();
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Type inference failed for: r1v4, types: [X.0Oy] */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.0EW] */
    @Override // android.os.Handler
    public final void handleMessage(Message message) {
        C0PO c0po;
        final DefaultFalcoAcsProvider defaultFalcoAcsProvider;
        if (this.A03) {
            C0LX.A0F("UploadJobHandler", "Ignoring msg type %d after MSG_HALT received");
            return;
        }
        int i = message.what;
        try {
            if (i == 1) {
                Trace.beginSection("doInit");
                C0Ft c0Ft = this.A08;
                C0Fs c0Fs = c0Ft.A01;
                Integer valueOf = Integer.valueOf(c0Ft.A00);
                final File file = c0Fs.A02;
                C0LX.A0B(valueOf, file, "UploadJobHandler", "Starting upload for jobId %d of %s");
                String str = c0Fs.A0A;
                try {
                    final Context context = this.A05;
                    C01840Eh A00 = C01840Eh.A00(context);
                    C0GR c0gr = (C0GR) C01840Eh.A01(A00, str, A00.A06);
                    if (c0gr != null) {
                        String str2 = c0Fs.A06;
                        if (str2 != null) {
                            C01840Eh A002 = C01840Eh.A00(context);
                            c0po = (C0PO) C01840Eh.A02(A002, str2, A002.A07);
                        } else {
                            c0po = A0C;
                        }
                        String str3 = c0Fs.A07;
                        if (str3 != null) {
                            C01840Eh A003 = C01840Eh.A00(context);
                            C01840Eh.A02(A003, str3, A003.A04);
                        }
                        final C0LF c0lf = A0D;
                        final ?? r8 = new Object(context, c0lf) { // from class: X.0EW
                            public final C0EV A00;
                            public final C0LF A01;

                            /* JADX WARN: Type inference failed for: r0v0, types: [X.0EV] */
                            {
                                this.A01 = c0lf;
                                this.A00 = new Object(context) { // from class: X.0EV
                                    public final Context A00;

                                    {
                                        this.A00 = context.getApplicationContext();
                                    }
                                };
                            }
                        };
                        String str4 = c0Fs.A04;
                        if (str4 != null) {
                            C01840Eh A004 = C01840Eh.A00(context);
                            C01840Eh.A02(A004, str4, A004.A02);
                        }
                        final C0Oz c0Oz = this.A07;
                        final int i2 = c0Fs.A01;
                        str = c0Fs.A00;
                        try {
                            C01840Eh A005 = C01840Eh.A00(context);
                            defaultFalcoAcsProvider = (DefaultFalcoAcsProvider) C01840Eh.A01(A005, str, A005.A01);
                        } catch (NullPointerException e) {
                            C0LX.A0Q("UploadJobHandler", "ACS provider init failed", e);
                            defaultFalcoAcsProvider = new DefaultFalcoAcsProvider();
                        }
                        Iterator it = new Iterator(r8, defaultFalcoAcsProvider, c0Oz, file, i2) { // from class: X.0F9
                            public int A00;
                            public C0EZ A01;
                            public C0PZ A02;
                            public File A03;
                            public boolean A04;
                            public final int A05;
                            public final long A06;
                            public final long A07;
                            public final C0ET A08;
                            public final C0EW A09;
                            public final DefaultFalcoAcsProvider A0A;
                            public final C0Oz A0B;

                            /* JADX WARN: Code restructure failed: missing block: B:10:0x01b0, code lost:
                            
                                if (r2 <= 0) goto L130;
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:11:0x01b2, code lost:
                            
                                r15.A00 += r2;
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:12:0x01b7, code lost:
                            
                                if (r2 <= 1) goto L135;
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:13:0x01b9, code lost:
                            
                                X.C0LX.A0B(java.lang.Integer.valueOf(r8.size()), java.lang.Integer.valueOf(r10), "FileBatchPayloadIterator", "Merged %d batches together (total %d bytes uncompressed)");
                                r0 = new X.C06L(r15.A09, r8);
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:14:0x01d1, code lost:
                            
                                r1 = new X.C06M(r0, r9);
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:155:0x0184, code lost:
                            
                                throw X.AnonymousClass000.A0A("Trying to re-enter the lock");
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:15:0x01eb, code lost:
                            
                                r0 = (X.C0PZ) r8.get(0);
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:16:0x01d6, code lost:
                            
                                r15.A02 = r1;
                             */
                            /* JADX WARN: Code restructure failed: missing block: B:9:0x01ac, code lost:
                            
                                r2 = r8.size();
                             */
                            /* JADX WARN: Multi-variable type inference failed */
                            /* JADX WARN: Removed duplicated region for block: B:143:0x007c A[EXC_TOP_SPLITTER, SYNTHETIC] */
                            /* JADX WARN: Type inference failed for: r4v16 */
                            /* JADX WARN: Type inference failed for: r4v20, types: [long] */
                            @Override // java.util.Iterator
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final boolean hasNext() {
                                /*
                                    Method dump skipped, instructions count: 498
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C0F9.hasNext():boolean");
                            }

                            @Override // java.util.Iterator
                            public final void remove() {
                                throw new UnsupportedOperationException("File removal should be accomplished via markSuccessful");
                            }

                            /* JADX WARN: Type inference failed for: r1v0, types: [X.06Q] */
                            {
                                long currentTimeMillis;
                                long currentTimeMillis2;
                                this.A08 = new C0ET(new AbstractC02380Pa(file) { // from class: X.06Q
                                    @Override // X.AbstractC02380Pa
                                    public final C0EP A01(File file2) {
                                        return new AbstractC02380Pa(file2) { // from class: X.06P
                                            @Override // X.AbstractC02380Pa
                                            public final C0EP A01(File file3) {
                                                return new AbstractC02380Pa(file3) { // from class: X.06N
                                                    @Override // X.AbstractC02380Pa
                                                    public final C0EP A01(File file4) {
                                                        return new C06O(file4) { // from class: X.03d
                                                            @Override // X.AbstractC02380Pa
                                                            public final C0EP A01(File file5) {
                                                                return new C06O(file5) { // from class: X.03c
                                                                    @Override // X.AbstractC02380Pa
                                                                    public final C0EP A01(final File file6) {
                                                                        return new C0EP(file6) { // from class: X.0Pb
                                                                        };
                                                                    }

                                                                    {
                                                                        this.A01 = C0ET.A04;
                                                                        ((AbstractC02380Pa) this).A00 = C0EK.A00;
                                                                    }
                                                                };
                                                            }

                                                            {
                                                                ((AbstractC02380Pa) this).A00 = C0ET.A03;
                                                                this.A01 = C0ET.A04;
                                                            }
                                                        };
                                                    }

                                                    {
                                                        ((AbstractC02380Pa) this).A00 = C0ET.A03;
                                                        this.A01 = C0ET.A04;
                                                    }
                                                };
                                            }

                                            {
                                                ((AbstractC02380Pa) this).A00 = C0ET.A03;
                                                this.A01 = C0ET.A04;
                                            }
                                        };
                                    }

                                    {
                                        ((AbstractC02380Pa) this).A00 = C0ET.A03;
                                        this.A01 = C0ET.A04;
                                    }
                                });
                                this.A09 = r8;
                                this.A0B = c0Oz;
                                this.A05 = i2;
                                synchronized (C0EL.class) {
                                    currentTimeMillis = System.currentTimeMillis();
                                }
                                this.A06 = (currentTimeMillis / C0EL.A00) - 7;
                                synchronized (C0EL.class) {
                                    currentTimeMillis2 = System.currentTimeMillis();
                                }
                                this.A07 = (currentTimeMillis2 / C0EL.A01) - 168;
                                this.A0A = defaultFalcoAcsProvider;
                            }

                            @Override // java.util.Iterator
                            public final /* bridge */ /* synthetic */ Object next() {
                                if (!hasNext()) {
                                    throw new IllegalStateException();
                                }
                                C0PZ c0pz = this.A02;
                                this.A04 = false;
                                this.A02 = null;
                                return c0pz;
                            }
                        };
                        this.A02 = it;
                        PrivacyControlledUploader privacyControlledUploader = this.A00;
                        if (privacyControlledUploader == null) {
                            privacyControlledUploader = new PrivacyControlledUploader(c0po, c0gr);
                            this.A00 = privacyControlledUploader;
                        } else {
                            privacyControlledUploader.A00 = c0po;
                            privacyControlledUploader.A01 = c0gr;
                        }
                        this.A01 = new C0G4(new Object() { // from class: X.0Oy
                        }, privacyControlledUploader, it);
                        if (!it.hasNext()) {
                            C0LX.A0H("UploadJobHandler", "Nothing to upload, why did you run me?");
                        }
                        sendMessage(obtainMessage(2));
                    }
                } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e2) {
                    A01(str, e2);
                }
            } else {
                if (i != 2) {
                    if (i == 3) {
                        C0LX.A0D(Integer.valueOf(this.A08.A00), "UploadJobHandler", "Acknowledged upload halt for %d");
                        this.A03 = true;
                    } else if (i == 4) {
                        Trace.beginSection("doNoMoreInput");
                        C0LX.A0D(Integer.valueOf(this.A08.A00), "UploadJobHandler", "Upload for jobId %d is successful");
                        C0LX.A0D(false, "UploadJobHandler", "UploadJobHandler#signalVoluntaryTermination needsReschedule: %s");
                        this.A09.A50(false);
                    } else {
                        if (i != 5) {
                            throw AnonymousClass000.A09(AnonymousClass002.A01("Unknown what=", i));
                        }
                        IOException iOException = (IOException) message.obj;
                        Trace.beginSection("doUploadFailure");
                        if (C0LX.A01.A3m(3)) {
                            C0LX.A0B(Integer.valueOf(this.A08.A00), iOException.toString(), "UploadJobHandler", "Upload failed for %d : %s");
                        }
                        C0LX.A0D(true, "UploadJobHandler", "UploadJobHandler#signalVoluntaryTermination needsReschedule: %s");
                        this.A04 = true;
                        this.A09.A50(true);
                    }
                    A00();
                    return;
                }
                Trace.beginSection("doMaybeUploadNext");
                C0G4 c0g4 = this.A01;
                if (c0g4.A00.hasNext()) {
                    Iterator it2 = c0g4.A00;
                    if (!it2.hasNext()) {
                        throw AnonymousClass000.A0A("No more batches to upload");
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
