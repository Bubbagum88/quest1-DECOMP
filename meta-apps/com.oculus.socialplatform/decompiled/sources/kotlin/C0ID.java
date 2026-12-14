package kotlin;

import android.annotation.TargetApi;
import android.os.StrictMode;
import com.facebook.acra.LogCatCollector;
import java.io.BufferedWriter;
import java.io.Closeable;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.io.Writer;
import java.nio.charset.Charset;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.concurrent.Callable;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0ID, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ID implements Closeable {
    public int A00;
    public Writer A02;
    public long A03;
    public final File A07;
    public final File A08;
    public final File A09;
    public final File A0D;
    public long A01 = 0;
    public final LinkedHashMap<String, C0IB> A0A = new LinkedHashMap<>(0, 0.75f, true);
    public long A04 = 0;
    public final ThreadPoolExecutor A0C = new ThreadPoolExecutor(0, 1, 60, TimeUnit.SECONDS, new LinkedBlockingQueue(), new ThreadFactory() { // from class: X.0I9
        @Override // java.util.concurrent.ThreadFactory
        public final synchronized Thread newThread(Runnable runnable) {
            Thread thread;
            thread = new Thread(runnable, "glide-disk-lru-cache-thread");
            thread.setPriority(1);
            return thread;
        }
    });
    public final Callable<Void> A0B = new Callable<Void>() { // from class: X.0I8
        @Override // java.util.concurrent.Callable
        public final /* bridge */ /* synthetic */ Void call() throws Exception {
            C0ID c0id = C0ID.this;
            synchronized (c0id) {
                if (c0id.A02 != null) {
                    C0ID.A01(c0id);
                    if (C0ID.A07(c0id)) {
                        C0ID.A02(c0id);
                        c0id.A00 = 0;
                    }
                }
            }
            return null;
        }
    };
    public final int A05 = 1;
    public final int A06 = 1;

    public C0ID(File file, long j) {
        this.A07 = file;
        this.A08 = AnonymousClass002.A01(file, "journal");
        this.A09 = AnonymousClass002.A01(file, "journal.tmp");
        this.A0D = AnonymousClass002.A01(file, "journal.bkp");
        this.A03 = j;
    }

    public static synchronized void A00(C0IA c0ia, C0ID c0id, boolean z) throws IOException {
        synchronized (c0id) {
            C0IB c0ib = c0ia.A01;
            if (c0ib.A01 != c0ia) {
                throw AnonymousClass002.A03();
            }
            if (z && !c0ib.A02) {
                for (int i = 0; i < c0id.A06; i = 1) {
                    if (!c0ia.A02[i]) {
                        c0ia.A00();
                        throw AnonymousClass001.A0N(C03K.A03("Newly created entry didn't create value for index ", i));
                    }
                    if (!c0ib.A04[i].exists()) {
                        c0ia.A00();
                        break;
                    }
                }
            }
            for (int i2 = 0; i2 < c0id.A06; i2 = 1) {
                File file = c0ib.A04[i2];
                if (!z) {
                    A04(file);
                } else if (file.exists()) {
                    File file2 = c0ib.A03[i2];
                    file.renameTo(file2);
                    long[] jArr = c0ib.A06;
                    long j = jArr[i2];
                    long length = file2.length();
                    jArr[i2] = length;
                    c0id.A01 = (c0id.A01 - j) + length;
                }
            }
            c0id.A00++;
            c0ib.A01 = null;
            if (c0ib.A02 || z) {
                c0ib.A02 = true;
                c0id.A02.append((CharSequence) "CLEAN");
                c0id.A02.append(' ');
                c0id.A02.append((CharSequence) c0ib.A05);
                Writer writer = c0id.A02;
                StringBuilder A0g = AnonymousClass001.A0g();
                for (long j2 : c0ib.A06) {
                    A0g.append(' ');
                    A0g.append(j2);
                }
                writer.append((CharSequence) A0g.toString());
                c0id.A02.append('\n');
                if (z) {
                    long j3 = c0id.A04;
                    c0id.A04 = 1 + j3;
                    c0ib.A00 = j3;
                }
            } else {
                LinkedHashMap<String, C0IB> linkedHashMap = c0id.A0A;
                String str = c0ib.A05;
                linkedHashMap.remove(str);
                c0id.A02.append((CharSequence) "REMOVE");
                c0id.A02.append(' ');
                c0id.A02.append((CharSequence) str);
                c0id.A02.append('\n');
            }
            A05(c0id.A02);
            if (c0id.A01 > c0id.A03 || A07(c0id)) {
                c0id.A0C.submit(c0id.A0B);
            }
        }
    }

    public static synchronized void A02(C0ID c0id) throws IOException {
        synchronized (c0id) {
            Writer writer = c0id.A02;
            if (writer != null) {
                A06(writer);
            }
            File file = c0id.A09;
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            Charset charset = C0IG.A01;
            BufferedWriter bufferedWriter = new BufferedWriter(new OutputStreamWriter(fileOutputStream, charset));
            try {
                bufferedWriter.write("libcore.io.DiskLruCache");
                bufferedWriter.write(LogCatCollector.NEWLINE);
                bufferedWriter.write("1");
                bufferedWriter.write(LogCatCollector.NEWLINE);
                bufferedWriter.write(Integer.toString(c0id.A05));
                bufferedWriter.write(LogCatCollector.NEWLINE);
                bufferedWriter.write(Integer.toString(c0id.A06));
                bufferedWriter.write(LogCatCollector.NEWLINE);
                bufferedWriter.write(LogCatCollector.NEWLINE);
                Iterator A0s = AnonymousClass001.A0s(c0id.A0A);
                while (A0s.hasNext()) {
                    C0IB c0ib = (C0IB) A0s.next();
                    if (c0ib.A01 != null) {
                        bufferedWriter.write(C03K.A06("DIRTY ", c0ib.A05, '\n'));
                    } else {
                        StringBuilder A0g = AnonymousClass001.A0g();
                        A0g.append("CLEAN ");
                        A0g.append(c0ib.A05);
                        StringBuilder A0g2 = AnonymousClass001.A0g();
                        for (long j : c0ib.A06) {
                            A0g2.append(' ');
                            A0g2.append(j);
                        }
                        A0g.append(A0g2.toString());
                        A0g.append('\n');
                        bufferedWriter.write(A0g.toString());
                    }
                }
                A06(bufferedWriter);
                File file2 = c0id.A08;
                if (file2.exists()) {
                    File file3 = c0id.A0D;
                    A04(file3);
                    if (!file2.renameTo(file3)) {
                        throw new IOException();
                    }
                }
                if (!file.renameTo(file2)) {
                    throw new IOException();
                }
                c0id.A0D.delete();
                c0id.A02 = new BufferedWriter(new OutputStreamWriter(new FileOutputStream(file2, true), charset));
            } catch (Throwable th) {
                A06(bufferedWriter);
                throw th;
            }
        }
    }

    public final synchronized C0IC A08(String str) throws IOException {
        C0IC c0ic;
        if (this.A02 == null) {
            throw AnonymousClass001.A0N("cache is closed");
        }
        C0IB c0ib = this.A0A.get(str);
        c0ic = null;
        if (c0ib != null && c0ib.A02) {
            File[] fileArr = c0ib.A03;
            int length = fileArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    this.A00++;
                    A03(this, this.A02, "READ", str);
                    if (A07(this)) {
                        this.A0C.submit(this.A0B);
                    }
                    c0ic = new C0IC(this, c0ib.A06, fileArr);
                } else {
                    if (!fileArr[i].exists()) {
                        break;
                    }
                    i++;
                }
            }
        }
        return c0ic;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() throws IOException {
        if (this.A02 != null) {
            Iterator it = AnonymousClass002.A07(this.A0A.values()).iterator();
            while (it.hasNext()) {
                C0IA c0ia = ((C0IB) it.next()).A01;
                if (c0ia != null) {
                    c0ia.A00();
                }
            }
            A01(this);
            A06(this.A02);
            this.A02 = null;
        }
    }

    public static void A01(C0ID c0id) throws IOException {
        while (c0id.A01 > c0id.A03) {
            LinkedHashMap<String, C0IB> linkedHashMap = c0id.A0A;
            String A0f = AnonymousClass001.A0f(AnonymousClass001.A0w(linkedHashMap.entrySet().iterator()));
            synchronized (c0id) {
                if (c0id.A02 == null) {
                    throw AnonymousClass001.A0N("cache is closed");
                }
                C0IB c0ib = linkedHashMap.get(A0f);
                if (c0ib != null && c0ib.A01 == null) {
                    for (int i = 0; i < c0id.A06; i = 1) {
                        File file = c0ib.A03[i];
                        if (file.exists() && !file.delete()) {
                            throw AnonymousClass001.A0J(AnonymousClass001.A0V(file, "failed to delete ", AnonymousClass001.A0g()));
                        }
                        long j = c0id.A01;
                        long[] jArr = c0ib.A06;
                        c0id.A01 = j - jArr[i];
                        jArr[i] = 0;
                    }
                    c0id.A00++;
                    A03(c0id, c0id.A02, "REMOVE", A0f);
                    linkedHashMap.remove(A0f);
                    if (A07(c0id)) {
                        c0id.A0C.submit(c0id.A0B);
                    }
                }
            }
        }
    }

    public static boolean A07(C0ID c0id) {
        int i = c0id.A00;
        return i >= 2000 && i >= c0id.A0A.size();
    }

    public static void A03(C0ID c0id, Writer writer, CharSequence charSequence, CharSequence charSequence2) {
        writer.append(charSequence);
        c0id.A02.append(' ');
        c0id.A02.append(charSequence2);
        c0id.A02.append('\n');
    }

    public static void A04(File file) throws IOException {
        if (file.exists() && !file.delete()) {
            throw new IOException();
        }
    }

    @TargetApi(26)
    public static void A05(Writer writer) throws IOException {
        StrictMode.ThreadPolicy threadPolicy = StrictMode.getThreadPolicy();
        StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder(threadPolicy).permitUnbufferedIo().build());
        try {
            writer.flush();
        } finally {
            StrictMode.setThreadPolicy(threadPolicy);
        }
    }

    @TargetApi(26)
    public static void A06(Writer writer) throws IOException {
        StrictMode.ThreadPolicy threadPolicy = StrictMode.getThreadPolicy();
        StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder(threadPolicy).permitUnbufferedIo().build());
        try {
            writer.close();
        } finally {
            StrictMode.setThreadPolicy(threadPolicy);
        }
    }
}
