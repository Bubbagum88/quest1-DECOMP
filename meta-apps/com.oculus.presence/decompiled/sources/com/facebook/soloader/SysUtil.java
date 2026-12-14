package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Parcel;
import android.os.Process;
import android.system.ErrnoException;
import android.system.Os;
import android.system.OsConstants;
import android.util.Log;
import androidx.compose.runtime.SlotTableKt;
import com.facebook.soloader.MinElf;
import dalvik.system.BaseDexClassLoader;
import java.io.DataOutput;
import java.io.File;
import java.io.FileDescriptor;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.TreeSet;

/* loaded from: classes.dex */
public final class SysUtil {
    public static final long APK_DEP_BLOCK_METADATA_LENGTH = 20;
    public static final byte APK_SIGNATURE_VERSION = 1;
    public static final String TAG = "SysUtil";

    public class Api14Utils {
        public static String getClassLoaderLdLoadLibrary() {
            ClassLoader classLoader = SoLoader.class.getClassLoader();
            if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
                throw AnonymousClass000.A0Z(C00170Hu.A0B("ClassLoader ", AnonymousClass000.A0i(classLoader), " should be of type BaseDexClassLoader"));
            }
            try {
                return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
            } catch (Exception e) {
                throw AnonymousClass002.A0o("Cannot call getLdLibraryPath", e);
            }
        }
    }

    public final class LollipopSysdeps {
        public static void fallocateIfSupported(FileDescriptor fileDescriptor, long j) {
            try {
                Os.posix_fallocate(fileDescriptor, 0L, j);
            } catch (ErrnoException e) {
                if (e.errno != OsConstants.EOPNOTSUPP && e.errno != OsConstants.ENOSYS && e.errno != OsConstants.EINVAL) {
                    throw new IOException(e.toString(), e);
                }
            }
        }

        public static String[] getSupportedAbis() {
            String[] strArr = Build.SUPPORTED_ABIS;
            TreeSet treeSet = new TreeSet();
            try {
                if (is64Bit()) {
                    treeSet.add(MinElf.ISA.AARCH64.toString());
                    treeSet.add(MinElf.ISA.X86_64.toString());
                } else {
                    treeSet.add(MinElf.ISA.ARM.toString());
                    treeSet.add(MinElf.ISA.X86.toString());
                }
                ArrayList arrayList = new ArrayList();
                for (String str : strArr) {
                    if (treeSet.contains(str)) {
                        arrayList.add(str);
                    }
                }
                return (String[]) arrayList.toArray(new String[arrayList.size()]);
            } catch (ErrnoException e) {
                Log.e(SysUtil.TAG, String.format("Could not read /proc/self/exe. Falling back to default ABI list: %s. errno: %d Err msg: %s", Arrays.toString(strArr), Integer.valueOf(e.errno), e.getMessage()));
                String[] strArr2 = Build.SUPPORTED_ABIS;
                return strArr;
            }
        }

        public static boolean is64Bit() {
            return Os.readlink("/proc/self/exe").contains("64");
        }
    }

    public final class MarshmallowSysdeps {
        public static boolean isSupportedDirectLoad(Context context, int i) {
            return i == 2 ? isApkUncompressedDso(context) : isDisabledExtractNativeLibs(context);
        }

        public static String[] getSupportedAbis() {
            MinElf.ISA isa;
            String[] strArr = Build.SUPPORTED_ABIS;
            TreeSet treeSet = new TreeSet();
            if (is64Bit()) {
                treeSet.add(MinElf.ISA.AARCH64.toString());
                isa = MinElf.ISA.X86_64;
            } else {
                treeSet.add(MinElf.ISA.ARM.toString());
                isa = MinElf.ISA.X86;
            }
            treeSet.add(isa.toString());
            ArrayList arrayList = new ArrayList();
            for (String str : strArr) {
                if (treeSet.contains(str)) {
                    arrayList.add(str);
                }
            }
            return (String[]) arrayList.toArray(new String[arrayList.size()]);
        }

        public static boolean isDisabledExtractNativeLibs(Context context) {
            return context != null && (context.getApplicationInfo().flags & SlotTableKt.Aux_Mask) == 0;
        }

        public static boolean is64Bit() {
            return Process.is64Bit();
        }

        /* JADX WARN: Code restructure failed: missing block: B:16:0x0038, code lost:
        
            if (r2.getMethod() != 0) goto L15;
         */
        /* JADX WARN: Code restructure failed: missing block: B:17:0x003a, code lost:
        
            r3 = true;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static boolean isApkUncompressedDso(android.content.Context r5) {
            /*
                java.io.File r0 = X.AnonymousClass002.A0c(r5)
                java.util.zip.ZipFile r5 = new java.util.zip.ZipFile
                r5.<init>(r0)
                java.util.Enumeration r4 = r5.entries()     // Catch: java.lang.Throwable -> L3f
            Ld:
                boolean r0 = r4.hasMoreElements()     // Catch: java.lang.Throwable -> L3f
                r3 = 0
                if (r0 == 0) goto L3b
                java.lang.Object r2 = r4.nextElement()     // Catch: java.lang.Throwable -> L3f
                java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> L3f
                if (r2 == 0) goto Ld
                java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> L3f
                java.lang.String r0 = ".so"
                boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> L3f
                if (r0 == 0) goto Ld
                java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> L3f
                java.lang.String r0 = "/lib"
                boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> L3f
                if (r0 == 0) goto Ld
                int r0 = r2.getMethod()     // Catch: java.lang.Throwable -> L3f
                if (r0 != 0) goto L3b
                r3 = 1
            L3b:
                r5.close()
                return r3
            L3f:
                r0 = move-exception
                r5.close()     // Catch: java.lang.Throwable -> L43
            L43:
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SysUtil.MarshmallowSysdeps.isApkUncompressedDso(android.content.Context):boolean");
        }
    }

    public static int copyBytes(DataOutput dataOutput, InputStream inputStream, int i, byte[] bArr) {
        int i2 = 0;
        while (i2 < i) {
            int read = inputStream.read(bArr, 0, AnonymousClass003.A05(i, i2, bArr.length));
            if (read == -1) {
                break;
            }
            dataOutput.write(bArr, 0, read);
            i2 += read;
        }
        return i2;
    }

    public static int findAbiScore(String[] strArr, String str) {
        for (int i = 0; i < strArr.length; i++) {
            if (strArr[i] != null && str.equals(strArr[i])) {
                return i;
            }
        }
        return -1;
    }

    public static String getBaseName(String str) {
        int lastIndexOf = str.lastIndexOf(46);
        return lastIndexOf > 0 ? str.substring(0, lastIndexOf) : str;
    }

    public static FileLocker getFileLocker(File file, boolean z) {
        return z ? new FileLocker(file, false) : FileLocker.tryLock(file);
    }

    public static FileLocker getOrCreateLockOnDir(File file, File file2, boolean z) {
        try {
            return getFileLocker(file2, z);
        } catch (FileNotFoundException e) {
            try {
                if (file.setWritable(true)) {
                    return getFileLocker(file2, z);
                }
                throw e;
            } finally {
                if (!file.setWritable(false)) {
                    Log.w(TAG, C00170Hu.A0B("error removing ", file.getCanonicalPath(), " write permission"));
                }
            }
        }
    }

    public static long getParcelPadSize(long j) {
        return j + ((4 - (j % 4)) % 4);
    }

    public static void deleteOrThrow(File file) {
        File parentFile = file.getParentFile();
        if (parentFile != null && !parentFile.canWrite() && !parentFile.setWritable(true)) {
            Log.e(TAG, AnonymousClass000.A0m(parentFile, "Enable write permission failed: ").toString());
        }
        if (!file.delete() && file.exists()) {
            throw AnonymousClass002.A0e(AnonymousClass000.A0m(file, "Could not delete file ").toString());
        }
    }

    public static void dumbDeleteRecursive(File file) {
        if (file.isDirectory()) {
            File[] listFiles = file.listFiles();
            if (listFiles == null) {
                return;
            }
            for (File file2 : listFiles) {
                dumbDeleteRecursive(file2);
            }
        }
        deleteOrThrow(file);
    }

    public static void fsyncRecursive(File file) {
        if (file.isDirectory()) {
            File[] listFiles = file.listFiles();
            if (listFiles == null) {
                throw AnonymousClass002.A0e(AnonymousClass000.A0m(file, "cannot list directory ").toString());
            }
            for (File file2 : listFiles) {
                fsyncRecursive(file2);
            }
            return;
        }
        if (file.getPath().endsWith("_lock")) {
            return;
        }
        RandomAccessFile randomAccessFile = new RandomAccessFile(file, "r");
        try {
            randomAccessFile.getFD().sync();
            randomAccessFile.close();
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static long getApkDepBlockLength(File file) {
        long length = (file.getCanonicalFile().getPath().length() + 1) * 2;
        return length + ((4 - (length % 4)) % 4) + 20;
    }

    public static int getAppVersionCode(Context context) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            try {
                return packageManager.getPackageInfo(context.getPackageName(), 0).versionCode;
            } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
            }
        }
        return 0;
    }

    public static String[] getSupportedAbis() {
        return MarshmallowSysdeps.getSupportedAbis();
    }

    public static boolean is64Bit() {
        return MarshmallowSysdeps.is64Bit();
    }

    public static boolean isDisabledExtractNativeLibs(Context context) {
        return MarshmallowSysdeps.isDisabledExtractNativeLibs(context);
    }

    public static boolean isSupportedDirectLoad(Context context, int i) {
        return MarshmallowSysdeps.isSupportedDirectLoad(context, i);
    }

    public static byte[] makeApkDepBlock(File file, Context context) {
        File canonicalFile = file.getCanonicalFile();
        Parcel obtain = Parcel.obtain();
        try {
            obtain.writeByte((byte) 1);
            obtain.writeString(canonicalFile.getPath());
            obtain.writeLong(canonicalFile.lastModified());
            obtain.writeInt(getAppVersionCode(context));
            return obtain.marshall();
        } finally {
            obtain.recycle();
        }
    }

    public static void mkdirOrThrow(File file) {
        if (!file.mkdirs() && !file.isDirectory()) {
            throw AnonymousClass002.A0e(AnonymousClass000.A0m(file, "cannot mkdir: ").toString());
        }
    }

    public static void fallocateIfSupported(FileDescriptor fileDescriptor, long j) {
        LollipopSysdeps.fallocateIfSupported(fileDescriptor, j);
    }
}
