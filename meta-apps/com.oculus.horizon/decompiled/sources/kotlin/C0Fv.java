package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.util.Log;
import com.facebook.internal.AnalyticsEvents;
import com.squareup.okhttp.internal.framed.FramedStream;
import com.squareup.okhttp.internal.framed.Http2;
import dalvik.system.BaseDexClassLoader;
import java.io.BufferedOutputStream;
import java.io.Closeable;
import java.io.File;
import java.io.FileFilter;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.lang.reflect.Array;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.StringTokenizer;
import java.util.zip.CRC32;
import java.util.zip.ZipEntry;
import java.util.zip.ZipException;
import java.util.zip.ZipFile;
import java.util.zip.ZipOutputStream;

/* renamed from: X.0Fv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fv {
    public static final Set<File> A00 = AnonymousClass001.A03();
    public static final boolean A01;

    /* JADX WARN: Type inference failed for: r3v1, types: [X.0Fz] */
    public static void A01(Context context) {
        String str;
        StringBuilder sbA0f;
        Log.i("MultiDex", "Installing application");
        if (!A01) {
            try {
                try {
                    ApplicationInfo applicationInfo = context.getApplicationInfo();
                    if (applicationInfo != null) {
                        final File fileA0D = AnonymousClass000.A0D(applicationInfo.sourceDir);
                        File fileA0D2 = AnonymousClass000.A0D(applicationInfo.dataDir);
                        Set<File> set = A00;
                        synchronized (set) {
                            if (!set.contains(fileA0D)) {
                                set.add(fileA0D);
                                int i = Build.VERSION.SDK_INT;
                                StringBuilder sbA0b = AnonymousClass000.A0b();
                                sbA0b.append("MultiDex is not guaranteed to work in SDK version ");
                                sbA0b.append(i);
                                sbA0b.append(": SDK version higher than ");
                                sbA0b.append(20);
                                sbA0b.append(" should be backed by ");
                                sbA0b.append("runtime with built-in multidex capabilty but it's not the ");
                                sbA0b.append("case here: java.vm.version=\"");
                                sbA0b.append(System.getProperty("java.vm.version"));
                                Log.w("MultiDex", AnonymousClass000.A0U("\"", sbA0b));
                                try {
                                    ClassLoader classLoader = context.getClassLoader();
                                    if (!(classLoader instanceof BaseDexClassLoader)) {
                                        Log.e("MultiDex", "Context class loader is null or not dex-capable. Must be running in test mode. Skip patching.");
                                    } else if (classLoader != null) {
                                        try {
                                            File fileA0C = AnonymousClass000.A0C(context.getFilesDir(), "secondary-dexes");
                                            if (fileA0C.isDirectory()) {
                                                String path = ").";
                                                Log.i("MultiDex", C003303x.A09("Clearing old secondary dex dir (", fileA0C.getPath(), ")."));
                                                File[] fileArrListFiles = fileA0C.listFiles();
                                                if (fileArrListFiles == null) {
                                                    sbA0f = AnonymousClass000.A0f("Failed to list secondary dex dir content (");
                                                    sbA0f.append(fileA0C.getPath());
                                                } else {
                                                    int length = fileArrListFiles.length;
                                                    for (int i2 = 0; i2 < length; i2++) {
                                                        C003303x.A0I(fileArrListFiles, i2);
                                                    }
                                                    if (fileA0C.delete()) {
                                                        Log.i("MultiDex", AnonymousClass000.A0U(fileA0C.getPath(), AnonymousClass000.A0e("Deleted old secondary dex dir ")));
                                                    } else {
                                                        sbA0f = AnonymousClass000.A0f("Failed to delete secondary dex dir ");
                                                        path = fileA0C.getPath();
                                                    }
                                                }
                                                Log.w("MultiDex", AnonymousClass000.A0U(path, sbA0f));
                                            }
                                        } catch (Throwable th) {
                                            Log.w("MultiDex", "Something went wrong when trying to clear old MultiDex extraction, continuing without cleaning.", th);
                                        }
                                        File fileA0C2 = AnonymousClass000.A0C(fileA0D2, "code_cache");
                                        try {
                                            A02(fileA0C2);
                                        } catch (IOException unused) {
                                            fileA0C2 = AnonymousClass000.A0C(context.getFilesDir(), "code_cache");
                                            A02(fileA0C2);
                                        }
                                        final File fileA0C3 = AnonymousClass000.A0C(fileA0C2, "secondary-dexes");
                                        A02(fileA0C3);
                                        ?? r3 = new Closeable(fileA0D, fileA0C3) { // from class: X.0Fz
                                            public final File A00;
                                            public final File A01;
                                            public final long A02;
                                            public final RandomAccessFile A03;
                                            public final FileChannel A04;
                                            public final FileLock A05;

                                            public static long A00(File file) throws IOException {
                                                RandomAccessFile randomAccessFile = new RandomAccessFile(file, "r");
                                                try {
                                                    long length2 = randomAccessFile.length() - 22;
                                                    if (length2 < 0) {
                                                        throw new ZipException(C003303x.A01(randomAccessFile.length(), "File too short to be a zip file: "));
                                                    }
                                                    long j = length2 - 65536;
                                                    long j2 = j >= 0 ? j : 0L;
                                                    int iReverseBytes = Integer.reverseBytes(101010256);
                                                    do {
                                                        randomAccessFile.seek(length2);
                                                        if (randomAccessFile.readInt() == iReverseBytes) {
                                                            randomAccessFile.skipBytes(2);
                                                            randomAccessFile.skipBytes(2);
                                                            randomAccessFile.skipBytes(2);
                                                            randomAccessFile.skipBytes(2);
                                                            long jReverseBytes = Integer.reverseBytes(randomAccessFile.readInt()) & 4294967295L;
                                                            CRC32 crc32 = new CRC32();
                                                            randomAccessFile.seek(Integer.reverseBytes(randomAccessFile.readInt()) & 4294967295L);
                                                            int iMin = (int) Math.min(FramedStream.FramedDataSink.EMIT_BUFFER_SIZE, jReverseBytes);
                                                            byte[] bArr = new byte[Http2.INITIAL_MAX_FRAME_SIZE];
                                                            while (true) {
                                                                int i3 = randomAccessFile.read(bArr, 0, iMin);
                                                                if (i3 == -1) {
                                                                    break;
                                                                }
                                                                crc32.update(bArr, 0, i3);
                                                                jReverseBytes -= i3;
                                                                if (jReverseBytes == 0) {
                                                                    break;
                                                                }
                                                                iMin = (int) Math.min(FramedStream.FramedDataSink.EMIT_BUFFER_SIZE, jReverseBytes);
                                                            }
                                                            long value = crc32.getValue();
                                                            randomAccessFile.close();
                                                            return value == -1 ? value - 1 : value;
                                                        }
                                                        length2--;
                                                    } while (length2 >= j2);
                                                    throw new ZipException("End Of Central Directory signature not found");
                                                } catch (Throwable th2) {
                                                    randomAccessFile.close();
                                                    throw th2;
                                                }
                                            }

                                            private List<C0Fy> A01() throws IOException {
                                                ZipEntry entry;
                                                int i3;
                                                File file = this.A01;
                                                String strA0U = AnonymousClass000.A0U(".classes", AnonymousClass000.A0e(file.getName()));
                                                File file2 = this.A00;
                                                File[] fileArrListFiles2 = file2.listFiles(new FileFilter() { // from class: X.0Fx
                                                    @Override // java.io.FileFilter
                                                    public final boolean accept(File file3) {
                                                        return !file3.getName().equals("MultiDex.lock");
                                                    }
                                                });
                                                if (fileArrListFiles2 == null) {
                                                    Log.w("MultiDex", C003303x.A09("Failed to list secondary dex dir content (", file2.getPath(), ")."));
                                                } else {
                                                    int length2 = fileArrListFiles2.length;
                                                    for (int i4 = 0; i4 < length2; i4++) {
                                                        C003303x.A0I(fileArrListFiles2, i4);
                                                    }
                                                }
                                                ArrayList arrayListA0j = AnonymousClass000.A0j();
                                                ZipFile zipFile = new ZipFile(file);
                                                try {
                                                    entry = zipFile.getEntry(C003303x.A06("classes", ".dex", 2));
                                                    i3 = 2;
                                                } catch (Throwable th2) {
                                                    try {
                                                        zipFile.close();
                                                        throw th2;
                                                    } catch (IOException e) {
                                                        Log.w("MultiDex", "Failed to close resource", e);
                                                        throw th2;
                                                    }
                                                }
                                                while (entry != null) {
                                                    C0Fy c0Fy = new C0Fy(file2, C003303x.A06(strA0U, ".zip", i3));
                                                    arrayListA0j.add(c0Fy);
                                                    Log.i("MultiDex", AnonymousClass000.A0R(c0Fy, "Extraction is needed for file ", AnonymousClass000.A0b()));
                                                    int i5 = 0;
                                                    boolean z = false;
                                                    while (i5 < 3 && !z) {
                                                        i5++;
                                                        InputStream inputStream = zipFile.getInputStream(entry);
                                                        File fileCreateTempFile = File.createTempFile(AnonymousClass000.A0U(strA0U, AnonymousClass000.A0e("tmp-")), ".zip", c0Fy.getParentFile());
                                                        Log.i("MultiDex", AnonymousClass000.A0U(fileCreateTempFile.getPath(), AnonymousClass000.A0e("Extracting ")));
                                                        try {
                                                            ZipOutputStream zipOutputStream = new ZipOutputStream(new BufferedOutputStream(new FileOutputStream(fileCreateTempFile)));
                                                            try {
                                                                ZipEntry zipEntry = new ZipEntry("classes.dex");
                                                                zipEntry.setTime(entry.getTime());
                                                                zipOutputStream.putNextEntry(zipEntry);
                                                                byte[] bArr = new byte[Http2.INITIAL_MAX_FRAME_SIZE];
                                                                for (int i6 = inputStream.read(bArr); i6 != -1; i6 = inputStream.read(bArr)) {
                                                                    zipOutputStream.write(bArr, 0, i6);
                                                                }
                                                                zipOutputStream.closeEntry();
                                                                zipOutputStream.close();
                                                                if (!fileCreateTempFile.setReadOnly()) {
                                                                    throw AnonymousClass000.A0E(C003303x.A0D("Failed to mark readonly \"", fileCreateTempFile.getAbsolutePath(), "\" (tmp of \"", c0Fy.getAbsolutePath(), "\")"));
                                                                }
                                                                Log.i("MultiDex", AnonymousClass000.A0U(c0Fy.getPath(), AnonymousClass000.A0e("Renaming to ")));
                                                                if (!fileCreateTempFile.renameTo(c0Fy)) {
                                                                    throw AnonymousClass000.A0E(C003303x.A0D("Failed to rename \"", fileCreateTempFile.getAbsolutePath(), "\" to \"", c0Fy.getAbsolutePath(), "\""));
                                                                }
                                                                A03(inputStream);
                                                                fileCreateTempFile.delete();
                                                                try {
                                                                    c0Fy.crc = A00(c0Fy);
                                                                    z = true;
                                                                } catch (IOException e2) {
                                                                    Log.w("MultiDex", AnonymousClass000.A0U(c0Fy.getAbsolutePath(), AnonymousClass000.A0e("Failed to read crc from ")), e2);
                                                                    z = false;
                                                                }
                                                                StringBuilder sbA0b2 = AnonymousClass000.A0b();
                                                                sbA0b2.append("Extraction ");
                                                                sbA0b2.append(z ? AnalyticsEvents.PARAMETER_SHARE_OUTCOME_SUCCEEDED : "failed");
                                                                sbA0b2.append(" '");
                                                                sbA0b2.append(c0Fy.getAbsolutePath());
                                                                sbA0b2.append("': length ");
                                                                sbA0b2.append(c0Fy.length());
                                                                sbA0b2.append(" - crc: ");
                                                                sbA0b2.append(c0Fy.crc);
                                                                Log.i("MultiDex", sbA0b2.toString());
                                                                if (!z) {
                                                                    c0Fy.delete();
                                                                    if (c0Fy.exists()) {
                                                                        Log.w("MultiDex", C003303x.A09("Failed to delete corrupted secondary dex '", c0Fy.getPath(), "'"));
                                                                    }
                                                                }
                                                            } catch (Throwable th3) {
                                                                zipOutputStream.close();
                                                                throw th3;
                                                            }
                                                        } catch (Throwable th4) {
                                                            A03(inputStream);
                                                            fileCreateTempFile.delete();
                                                            throw th4;
                                                        }
                                                        zipFile.close();
                                                        throw th2;
                                                    }
                                                    if (!z) {
                                                        StringBuilder sbA0b3 = AnonymousClass000.A0b();
                                                        sbA0b3.append("Could not create zip file ");
                                                        sbA0b3.append(c0Fy.getAbsolutePath());
                                                        sbA0b3.append(" for secondary dex (");
                                                        sbA0b3.append(i3);
                                                        throw AnonymousClass000.A0E(AnonymousClass000.A0U(")", sbA0b3));
                                                    }
                                                    i3++;
                                                    entry = zipFile.getEntry(C003303x.A06("classes", ".dex", i3));
                                                }
                                                try {
                                                    zipFile.close();
                                                    return arrayListA0j;
                                                } catch (IOException e3) {
                                                    Log.w("MultiDex", "Failed to close resource", e3);
                                                    return arrayListA0j;
                                                }
                                            }

                                            public static void A02(Context context2, List list, long j, long j2) {
                                                SharedPreferences.Editor editorEdit = context2.getSharedPreferences("multidex.version", 4).edit();
                                                editorEdit.putLong(AnonymousClass000.A0U("timestamp", AnonymousClass000.A0e("")), j);
                                                editorEdit.putLong(AnonymousClass000.A0U("crc", AnonymousClass000.A0e("")), j2);
                                                editorEdit.putInt(AnonymousClass000.A0U("dex.number", AnonymousClass000.A0e("")), list.size() + 1);
                                                Iterator it = list.iterator();
                                                int i3 = 2;
                                                while (it.hasNext()) {
                                                    C0Fy c0Fy = (C0Fy) it.next();
                                                    editorEdit.putLong(AnonymousClass000.A0V("dex.crc.", AnonymousClass000.A0e(""), i3), c0Fy.crc);
                                                    editorEdit.putLong(AnonymousClass000.A0V("dex.time.", AnonymousClass000.A0e(""), i3), c0Fy.lastModified());
                                                    i3++;
                                                }
                                                editorEdit.commit();
                                            }

                                            /* JADX WARN: Removed duplicated region for block: B:13:0x007d  */
                                            /* JADX WARN: Removed duplicated region for block: B:33:0x0168  */
                                            /*
                                                Code decompiled incorrectly, please refer to instructions dump.
                                                To view partially-correct add '--show-bad-code' argument
                                            */
                                            public final java.util.List A04(android.content.Context r25, boolean r26) throws java.io.IOException {
                                                /*
                                                    Method dump skipped, instructions count: 419
                                                    To view this dump add '--comments-level debug' option
                                                */
                                                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Fz.A04(android.content.Context, boolean):java.util.List");
                                            }

                                            @Override // java.io.Closeable, java.lang.AutoCloseable
                                            public final void close() throws IOException {
                                                this.A05.release();
                                                this.A04.close();
                                                this.A03.close();
                                            }

                                            {
                                                Log.i("MultiDex", C003303x.A0D("MultiDexExtractor(", fileA0D.getPath(), ", ", fileA0C3.getPath(), ")"));
                                                this.A01 = fileA0D;
                                                this.A00 = fileA0C3;
                                                this.A02 = A00(fileA0D);
                                                File fileA0C4 = AnonymousClass000.A0C(fileA0C3, "MultiDex.lock");
                                                RandomAccessFile randomAccessFile = new RandomAccessFile(fileA0C4, "rw");
                                                this.A03 = randomAccessFile;
                                                try {
                                                    this.A04 = randomAccessFile.getChannel();
                                                    try {
                                                        Log.i("MultiDex", AnonymousClass000.A0U(fileA0C4.getPath(), AnonymousClass000.A0e("Blocking on lock ")));
                                                        this.A05 = this.A04.lock();
                                                        Log.i("MultiDex", AnonymousClass000.A0U(" locked", AnonymousClass000.A0e(fileA0C4.getPath())));
                                                    } catch (IOException | Error | RuntimeException e) {
                                                        A03(this.A04);
                                                        throw e;
                                                    }
                                                } catch (IOException | Error | RuntimeException e2) {
                                                    A03(this.A03);
                                                    throw e2;
                                                }
                                            }

                                            public static void A03(Closeable closeable) throws IOException {
                                                try {
                                                    closeable.close();
                                                } catch (IOException e) {
                                                    Log.w("MultiDex", "Failed to close resource", e);
                                                }
                                            }
                                        };
                                        try {
                                            try {
                                                A03(fileA0C3, classLoader, r3.A04(context, false));
                                            } catch (IOException e) {
                                                Log.w("MultiDex", "Failed to install extracted secondary dex files, retrying with forced extraction", e);
                                                A03(fileA0C3, classLoader, r3.A04(context, true));
                                            }
                                            try {
                                                r3.close();
                                            } catch (IOException e2) {
                                                throw e2;
                                            }
                                        } catch (Throwable th2) {
                                            try {
                                                r3.close();
                                            } catch (IOException unused2) {
                                            }
                                            throw th2;
                                        }
                                    }
                                } catch (RuntimeException e3) {
                                    Log.w("MultiDex", "Failure while trying to obtain Context class loader. Must be running in test mode. Skip patching.", e3);
                                }
                            }
                        }
                        str = "install done";
                    }
                } catch (RuntimeException e4) {
                    Log.w("MultiDex", "Failure while trying to obtain ApplicationInfo from Context. Must be running in test mode. Skip patching.", e4);
                }
                Log.i("MultiDex", "No ApplicationInfo available, i.e. running on a test Context: MultiDex support library is disabled.");
                return;
            } catch (Exception e5) {
                Log.e("MultiDex", "MultiDex installation failure", e5);
                throw AnonymousClass001.A01(C003303x.A09("MultiDex installation failed (", e5.getMessage(), ")."));
            }
        }
        str = "VM has multidex support, MultiDex support library is disabled.";
        Log.i("MultiDex", str);
    }

    static {
        String property = System.getProperty("java.vm.version");
        boolean z = false;
        if (property != null) {
            StringTokenizer stringTokenizer = new StringTokenizer(property, ".");
            String strNextToken = stringTokenizer.hasMoreTokens() ? stringTokenizer.nextToken() : null;
            String strNextToken2 = stringTokenizer.hasMoreTokens() ? stringTokenizer.nextToken() : null;
            if (strNextToken != null && strNextToken2 != null) {
                try {
                    int i = Integer.parseInt(strNextToken);
                    int i2 = Integer.parseInt(strNextToken2);
                    if (i > 2 || (i == 2 && i2 >= 1)) {
                        z = true;
                    }
                } catch (NumberFormatException unused) {
                }
            }
        }
        Log.i("MultiDex", C003303x.A09("VM with version ", property, z ? " has multidex support" : " does not have multidex support"));
        A01 = z;
    }

    public static Field A00(Object obj, String str) throws NoSuchFieldException {
        Class<?> superclass = obj.getClass();
        while (superclass != null) {
            try {
                Field declaredField = superclass.getDeclaredField(str);
                if (declaredField.isAccessible()) {
                    return declaredField;
                }
                declaredField.setAccessible(true);
                return declaredField;
            } catch (NoSuchFieldException unused) {
                superclass = superclass.getSuperclass();
            }
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("Field ");
        sbA0f.append(str);
        throw new NoSuchFieldException(AnonymousClass000.A0R(superclass, " not found in ", sbA0f));
    }

    public static void A02(File file) throws IOException {
        file.mkdir();
        if (file.isDirectory()) {
            return;
        }
        File parentFile = file.getParentFile();
        StringBuilder sbA0e = AnonymousClass000.A0e("Failed to create dir ");
        String path = file.getPath();
        if (parentFile == null) {
            sbA0e.append(path);
            sbA0e.append(". Parent file is null.");
        } else {
            sbA0e.append(path);
            sbA0e.append(". parent file is a dir ");
            sbA0e.append(parentFile.isDirectory());
            sbA0e.append(", a file ");
            sbA0e.append(parentFile.isFile());
            sbA0e.append(", exists ");
            sbA0e.append(parentFile.exists());
            sbA0e.append(", readable ");
            sbA0e.append(parentFile.canRead());
            sbA0e.append(", writable ");
            sbA0e.append(parentFile.canWrite());
        }
        Log.e("MultiDex", sbA0e.toString());
        throw AnonymousClass000.A0E(AnonymousClass000.A0U(file.getPath(), AnonymousClass000.A0e("Failed to create directory ")));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ClassLoader;Ljava/io/File;Ljava/util/List<+Ljava/io/File;>;)V */
    public static void A03(File file, ClassLoader classLoader, List list) throws IllegalAccessException, NoSuchFieldException, NoSuchMethodException, InstantiationException, SecurityException, IOException, ClassNotFoundException, IllegalArgumentException, NegativeArraySizeException, InvocationTargetException {
        Object array;
        if (list.isEmpty()) {
            return;
        }
        Object obj = A00(classLoader, "pathList").get(classLoader);
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        ArrayList arrayList = new ArrayList(list);
        Class<?>[] clsArr = {ArrayList.class, File.class, ArrayList.class};
        Class<?> superclass = obj.getClass();
        while (superclass != null) {
            try {
                Method declaredMethod = superclass.getDeclaredMethod("makeDexElements", clsArr);
                if (!declaredMethod.isAccessible()) {
                    declaredMethod.setAccessible(true);
                }
                Object[] objArrA1b = AnonymousClass000.A1b(arrayList, file, 3);
                objArrA1b[2] = arrayListA0j;
                Object[] objArr = (Object[]) declaredMethod.invoke(obj, objArrA1b);
                Field fieldA00 = A00(obj, "dexElements");
                Object[] objArr2 = (Object[]) fieldA00.get(obj);
                Class<?> componentType = objArr2.getClass().getComponentType();
                int length = objArr2.length;
                int length2 = objArr.length;
                Object objNewInstance = Array.newInstance(componentType, length + length2);
                System.arraycopy(objArr2, 0, objNewInstance, 0, length);
                System.arraycopy(objArr, 0, objNewInstance, length, length2);
                fieldA00.set(obj, objNewInstance);
                if (arrayListA0j.size() > 0) {
                    Iterator it = arrayListA0j.iterator();
                    while (it.hasNext()) {
                        Log.w("MultiDex", "Exception in makeDexElement", (Throwable) it.next());
                    }
                    Field fieldA002 = A00(obj, "dexElementsSuppressedExceptions");
                    IOException[] iOExceptionArr = (IOException[]) fieldA002.get(obj);
                    int size = arrayListA0j.size();
                    if (iOExceptionArr == null) {
                        array = arrayListA0j.toArray(new IOException[size]);
                    } else {
                        int length3 = iOExceptionArr.length;
                        array = new IOException[size + length3];
                        arrayListA0j.toArray((Object[]) array);
                        System.arraycopy(iOExceptionArr, 0, array, arrayListA0j.size(), length3);
                    }
                    fieldA002.set(obj, array);
                    IOException iOExceptionA0E = AnonymousClass000.A0E("I/O exception during makeDexElement");
                    iOExceptionA0E.initCause((Throwable) arrayListA0j.get(0));
                    throw iOExceptionA0E;
                }
                return;
            } catch (NoSuchMethodException unused) {
                superclass = superclass.getSuperclass();
            }
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("Method ");
        sbA0f.append("makeDexElements");
        sbA0f.append(" with parameters ");
        sbA0f.append(Arrays.asList(clsArr));
        throw new NoSuchMethodException(AnonymousClass000.A0R(superclass, " not found in ", sbA0f));
    }
}
