package androidx.core.util;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;

/* loaded from: classes.dex */
public class AtomicFile {
    public static final String LOG_TAG = "AtomicFile";
    public final File mBaseName;
    public final File mLegacyBackupName;
    public final File mNewName;

    public void delete() {
        this.mBaseName.delete();
        this.mNewName.delete();
        this.mLegacyBackupName.delete();
    }

    public void failWrite(FileOutputStream fileOutputStream) {
        if (fileOutputStream != null) {
            if (!sync(fileOutputStream)) {
                Log.e(LOG_TAG, "Failed to sync file output stream");
            }
            try {
                fileOutputStream.close();
            } catch (IOException e) {
                Log.e(LOG_TAG, "Failed to close file output stream", e);
            }
            if (this.mNewName.delete()) {
                return;
            }
            Log.e(LOG_TAG, AnonymousClass000.A0j(this.mNewName, AnonymousClass000.A0o("Failed to delete new file ")));
        }
    }

    public void finishWrite(FileOutputStream fileOutputStream) {
        if (fileOutputStream != null) {
            if (!sync(fileOutputStream)) {
                Log.e(LOG_TAG, "Failed to sync file output stream");
            }
            try {
                fileOutputStream.close();
            } catch (IOException e) {
                Log.e(LOG_TAG, "Failed to close file output stream", e);
            }
            rename(this.mNewName, this.mBaseName);
        }
    }

    public FileInputStream openRead() {
        if (this.mLegacyBackupName.exists()) {
            rename(this.mLegacyBackupName, this.mBaseName);
        }
        if (this.mNewName.exists() && this.mBaseName.exists() && !this.mNewName.delete()) {
            Log.e(LOG_TAG, AnonymousClass000.A0j(this.mNewName, AnonymousClass000.A0o("Failed to delete outdated new file ")));
        }
        return AnonymousClass003.A0K(this.mBaseName);
    }

    public FileOutputStream startWrite() {
        if (this.mLegacyBackupName.exists()) {
            rename(this.mLegacyBackupName, this.mBaseName);
        }
        try {
            return new FileOutputStream(this.mNewName);
        } catch (FileNotFoundException unused) {
            if (!this.mNewName.getParentFile().mkdirs()) {
                throw AnonymousClass002.A0e(AnonymousClass000.A0j(this.mNewName, AnonymousClass000.A0o("Failed to create directory for ")));
            }
            try {
                return new FileOutputStream(this.mNewName);
            } catch (FileNotFoundException e) {
                throw new IOException(AnonymousClass000.A0j(this.mNewName, AnonymousClass000.A0o("Failed to create new file ")), e);
            }
        }
    }

    public AtomicFile(File file) {
        this.mBaseName = file;
        this.mNewName = AnonymousClass002.A0d(AnonymousClass000.A0k(".new", AnonymousClass000.A0n(file.getPath())));
        this.mLegacyBackupName = AnonymousClass002.A0d(AnonymousClass000.A0k(".bak", AnonymousClass000.A0n(file.getPath())));
    }

    public static void rename(File file, File file2) {
        if (file2.isDirectory() && !file2.delete()) {
            Log.e(LOG_TAG, AnonymousClass000.A0m(file2, "Failed to delete file which is a directory ").toString());
        }
        if (file.renameTo(file2)) {
            return;
        }
        StringBuilder A0m = AnonymousClass000.A0m(file, "Failed to rename ");
        A0m.append(" to ");
        Log.e(LOG_TAG, AnonymousClass000.A0j(file2, A0m));
    }

    public static boolean sync(FileOutputStream fileOutputStream) {
        try {
            fileOutputStream.getFD().sync();
            return true;
        } catch (IOException unused) {
            return false;
        }
    }

    public File getBaseFile() {
        return this.mBaseName;
    }

    public byte[] readFully() {
        FileInputStream openRead = openRead();
        try {
            byte[] bArr = new byte[openRead.available()];
            int i = 0;
            while (true) {
                int read = openRead.read(bArr, i, bArr.length - i);
                if (read <= 0) {
                    return bArr;
                }
                i += read;
                int available = openRead.available();
                if (available > bArr.length - i) {
                    byte[] bArr2 = new byte[available + i];
                    System.arraycopy(bArr, 0, bArr2, 0, i);
                    bArr = bArr2;
                }
            }
        } finally {
            openRead.close();
        }
    }
}
