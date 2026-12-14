package X;

import android.content.Context;
import android.util.Log;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.profilo.mmapbuf.core.MmapBufferManager;
import com.facebook.redex.IDxComparatorShape5S0100000;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FilenameFilter;
import java.io.IOException;
import java.net.URI;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Date;
import java.util.List;
import java.util.Locale;
import java.util.Random;
import java.util.concurrent.atomic.AtomicReference;
import java.util.zip.ZipEntry;
import java.util.zip.ZipOutputStream;

/* renamed from: X.0RR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RR implements C0L6, InterfaceC02240Kl {
    public static AtomicReference A0A = new AtomicReference(null);
    public C0KR A00;
    public C0LK A02;
    public MmapBufferManager A03;
    public AbstractC02260Kn[] A04;
    public AbstractC02260Kn[] A05;
    public final Object A07 = AnonymousClass001.A0F();
    public volatile C0KP A09 = null;
    public InterfaceC02250Km A01 = null;
    public final Random A08 = new Random();
    public final C0EA A06 = new C0EA();

    public C0RR(Context context, C0KR c0kr, AbstractC02260Kn[] abstractC02260KnArr) {
        this.A00 = c0kr;
        this.A02 = new C0LK(context);
        ArrayList A0i = AnonymousClass000.A0i();
        ArrayList A0i2 = AnonymousClass000.A0i();
        for (AbstractC02260Kn abstractC02260Kn : abstractC02260KnArr) {
            if (abstractC02260Kn.A07()) {
                A0i.add(abstractC02260Kn);
            } else {
                A0i2.add(abstractC02260Kn);
            }
        }
        this.A04 = (AbstractC02260Kn[]) A0i2.toArray(new AbstractC02260Kn[A0i2.size()]);
        this.A05 = (AbstractC02260Kn[]) A0i.toArray(new AbstractC02260Kn[A0i.size()]);
    }

    public static final void A01(C0RR c0rr) {
        InterfaceC02250Km interfaceC02250Km;
        synchronized (c0rr) {
            interfaceC02250Km = c0rr.A01;
        }
        if (interfaceC02250Km != null) {
            C0LK c0lk = c0rr.A02;
            File file = c0lk.A04;
            File file2 = c0lk.A06;
            long j = c0lk.A01;
            FilenameFilter filenameFilter = C0LK.A07;
            C0LK.A00(c0lk, file, file2, new FilenameFilter[]{filenameFilter}, j);
            File[] listFiles = file.listFiles(filenameFilter);
            List asList = listFiles == null ? Collections.EMPTY_LIST : Arrays.asList(listFiles);
            Collections.sort(asList, new IDxComparatorShape5S0100000(c0lk, 0));
            long j2 = c0lk.A01;
            FilenameFilter filenameFilter2 = C0LK.A08;
            C0LK.A00(c0lk, file, file2, new FilenameFilter[]{filenameFilter2}, j2);
            File[] listFiles2 = file.listFiles(filenameFilter2);
            List asList2 = listFiles2 == null ? Collections.EMPTY_LIST : Arrays.asList(listFiles2);
            Collections.sort(asList2, new IDxComparatorShape5S0100000(c0lk, 1));
            interfaceC02250Km.uploadInBackground(asList, asList2, c0rr);
        }
    }

    @Override // X.InterfaceC02240Kl
    public final void A6c(File file) {
        synchronized (this) {
            C0LK c0lk = this.A02;
            File file2 = c0lk.A06;
            if (C0LK.A02(c0lk, file, AnonymousClass001.A0E(file2, file.getName()))) {
                C0LK.A01(c0lk, file2, new FilenameFilter[]{C0LK.A07, C0LK.A08}, c0lk.A00);
            }
        }
        this.A06.A6c(file);
    }

    public static void A00(C0KP c0kp, C0RR c0rr) {
        if (c0kp.equals(c0rr.A09)) {
            return;
        }
        c0rr.A09 = c0kp;
        C0Ky c0Ky = C0Ky.A0A;
        if (c0Ky == null) {
            throw AnonymousClass000.A0G("Performing config change before TraceControl has been initialized");
        }
        AtomicReference atomicReference = c0Ky.A05;
        atomicReference.compareAndSet(atomicReference.get(), c0kp);
    }

    private void A02(TraceContext traceContext) {
        for (Buffer buffer : traceContext.A0F) {
            if (!this.A03.deallocateBuffer(buffer)) {
                Log.e("Profilo/TraceOrchestrator", AnonymousClass000.A0P(traceContext.A0D, AnonymousClass000.A0g("Could not release memory for buffer for trace: ")));
            }
        }
    }

    private void A03(TraceContext traceContext) {
        File file;
        File parentFile;
        String name;
        C0LJ c0lj;
        File file2 = traceContext.A0A;
        if (file2.isDirectory() && file2.list().length > 1) {
            file = null;
            if (file2.isDirectory()) {
                File file3 = new File(file2.getParent(), AnonymousClass000.A0P(".zip.tmp", AnonymousClass000.A0g(file2.getName())));
                try {
                    BufferedOutputStream bufferedOutputStream = new BufferedOutputStream(new FileOutputStream(file3), 262144);
                    try {
                        ZipOutputStream zipOutputStream = new ZipOutputStream(bufferedOutputStream);
                        try {
                            A05(file2, ".", zipOutputStream);
                            zipOutputStream.flush();
                            zipOutputStream.finish();
                            zipOutputStream.close();
                            bufferedOutputStream.close();
                            file = file3;
                        } catch (Throwable th) {
                            try {
                                zipOutputStream.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } catch (Throwable th2) {
                        try {
                            bufferedOutputStream.close();
                        } catch (Throwable unused2) {
                        }
                        throw th2;
                    }
                } catch (IOException unused3) {
                    file3.delete();
                }
            }
            String format = new SimpleDateFormat("yyyy-MM-dd'T'HH-mm-ss", Locale.US).format(new Date());
            parentFile = file.getParentFile();
            name = C000200j.A0H(format, "-", file.getName());
        } else {
            File[] listFiles = file2.listFiles();
            if (listFiles == null || listFiles.length == 0) {
                return;
            }
            file = listFiles[0];
            parentFile = file2.getParentFile();
            name = file.getName();
        }
        File A0E = AnonymousClass001.A0E(parentFile, name);
        if (file.renameTo(A0E)) {
            C0EA c0ea = this.A06;
            if (c0ea.A1Z(traceContext, A0E)) {
                synchronized (this) {
                    boolean z = (traceContext.A03 & 3) != 0;
                    C0LK c0lk = this.A02;
                    String name2 = A0E.getName();
                    int lastIndexOf = name2.lastIndexOf(46);
                    if (lastIndexOf != -1) {
                        name2 = name2.substring(0, lastIndexOf);
                    }
                    String A0P = AnonymousClass000.A0P(".log", AnonymousClass000.A0g(name2));
                    if (z) {
                        A0P = AnonymousClass000.A0P(A0P, AnonymousClass000.A0g("override-"));
                    }
                    File file4 = c0lk.A04;
                    if (file4.isDirectory() || file4.mkdirs()) {
                        boolean renameTo = A0E.renameTo(AnonymousClass001.A0E(file4, A0P));
                        C0LJ c0lj2 = c0lk.A02;
                        if (renameTo) {
                            c0lj2.A00++;
                        } else {
                            c0lj2.A03++;
                        }
                        File file5 = c0lk.A06;
                        long j = c0lk.A01;
                        FilenameFilter filenameFilter = C0LK.A07;
                        FilenameFilter filenameFilter2 = C0LK.A08;
                        C0LK.A00(c0lk, file4, file5, new FilenameFilter[]{filenameFilter, filenameFilter2}, j);
                        C0LK.A01(c0lk, file5, new FilenameFilter[]{filenameFilter, filenameFilter2}, c0lk.A00);
                    } else {
                        c0lk.A02.A01++;
                    }
                    A01(this);
                    c0lj = c0lk.A02;
                    c0lk.A02 = new C0LJ();
                }
                c0ea.A6Q(traceContext);
                c0ea.A6P(c0lj.A02 + c0lj.A03 + c0lj.A01 + c0lj.A04, c0lj.A06, c0lj.A05, c0lj.A00);
            }
        }
    }

    @Override // X.C0L6
    public final void A6V(TraceContext traceContext, int i) {
        String str;
        C0KP c0kp;
        int optSystemConfigParamInt;
        try {
            this.A06.A6V(traceContext, i);
            switch (i) {
                case 1:
                    str = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
                    break;
                case 2:
                    str = "controller_init";
                    break;
                case 3:
                    str = "missed_event";
                    break;
                case 4:
                    str = "timeout";
                    break;
                case 5:
                    str = "new_start";
                    break;
                case 6:
                    str = "condition_not_met";
                    break;
                case 7:
                default:
                    str = C000200j.A0C("UNKNOWN REASON ", i);
                    break;
                case 8:
                    str = "writer_exception";
                    break;
                case 9:
                    str = "logout";
                    break;
            }
            Log.w("Profilo/TraceOrchestrator", AnonymousClass000.A0P(str, AnonymousClass000.A0g("Trace is aborted with code: ")));
            C0Ky c0Ky = C0Ky.A0A;
            if (c0Ky == null) {
                throw AnonymousClass000.A0G("No TraceControl when cleaning up aborted trace");
            }
            c0Ky.A05(traceContext.A06, i);
            File file = traceContext.A0A;
            if (file.exists()) {
                synchronized (this) {
                    try {
                        c0kp = this.A09;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (c0kp != null && i == 4 && (optSystemConfigParamInt = c0kp.optSystemConfigParamInt("system_config.timed_out_upload_sample_rate", 0)) != 0 && this.A08.nextInt(optSystemConfigParamInt) == 0) {
                    A03(traceContext);
                }
                try {
                    A04(file);
                } catch (Exception e) {
                    Log.e("Profilo/TraceOrchestrator", "failed to delete directory", e);
                }
            }
        } finally {
            A02(traceContext);
        }
    }

    @Override // X.C0L6
    public final void A6W(TraceContext traceContext) {
        try {
            this.A06.A6W(traceContext);
            File file = traceContext.A0A;
            if (file.exists()) {
                A03(traceContext);
                try {
                    A04(file);
                } catch (Exception e) {
                    Log.e("Profilo/TraceOrchestrator", "failed to delete directory", e);
                }
            }
        } finally {
            A02(traceContext);
        }
    }

    @Override // X.C0L6
    public final void A6X(TraceContext traceContext, Throwable th) {
        Log.e("Profilo/TraceOrchestrator", "Write exception", th);
        this.A06.A6X(traceContext, th);
        A6V(traceContext, 8);
    }

    @Override // X.C0L6
    public final void A6Y(TraceContext traceContext) {
        this.A06.A6Y(traceContext);
    }

    @Override // X.InterfaceC02240Kl
    public final void A6b(File file, int i) {
        this.A06.A6b(file, i);
    }

    public static void A04(File file) {
        if (file.isDirectory()) {
            String[] list = file.list();
            if (list != null) {
                for (String str : list) {
                    File A0E = AnonymousClass001.A0E(file, str);
                    if (A0E.isDirectory()) {
                        A04(A0E);
                    } else {
                        A0E.delete();
                    }
                }
            }
            file.delete();
        }
    }

    public static void A05(File file, String str, ZipOutputStream zipOutputStream) {
        File absoluteFile = AnonymousClass001.A0E(file, str).getAbsoluteFile();
        URI uri = file.toURI();
        for (String str2 : absoluteFile.list()) {
            File A0E = AnonymousClass001.A0E(absoluteFile, str2);
            if (A0E.exists()) {
                String path = uri.relativize(A0E.toURI()).getPath();
                if (A0E.isFile()) {
                    try {
                        FileInputStream fileInputStream = new FileInputStream(AnonymousClass001.A0E(file, path));
                        try {
                            byte[] bArr = new byte[1024];
                            zipOutputStream.putNextEntry(new ZipEntry(path));
                            while (true) {
                                int read = fileInputStream.read(bArr);
                                if (read <= 0) {
                                    break;
                                } else {
                                    zipOutputStream.write(bArr, 0, read);
                                }
                            }
                            fileInputStream.close();
                        } finally {
                        }
                    } finally {
                        zipOutputStream.closeEntry();
                    }
                } else if (A0E.isDirectory()) {
                    A05(file, path, zipOutputStream);
                }
            }
        }
    }
}
