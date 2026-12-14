package X;

import android.content.Context;
import com.facebook.redex.IDxComparatorShape5S0100000;
import java.io.File;
import java.io.FilenameFilter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;

/* renamed from: X.0LK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LK {
    public static final FilenameFilter A07 = new FilenameFilter() { // from class: X.0LG
        @Override // java.io.FilenameFilter
        public final boolean accept(File file, String str) {
            if (str.startsWith("override-")) {
                return false;
            }
            return str.endsWith(".log") || str.endsWith(".zip") || str.endsWith(".tmp");
        }
    };
    public static final FilenameFilter A08 = new FilenameFilter() { // from class: X.0LH
        @Override // java.io.FilenameFilter
        public final boolean accept(File file, String str) {
            return str.startsWith("override-") && str.endsWith(".log");
        }
    };
    public int A00 = 0;
    public long A01 = 0;
    public C0LJ A02 = new C0LJ();
    public File A03;
    public File A04;
    public File A05;
    public final File A06;

    public static void A00(C0LK c0lk, File file, File file2, FilenameFilter[] filenameFilterArr, long j) {
        if (filenameFilterArr.length != 0) {
            if (file.exists() || file.isDirectory()) {
                ArrayList A0i = AnonymousClass000.A0i();
                for (FilenameFilter filenameFilter : filenameFilterArr) {
                    File[] listFiles = file.listFiles(filenameFilter);
                    A0i.addAll(listFiles == null ? Collections.EMPTY_LIST : Arrays.asList(listFiles));
                }
                long A03 = AnonymousClass001.A03(j);
                Iterator it = A0i.iterator();
                while (it.hasNext()) {
                    File file3 = (File) it.next();
                    if (file3.lastModified() < A03) {
                        boolean A02 = A02(c0lk, file3, AnonymousClass001.A0E(file2, file3.getName()));
                        C0LJ c0lj = c0lk.A02;
                        if (A02) {
                            c0lj.A05++;
                        } else {
                            c0lj.A04++;
                        }
                    }
                }
            }
        }
    }

    public static void A01(C0LK c0lk, File file, FilenameFilter[] filenameFilterArr, int i) {
        if (filenameFilterArr.length != 0) {
            if (file.exists() || file.isDirectory()) {
                ArrayList A0i = AnonymousClass000.A0i();
                for (FilenameFilter filenameFilter : filenameFilterArr) {
                    File[] listFiles = file.listFiles(filenameFilter);
                    A0i.addAll(listFiles == null ? Collections.EMPTY_LIST : Arrays.asList(listFiles));
                }
                if (A0i.size() > i) {
                    Collections.sort(A0i, new IDxComparatorShape5S0100000(c0lk, 2));
                    Iterator it = A0i.subList(0, A0i.size() - i).iterator();
                    while (it.hasNext()) {
                        boolean delete = ((File) it.next()).delete();
                        C0LJ c0lj = c0lk.A02;
                        if (delete) {
                            c0lj.A06++;
                        } else {
                            c0lj.A04++;
                        }
                    }
                }
            }
        }
    }

    public static boolean A02(C0LK c0lk, File file, File file2) {
        if (file.renameTo(file2)) {
            return true;
        }
        c0lk.A02.A03++;
        if (file.exists() && !file.delete()) {
            c0lk.A02.A02++;
        }
        return false;
    }

    public C0LK(Context context) {
        File A0E = AnonymousClass001.A0E(context.getFilesDir(), "profilo");
        this.A06 = A0E;
        if (!A0E.exists() && !A0E.mkdirs()) {
            throw AnonymousClass000.A0G("Unable to initialize Profilo folder");
        }
        this.A04 = AnonymousClass001.A0E(this.A06, "upload");
        this.A05 = AnonymousClass001.A0E(this.A06, "crash_dumps");
        this.A03 = AnonymousClass001.A0E(this.A06, "mmap_buffer");
    }
}
