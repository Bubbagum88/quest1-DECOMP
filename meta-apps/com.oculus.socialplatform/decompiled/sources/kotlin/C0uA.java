package kotlin;

import android.util.Log;
import java.io.BufferedWriter;
import java.io.EOFException;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.io.PrintStream;
import java.nio.charset.Charset;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedHashMap;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.0uA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0uA {
    public final InterfaceC06040tk A00;
    public volatile C0JS A01;

    public final C0JS A00() {
        if (this.A01 == null) {
            synchronized (this) {
                if (this.A01 == null) {
                    InterfaceC06040tk interfaceC06040tk = this.A00;
                    File cacheDir = interfaceC06040tk.A01.A00.getCacheDir();
                    final File A01 = cacheDir == null ? null : AnonymousClass002.A01(cacheDir, "image_manager_disk_cache");
                    C0JS c0js = null;
                    if (A01 != null && (A01.mkdirs() || (A01.exists() && A01.isDirectory()))) {
                        final long j = interfaceC06040tk.A00;
                        c0js = new C0JS(A01, j) { // from class: X.0tj
                            public C0ID A00;
                            public final long A01;
                            public final C0JV A02 = new C0JV();
                            public final C0JY A03 = new C0JY();
                            public final File A04;

                            @Override // kotlin.C0JS
                            public final synchronized void clear() {
                                try {
                                    try {
                                        try {
                                            C0ID A00 = A00();
                                            A00.close();
                                            C0IG.A00(A00.A07);
                                        } catch (Throwable th) {
                                            th = th;
                                            this.A00 = null;
                                            throw th;
                                        }
                                    } catch (IOException e) {
                                        if (Log.isLoggable("DiskLruCacheWrapper", 5)) {
                                            Log.w("DiskLruCacheWrapper", "Unable to clear disk cache or disk cache cleared externally", e);
                                        }
                                    }
                                    this.A00 = null;
                                } catch (Throwable th2) {
                                    th = th2;
                                    throw th;
                                }
                            }

                            private synchronized C0ID A00() throws IOException {
                                C0ID c0id;
                                String A00;
                                String substring;
                                c0id = this.A00;
                                if (c0id == null) {
                                    File file = this.A04;
                                    long j2 = this.A01;
                                    if (j2 <= 0) {
                                        throw AnonymousClass001.A0M("maxSize <= 0");
                                    }
                                    File A012 = AnonymousClass002.A01(file, "journal.bkp");
                                    if (A012.exists()) {
                                        File A013 = AnonymousClass002.A01(file, "journal");
                                        if (A013.exists()) {
                                            A012.delete();
                                        } else if (!A012.renameTo(A013)) {
                                            throw new IOException();
                                        }
                                    }
                                    c0id = new C0ID(file, j2);
                                    File file2 = c0id.A08;
                                    if (file2.exists()) {
                                        try {
                                            try {
                                                FileInputStream fileInputStream = new FileInputStream(file2);
                                                Charset charset = C0IG.A01;
                                                C0IF c0if = new C0IF(fileInputStream, charset);
                                                try {
                                                    String A002 = c0if.A00();
                                                    String A003 = c0if.A00();
                                                    String A004 = c0if.A00();
                                                    String A005 = c0if.A00();
                                                    String A006 = c0if.A00();
                                                    if ("libcore.io.DiskLruCache".equals(A002) && "1".equals(A003)) {
                                                        String num = Integer.toString(1);
                                                        if (num.equals(A004) && num.equals(A005) && "".equals(A006)) {
                                                            int i = 0;
                                                            while (true) {
                                                                try {
                                                                    A00 = c0if.A00();
                                                                    int indexOf = A00.indexOf(32);
                                                                    if (indexOf == -1) {
                                                                        throw AnonymousClass001.A0J(AnonymousClass001.A0Z(A00, AnonymousClass001.A0i("unexpected journal line: ")));
                                                                    }
                                                                    int i2 = indexOf + 1;
                                                                    int indexOf2 = A00.indexOf(32, i2);
                                                                    if (indexOf2 == -1) {
                                                                        substring = A00.substring(i2);
                                                                        if (indexOf == 6 && A00.startsWith("REMOVE")) {
                                                                            c0id.A0A.remove(substring);
                                                                            i++;
                                                                        }
                                                                    } else {
                                                                        substring = A00.substring(i2, indexOf2);
                                                                    }
                                                                    LinkedHashMap<String, C0IB> linkedHashMap = c0id.A0A;
                                                                    C0IB c0ib = linkedHashMap.get(substring);
                                                                    C0IB c0ib2 = c0ib;
                                                                    if (c0ib == null) {
                                                                        c0ib2 = new C0IB(c0id, substring);
                                                                        linkedHashMap.put(substring, c0ib2);
                                                                    }
                                                                    if (indexOf2 != -1) {
                                                                        if (indexOf == 5 && A00.startsWith("CLEAN")) {
                                                                            String[] split = A00.substring(indexOf2 + 1).split(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
                                                                            C0IB c0ib3 = c0ib2;
                                                                            c0ib3.A02 = true;
                                                                            c0ib3.A01 = null;
                                                                            int length = split.length;
                                                                            if (length != c0ib2.A07.A06) {
                                                                                throw AnonymousClass001.A0J(AnonymousClass001.A0Z(Arrays.toString(split), AnonymousClass001.A0i("unexpected journal line: ")));
                                                                            }
                                                                            for (int i3 = 0; i3 < length; i3 = 1) {
                                                                                try {
                                                                                    c0ib2.A06[i3] = Long.parseLong(split[i3]);
                                                                                } catch (NumberFormatException unused) {
                                                                                    throw AnonymousClass001.A0J(AnonymousClass001.A0Z(Arrays.toString(split), AnonymousClass001.A0i("unexpected journal line: ")));
                                                                                }
                                                                            }
                                                                            i++;
                                                                        } else if (indexOf2 != -1) {
                                                                            if (indexOf2 != -1) {
                                                                                break;
                                                                            }
                                                                            if (indexOf == 4 || !A00.startsWith("READ")) {
                                                                                break;
                                                                                break;
                                                                            }
                                                                            i++;
                                                                        }
                                                                    }
                                                                    if (indexOf == 5) {
                                                                        if (!A00.startsWith("DIRTY")) {
                                                                            break;
                                                                        }
                                                                        C0IB c0ib4 = c0ib2;
                                                                        c0ib4.A01 = new C0IA(c0ib4, c0id);
                                                                        i++;
                                                                    }
                                                                    if (indexOf == 4) {
                                                                        break;
                                                                    }
                                                                    i++;
                                                                } catch (EOFException unused2) {
                                                                    LinkedHashMap<String, C0IB> linkedHashMap2 = c0id.A0A;
                                                                    c0id.A00 = i - linkedHashMap2.size();
                                                                    if (c0if.A00 == -1) {
                                                                        C0ID.A02(c0id);
                                                                    } else {
                                                                        c0id.A02 = new BufferedWriter(new OutputStreamWriter(new FileOutputStream(file2, true), charset));
                                                                    }
                                                                    C0ID.A04(c0id.A09);
                                                                    Iterator A0s = AnonymousClass001.A0s(linkedHashMap2);
                                                                    while (A0s.hasNext()) {
                                                                        C0IB c0ib5 = (C0IB) A0s.next();
                                                                        if (c0ib5.A01 == null) {
                                                                            c0id.A01 += c0ib5.A06[0];
                                                                        } else {
                                                                            c0ib5.A01 = null;
                                                                            C0ID.A04(c0ib5.A03[0]);
                                                                            C0ID.A04(c0ib5.A04[0]);
                                                                            A0s.remove();
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            throw AnonymousClass001.A0J(AnonymousClass001.A0Z(A00, AnonymousClass001.A0i("unexpected journal line: ")));
                                                        }
                                                    }
                                                    StringBuilder A0g = AnonymousClass001.A0g();
                                                    AnonymousClass001.A1E("unexpected journal header: [", A002, ", ", A0g);
                                                    AnonymousClass001.A1E(A003, ", ", A005, A0g);
                                                    A0g.append(", ");
                                                    A0g.append(A006);
                                                    throw AnonymousClass001.A0J(AnonymousClass001.A0Z("]", A0g));
                                                } finally {
                                                    try {
                                                        c0if.close();
                                                    } catch (Exception unused3) {
                                                    }
                                                }
                                            } catch (IOException e) {
                                                PrintStream printStream = System.out;
                                                StringBuilder A0h = AnonymousClass001.A0h(file, "DiskLruCache ");
                                                A0h.append(" is corrupt: ");
                                                A0h.append(e.getMessage());
                                                printStream.println(AnonymousClass001.A0Z(", removing", A0h));
                                                c0id.close();
                                                C0IG.A00(c0id.A07);
                                            }
                                        } catch (RuntimeException e2) {
                                            throw e2;
                                        }
                                    }
                                    file.mkdirs();
                                    c0id = new C0ID(file, j2);
                                    C0ID.A02(c0id);
                                    this.A00 = c0id;
                                }
                                return c0id;
                            }

                            @Override // kotlin.C0JS
                            public final File A2o(C0IV c0iv) {
                                File file = null;
                                try {
                                    C0IC A08 = A00().A08(this.A03.A00(c0iv));
                                    if (A08 != null) {
                                        file = A08.A00[0];
                                        return file;
                                    }
                                } catch (IOException e) {
                                    if (Log.isLoggable("DiskLruCacheWrapper", 5)) {
                                        Log.w("DiskLruCacheWrapper", "Unable to get from disk cache", e);
                                    }
                                }
                                return file;
                            }

                            /* JADX WARN: Code restructure failed: missing block: B:74:0x0073, code lost:
                            
                                if (r1.A01 != null) goto L31;
                             */
                            @Override // kotlin.C0JS
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void A7a(kotlin.C0IV r10, kotlin.C0uI r11) {
                                /*
                                    Method dump skipped, instructions count: 248
                                    To view this dump add '--comments-level debug' option
                                */
                                throw new UnsupportedOperationException("Method not decompiled: kotlin.C06030tj.A7a(X.0IV, X.0uI):void");
                            }

                            {
                                this.A04 = A01;
                                this.A01 = j;
                            }
                        };
                    }
                    this.A01 = c0js;
                }
                if (this.A01 == null) {
                    this.A01 = new C0JS() { // from class: X.0tl
                        @Override // kotlin.C0JS
                        public final File A2o(C0IV c0iv) {
                            return null;
                        }

                        @Override // kotlin.C0JS
                        public final void A7a(C0IV c0iv, C0uI c0uI) {
                        }

                        @Override // kotlin.C0JS
                        public final void clear() {
                        }
                    };
                }
            }
        }
        return this.A01;
    }

    public C0uA(InterfaceC06040tk interfaceC06040tk) {
        this.A00 = interfaceC06040tk;
    }
}
