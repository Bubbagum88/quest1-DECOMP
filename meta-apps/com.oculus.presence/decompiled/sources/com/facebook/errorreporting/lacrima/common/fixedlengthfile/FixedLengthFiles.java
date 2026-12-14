package com.facebook.errorreporting.lacrima.common.fixedlengthfile;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import android.app.Application;
import androidx.core.util.Preconditions;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.common.DiskSpaceUtil;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class FixedLengthFiles {
    public static final int BLOCK_SIZE = 4096;
    public static final String POOL = "file_pool";
    public static final String TAG = "lacrima";
    public Object lock = AnonymousClass002.A0j();
    public int mFileCount;
    public int mFileLengthByte;
    public String mName;
    public File mPoolDir;
    public static final Map instances = AnonymousClass001.A11();
    public static Object classLock = AnonymousClass002.A0j();

    public static synchronized void clearForTesting() {
        synchronized (FixedLengthFiles.class) {
            instances.clear();
        }
    }

    public static synchronized FixedLengthFiles getInstance(String str) {
        FixedLengthFiles fixedLengthFiles;
        synchronized (FixedLengthFiles.class) {
            Map map = instances;
            fixedLengthFiles = (FixedLengthFiles) map.get(str);
            if (fixedLengthFiles == null) {
                fixedLengthFiles = new FixedLengthFiles(str);
                map.put(str, fixedLengthFiles);
            }
        }
        return fixedLengthFiles;
    }

    private File getNewPoolFile() {
        return AnonymousClass001.A0g(this.mPoolDir, AnonymousClass000.A0k("_prop.txt", AnonymousClass000.A0n(AnonymousClass003.A0Q())));
    }

    public static String[] getPoolNames() {
        String[] strArr;
        synchronized (classLock) {
            Map map = instances;
            strArr = new String[map.size()];
            int i = 0;
            Iterator it = map.keySet().iterator();
            while (it.hasNext()) {
                strArr[i] = AnonymousClass001.A0y(it);
                i++;
            }
        }
        return strArr;
    }

    public void forceDeleteAllFiles() {
        synchronized (this.lock) {
            C0Ki.A02("lacrima", "FixedLengthFiles.forceDeleteAllFiles");
            File[] listFiles = this.mPoolDir.listFiles();
            if (listFiles != null) {
                for (File file : listFiles) {
                    file.delete();
                }
            }
        }
    }

    public File getPoolDirForTesting() {
        File file;
        synchronized (this.lock) {
            file = this.mPoolDir;
        }
        return file;
    }

    public int getRemainingFilesInPoolCount() {
        int i;
        File[] listFiles;
        synchronized (this.lock) {
            File file = this.mPoolDir;
            i = 0;
            if (file != null && (listFiles = file.listFiles()) != null) {
                i = listFiles.length;
            }
        }
        return i;
    }

    public void init(Application application, int i, int i2, boolean z) {
        synchronized (this.lock) {
            if (this.mPoolDir != null) {
                C0Ki.A02("lacrima", "FixedLengthFiles.init() called twice.");
            } else {
                this.mFileCount = i;
                this.mFileLengthByte = i2;
                this.mPoolDir = application.getDir(AnonymousClass000.A0k(this.mName, AnonymousClass000.A0n(POOL)), 0);
                if (z) {
                    maybeAddPoolFiles();
                }
            }
        }
    }

    public void maybeAddPoolFiles() {
        long j;
        this.mPoolDir.mkdirs();
        File[] listFiles = this.mPoolDir.listFiles();
        int i = this.mFileCount;
        long j2 = i;
        if (listFiles != null) {
            j2 = i - listFiles.length;
        }
        long min = Math.min(DiskSpaceUtil.getFreeInternalDiskSpaceBytes() / this.mFileLengthByte, j2);
        for (int i2 = 0; i2 < min; i2++) {
            try {
                RandomAccessFile randomAccessFile = new RandomAccessFile(getNewPoolFile(), "rw");
                long j3 = 0;
                while (true) {
                    try {
                        j = this.mFileLengthByte;
                        if (j3 >= j) {
                            break;
                        }
                        randomAccessFile.seek(j3);
                        randomAccessFile.writeByte(32);
                        j3 += BreakpadManager.MD_FB_INSTALL_ALT_STACK;
                    } catch (Throwable th) {
                        try {
                            randomAccessFile.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                }
                randomAccessFile.setLength(j);
                randomAccessFile.close();
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Initialization failed.", e);
                return;
            }
        }
    }

    public void releaseOrDeleteFile(File file) {
        File[] listFiles;
        synchronized (this.lock) {
            Preconditions.checkNotNull(this.mPoolDir, "Did you call FixedLengthFiles.init()?");
            if (file.length() != this.mFileLengthByte || (listFiles = this.mPoolDir.listFiles()) == null || listFiles.length >= this.mFileCount || !file.renameTo(getNewPoolFile())) {
                file.delete();
            }
        }
    }

    public RandomAccessFile reserveFile(File file) {
        synchronized (this.lock) {
            Preconditions.checkNotNull(this.mPoolDir, AnonymousClass000.A0k(this.mName, AnonymousClass000.A0n("Did you call FixedLengthFiles.init()? - pool: ")));
            Preconditions.checkArgument(AnonymousClass000.A1T(this.mPoolDir.getPath().equals(file.getParent()) ? 1 : 0), "Destination file cannot be in the pool directory");
            File[] listFiles = this.mPoolDir.listFiles();
            if (listFiles != null && listFiles.length > 0 && listFiles[0].renameTo(file)) {
                try {
                    return new RandomAccessFile(file, "rw");
                } catch (FileNotFoundException e) {
                    C0Ki.A06("lacrima", "Cannot reserve file", e);
                }
            }
            return null;
        }
    }

    public FixedLengthFiles(String str) {
        this.mName = str;
    }

    public void init(Application application, int i, int i2) {
        init(application, i, i2, true);
    }
}
