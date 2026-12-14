package com.facebook.errorreporting.lacrima.common.cleanup;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0Ki;
import android.content.Context;
import com.facebook.acra.constants.ReportField;
import com.facebook.errorreporting.lacrima.common.fixedlengthfile.FixedLengthFiles;
import java.io.File;
import java.io.FileFilter;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;
import java.util.Set;

/* loaded from: classes.dex */
public class GlobalCleanup {
    public static final String ATTACH_POSTFIX = "_attach.txt";
    public static final long DAYS_IN_MS = 86400000;
    public static final String FILE_POOL_REPORTS = "reports";
    public static final int MAX_PENDING_CRITICAL_REPORTS = 8;
    public static final int MAX_PENDING_LARGE_REPORTS = 12;
    public static final int MAX_PENDING_MINIDUMPS = 3;
    public static final String MINIDUMPS_DIR = "minidumps";
    public static final String REPORTS_DIR = "reports";
    public static final String TAG = "lacrima";
    public static volatile OnDeleteCallback sOnDeleteCallback;
    public final Context mContext;
    public final File mParentDir;
    public final CleanupPolicy mPolicy;
    public final Object mLock = AnonymousClass002.A0j();
    public final Map refCounts = AnonymousClass001.A11();

    public interface OnDeleteCallback {
        void onDeleteSentReport(File file);

        void onDeleteSession(File file);

        void onDeleteUnsentReport(File file);
    }

    public synchronized void deleteSentReportDir(File file, String str) {
        if (sOnDeleteCallback != null) {
            sOnDeleteCallback.onDeleteSentReport(file);
        }
        deleteFilesInDir(file, str);
    }

    public synchronized void deleteSessionDir(File file, String str) {
        if (sOnDeleteCallback != null) {
            sOnDeleteCallback.onDeleteSession(file);
        }
        deleteFilesInDir(file, str);
    }

    public synchronized void deleteUnsentSendReportDir(File file, String str) {
        if (sOnDeleteCallback != null) {
            sOnDeleteCallback.onDeleteUnsentReport(file);
        }
        deleteFilesInDir(file, str);
    }

    private void decRef(String str) {
        synchronized (this.mLock) {
            Integer num = (Integer) this.refCounts.get(str);
            if (num != null) {
                int intValue = num.intValue();
                if (intValue == 1) {
                    this.refCounts.remove(str);
                } else {
                    AnonymousClass001.A1P(str, this.refCounts, intValue - 1);
                }
            }
        }
    }

    private void incRef(String str) {
        synchronized (this.mLock) {
            Integer num = (Integer) this.refCounts.get(str);
            if (num == null) {
                AnonymousClass001.A1P(str, this.refCounts, 1);
            } else {
                AnonymousClass001.A1P(str, this.refCounts, num.intValue() + 1);
            }
        }
    }

    private void maybeDeleteAttachment(String str, String str2) {
        synchronized (this.mLock) {
            if (this.refCounts.get(str2) != null && ((Integer) this.refCounts.get(str2)).intValue() == 1) {
                File A0d = AnonymousClass002.A0d(str2);
                if (this.mPolicy.canDelete(str, A0d)) {
                    A0d.delete();
                }
            }
            decRef(str2);
        }
    }

    private void maybeDeleteTooManyReports(final String str, int i, long j) {
        int i2;
        File[] listFiles = AnonymousClass001.A0g(this.mParentDir, "reports").listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup.4
            @Override // java.io.FileFilter
            public boolean accept(File file) {
                return file.getName().startsWith(str);
            }
        });
        if (listFiles == null) {
            return;
        }
        Arrays.sort(listFiles, new Comparator() { // from class: com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup.5
            @Override // java.util.Comparator
            public int compare(File file, File file2) {
                return (int) (file.lastModified() - file2.lastModified());
            }
        });
        long currentTimeMillis = System.currentTimeMillis();
        while (true) {
            int length = listFiles.length;
            if (i2 >= length) {
                return;
            }
            File file = listFiles[i2];
            if (i2 >= length - i) {
                try {
                } catch (IOException e) {
                    C0Ki.A0C("lacrima", "Cannot delete report dir: %s", file.getName(), e);
                }
                i2 = file.lastModified() >= currentTimeMillis - j ? i2 + 1 : 0;
            }
            deleteUnsentSendReportDir(file, "reports");
        }
    }

    public static synchronized void setOnDeleteCallback(OnDeleteCallback onDeleteCallback) {
        synchronized (GlobalCleanup.class) {
            sOnDeleteCallback = onDeleteCallback;
        }
    }

    public void deleteFilesInDir(File file, String str) {
        synchronized (this.mLock) {
            File[] listFiles = file.listFiles();
            if (listFiles != null) {
                for (File file2 : listFiles) {
                    if (file2.getName().endsWith("_attach.txt")) {
                        maybeDeleteAttachmentsInFiles(file2);
                    }
                    if (str == null) {
                        file2.delete();
                    } else {
                        FixedLengthFiles.getInstance(str).releaseOrDeleteFile(file2);
                    }
                }
                file.delete();
            }
        }
    }

    public Map getRefCounts() {
        HashMap hashMap;
        synchronized (this.mLock) {
            hashMap = new HashMap(this.refCounts);
        }
        return hashMap;
    }

    public void maybeDeleteAttachmentsInFiles(File file) {
        Properties properties = new Properties();
        try {
            FileReader fileReader = new FileReader(file);
            try {
                properties.load(fileReader);
                fileReader.close();
                Iterator<String> it = properties.stringPropertyNames().iterator();
                while (it.hasNext()) {
                    String A0y = AnonymousClass001.A0y(it);
                    maybeDeleteAttachment(A0y, properties.getProperty(A0y));
                }
            } catch (Throwable th) {
                try {
                    fileReader.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IllegalArgumentException unused2) {
            C0Ki.A02("lacrima", "malformed Unicode present in input, ignoring it.");
        }
    }

    public void updateRefCounts() {
        FileReader fileReader;
        synchronized (this.mLock) {
            ArrayList A0v = AnonymousClass000.A0v();
            buildFiles(this.mParentDir, new FileFilter() { // from class: com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup.1
                @Override // java.io.FileFilter
                public boolean accept(File file) {
                    return file.isDirectory() || file.getName().endsWith("_attach.txt");
                }
            }, A0v, AnonymousClass002.A0w());
            this.refCounts.clear();
            Iterator it = A0v.iterator();
            while (it.hasNext()) {
                File file = (File) it.next();
                Properties properties = new Properties();
                try {
                    fileReader = new FileReader(file);
                } catch (IllegalArgumentException unused) {
                    C0Ki.A02("lacrima", "malformed Unicode present in input, ignoring it.");
                }
                try {
                    properties.load(fileReader);
                    fileReader.close();
                    Iterator<String> it2 = properties.stringPropertyNames().iterator();
                    while (it2.hasNext()) {
                        incRef(properties.getProperty(AnonymousClass001.A0y(it2)));
                    }
                } catch (Throwable th) {
                    try {
                        fileReader.close();
                    } catch (Throwable unused2) {
                    }
                    throw th;
                }
            }
        }
    }

    public GlobalCleanup(Context context, File file, CleanupPolicy cleanupPolicy) {
        this.mContext = context;
        this.mParentDir = file;
        this.mPolicy = cleanupPolicy;
    }

    private void buildFiles(File file, FileFilter fileFilter, List list, Set set) {
        File[] listFiles = file.listFiles(fileFilter);
        if (listFiles != null) {
            for (File file2 : listFiles) {
                try {
                    String canonicalPath = file2.getCanonicalPath();
                    if (!file2.isDirectory()) {
                        list.add(file2);
                    } else if (!set.contains(canonicalPath)) {
                        set.add(canonicalPath);
                        buildFiles(file2, fileFilter, list, set);
                    }
                } catch (IOException unused) {
                }
            }
        }
    }

    public void maybeDeleteCoreFiles(int i, long j, boolean z) {
        long currentTimeMillis = System.currentTimeMillis();
        File file = new File(this.mContext.getApplicationInfo().dataDir, "core");
        synchronized (this.mLock) {
            File A0d = AnonymousClass002.A0d(file.getPath());
            if (((z && this.refCounts.get(file.getPath()) == null) || A0d.lastModified() < currentTimeMillis - j) && this.mPolicy.canDelete(ReportField.CORE_DUMP, A0d)) {
                A0d.delete();
            }
        }
        File[] listFiles = this.mContext.getDir("minidumps", 0).listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup.2
            @Override // java.io.FileFilter
            public boolean accept(File file2) {
                return file2.getName().endsWith(".dmp");
            }
        });
        if (listFiles != null) {
            final HashMap A11 = AnonymousClass001.A11();
            int length = listFiles.length;
            for (File file2 : listFiles) {
                A11.put(file2, Long.valueOf(file2.lastModified()));
            }
            Arrays.sort(listFiles, new Comparator() { // from class: com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup.3
                @Override // java.util.Comparator
                public int compare(File file3, File file4) {
                    return (int) (AnonymousClass001.A0U(A11.get(file3)) - AnonymousClass001.A0U(A11.get(file4)));
                }
            });
            for (int i2 = 0; i2 < length - i; i2++) {
                File file3 = listFiles[i2];
                if (file3.lastModified() == AnonymousClass001.A0U(A11.get(file3))) {
                    synchronized (this.mLock) {
                        if ((file3.lastModified() < currentTimeMillis - j || (z && this.refCounts.get(file3.getPath()) == null)) && this.mPolicy.canDelete("__minidump_file", file3)) {
                            file3.delete();
                        }
                    }
                }
            }
        }
    }

    public void maybeDeleteCoreFiles() {
        maybeDeleteCoreFiles(3, 259200000L, true);
    }

    public void maybeDeleteTooManyReports() {
        maybeDeleteTooManyReports("large_", 12, 259200000L);
        maybeDeleteTooManyReports("critical_", 8, 604800000L);
    }
}
