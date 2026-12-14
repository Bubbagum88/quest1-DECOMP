package com.facebook.soloader;

import android.content.Context;
import android.os.Parcel;
import android.os.StrictMode;
import android.util.Log;
import java.io.Closeable;
import java.io.DataInput;
import java.io.DataOutput;
import java.io.EOFException;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.io.SyncFailedException;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class UnpackingSoSource extends DirectorySoSource {

    @Nullable
    public String[] mAbis;
    public final Context mContext;

    @Nullable
    public String mCorruptedLib;

    @Nullable
    public FileLocker mInstanceLock;
    public final Map<String, Object> mLibsBeingLoaded;

    public interface InputDso extends Closeable {
        int available() throws IOException;

        Dso getDso();

        String getFileName();

        void write(DataOutput dataOutput, byte[] bArr) throws IOException;
    }

    public static abstract class InputDsoIterator implements Closeable {
        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
        }

        public abstract boolean hasNext();

        @Nullable
        public abstract InputDso next() throws IOException;
    }

    public static abstract class Unpacker implements Closeable {
        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
        }

        public abstract DsoManifest getDsoManifest() throws IOException;

        public abstract InputDsoIterator openDsoIterator() throws IOException;
    }

    public String getSoNameFromFileName(String str) {
        return str;
    }

    public abstract Unpacker makeUnpacker(byte b) throws IOException;

    /* renamed from: com.facebook.soloader.UnpackingSoSource$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ byte[] val$deps;
        public final /* synthetic */ File val$depsFileName;
        public final /* synthetic */ FileLocker val$lock;
        public final /* synthetic */ DsoManifest val$manifest;
        public final /* synthetic */ Boolean val$quietly;
        public final /* synthetic */ File val$stateFileName;

        public AnonymousClass1(File file, byte[] bArr, DsoManifest dsoManifest, File file2, FileLocker fileLocker, Boolean bool) {
            this.val$depsFileName = file;
            this.val$deps = bArr;
            this.val$manifest = dsoManifest;
            this.val$stateFileName = file2;
            this.val$lock = fileLocker;
            this.val$quietly = bool;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                try {
                    RandomAccessFile randomAccessFile = new RandomAccessFile(this.val$depsFileName, "rw");
                    try {
                        randomAccessFile.write(this.val$deps);
                        randomAccessFile.setLength(randomAccessFile.getFilePointer());
                        randomAccessFile.close();
                        File file = UnpackingSoSource.this.soDirectory;
                        randomAccessFile = new RandomAccessFile(new File(file, "dso_manifest"), "rw");
                        try {
                            DsoManifest dsoManifest = this.val$manifest;
                            randomAccessFile.writeByte(1);
                            Dso[] dsoArr = dsoManifest.dsos;
                            int length = dsoArr.length;
                            randomAccessFile.writeInt(length);
                            for (int i = 0; i < length; i++) {
                                randomAccessFile.writeUTF(dsoArr[i].name);
                                randomAccessFile.writeUTF(dsoArr[i].hash);
                            }
                            randomAccessFile.close();
                            SysUtil.fsyncRecursive(file);
                            UnpackingSoSource.writeState(this.val$stateFileName, (byte) 1);
                            String str = "releasing dso store lock for " + file + " (from syncer thread)";
                            this.val$lock.close();
                        } finally {
                        }
                    } finally {
                    }
                } catch (IOException e) {
                    if (!this.val$quietly.booleanValue()) {
                        throw new RuntimeException(e);
                    }
                }
            } catch (Throwable th) {
                String str2 = "releasing dso store lock for " + UnpackingSoSource.this.soDirectory + " (from syncer thread)";
                this.val$lock.close();
                throw th;
            }
        }
    }

    public static class Dso {
        public final String hash;
        public final String name;

        public Dso(String str, String str2) {
            this.name = str;
            this.hash = str2;
        }
    }

    public static final class DsoManifest {
        public final Dso[] dsos;

        public DsoManifest(Dso[] dsoArr) {
            this.dsos = dsoArr;
        }

        public static final DsoManifest read(DataInput dataInput) throws IOException {
            if (dataInput.readByte() == 1) {
                int readInt = dataInput.readInt();
                if (readInt >= 0) {
                    Dso[] dsoArr = new Dso[readInt];
                    for (int i = 0; i < readInt; i++) {
                        dsoArr[i] = new Dso(dataInput.readUTF(), dataInput.readUTF());
                    }
                    return new DsoManifest(dsoArr);
                }
                throw new RuntimeException("illegal number of shared libraries");
            }
            throw new RuntimeException("wrong dso manifest version");
        }
    }

    public static class InputDsoStream implements InputDso {
        public final InputStream content;
        public final Dso dso;

        public InputDsoStream(Dso dso, InputStream inputStream) {
            this.dso = dso;
            this.content = inputStream;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public int available() throws IOException {
            return this.content.available();
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.content.close();
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public Dso getDso() {
            return this.dso;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public String getFileName() {
            return this.dso.name;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public void write(DataOutput dataOutput, byte[] bArr) throws IOException {
            InputStream inputStream = this.content;
            int i = 0;
            while (i < Integer.MAX_VALUE) {
                int read = inputStream.read(bArr, 0, Math.min(bArr.length, Integer.MAX_VALUE - i));
                if (read != -1) {
                    dataOutput.write(bArr, 0, read);
                    i += read;
                } else {
                    return;
                }
            }
        }
    }

    public UnpackingSoSource(Context context, File file) {
        super(file, 1);
        this.mLibsBeingLoaded = new HashMap();
        this.mContext = context;
    }

    public UnpackingSoSource(Context context, String str) {
        super(getSoStorePath(context, str), 1);
        this.mLibsBeingLoaded = new HashMap();
        this.mContext = context;
    }

    private Runnable createSyncer(FileLocker fileLocker, byte[] bArr, File file, File file2, DsoManifest dsoManifest, Boolean bool) {
        return new AnonymousClass1(file2, bArr, dsoManifest, file, fileLocker, bool);
    }

    private void deleteUnmentionedFiles(Dso[] dsoArr) throws IOException {
        File file = this.soDirectory;
        String[] list = file.list();
        if (list != null) {
            for (String str : list) {
                if (!str.equals("dso_state") && !str.equals("dso_lock") && !str.equals("dso_instance_lock") && !str.equals("dso_deps") && !str.equals("dso_manifest")) {
                    boolean z = false;
                    for (int i = 0; !z && i < dsoArr.length; i++) {
                        if (dsoArr[i].name.equals(str)) {
                            z = true;
                        }
                    }
                    if (!z) {
                        File file2 = new File(file, str);
                        String str2 = "deleting unaccounted-for file " + file2;
                        SysUtil.dumbDeleteRecursive(file2);
                    }
                }
            }
            return;
        }
        throw new IOException("unable to list directory " + file);
    }

    private void extractDso(InputDso inputDso, byte[] bArr) throws IOException {
        Log.i("fb-UnpackingSoSource", "extracting DSO " + inputDso.getDso().name);
        try {
            File file = this.soDirectory;
            if (file.setWritable(true)) {
                extractDsoImpl(inputDso, bArr);
                if (file.setWritable(false)) {
                    return;
                }
                Log.w("fb-UnpackingSoSource", "error removing " + file.getCanonicalPath() + " write permission");
                return;
            }
            throw new IOException("cannot make directory writable for us: " + file);
        } catch (Throwable th) {
            File file2 = this.soDirectory;
            if (!file2.setWritable(false)) {
                Log.w("fb-UnpackingSoSource", "error removing " + file2.getCanonicalPath() + " write permission");
            }
            throw th;
        }
    }

    private void extractDsoImpl(InputDso inputDso, byte[] bArr) throws IOException {
        RandomAccessFile randomAccessFile;
        File file = new File(this.soDirectory, inputDso.getFileName());
        RandomAccessFile randomAccessFile2 = null;
        try {
            try {
                if (file.exists() && !file.setWritable(true)) {
                    Log.w("fb-UnpackingSoSource", "error adding write permission to: " + file);
                }
                try {
                    randomAccessFile = new RandomAccessFile(file, "rw");
                } catch (IOException e) {
                    Log.w("fb-UnpackingSoSource", "error overwriting " + file + " trying to delete and start over", e);
                    SysUtil.dumbDeleteRecursive(file);
                    randomAccessFile = new RandomAccessFile(file, "rw");
                }
                randomAccessFile2 = randomAccessFile;
                int available = inputDso.available();
                if (available > 1) {
                    SysUtil.fallocateIfSupported(randomAccessFile2.getFD(), available);
                }
                inputDso.write(randomAccessFile2, bArr);
                randomAccessFile2.setLength(randomAccessFile2.getFilePointer());
                if (file.setExecutable(true, false)) {
                    if (!file.setWritable(false)) {
                        Log.w("fb-UnpackingSoSource", "error removing " + file + " write permission");
                    }
                    randomAccessFile2.close();
                    return;
                }
                throw new IOException("cannot make file executable: " + file);
            } catch (IOException e2) {
                SysUtil.dumbDeleteRecursive(file);
                throw e2;
            }
        } catch (Throwable th) {
            if (!file.setWritable(false)) {
                Log.w("fb-UnpackingSoSource", "error removing " + file + " write permission");
            }
            if (randomAccessFile2 != null) {
                randomAccessFile2.close();
            }
            throw th;
        }
    }

    public byte[] getDepsBlock() throws IOException {
        Parcel obtain = Parcel.obtain();
        Unpacker makeUnpacker = makeUnpacker((byte) 1);
        try {
            Dso[] dsoArr = makeUnpacker.getDsoManifest().dsos;
            obtain.writeByte((byte) 1);
            int length = dsoArr.length;
            obtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                obtain.writeString(dsoArr[i].name);
                obtain.writeString(dsoArr[i].hash);
            }
            makeUnpacker.close();
            byte[] marshall = obtain.marshall();
            obtain.recycle();
            return marshall;
        } catch (Throwable th) {
            if (makeUnpacker != null) {
                try {
                    makeUnpacker.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }

    private Object getLibraryLock(String str) {
        Object obj;
        Map<String, Object> map = this.mLibsBeingLoaded;
        synchronized (map) {
            obj = map.get(str);
            if (obj == null) {
                obj = new Object();
                map.put(str, obj);
            }
        }
        return obj;
    }

    public static File getSoStorePath(Context context, String str) {
        return new File(context.getApplicationInfo().dataDir + "/" + str);
    }

    @Override // com.facebook.soloader.DirectorySoSource, com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        int loadLibraryFrom;
        synchronized (getLibraryLock(str)) {
            loadLibraryFrom = loadLibraryFrom(str, i, this.soDirectory, threadPolicy);
        }
        return loadLibraryFrom;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0108  */
    @Override // com.facebook.soloader.SoSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void prepare(int r15) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 282
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.UnpackingSoSource.prepare(int):void");
    }

    public synchronized void prepare(String str) throws IOException {
        synchronized (getLibraryLock(str)) {
            this.mCorruptedLib = str;
            prepare(2);
        }
    }

    public boolean refreshLocked(FileLocker fileLocker, int i, byte[] bArr) throws IOException {
        byte b;
        File file = this.soDirectory;
        File file2 = new File(file, "dso_state");
        RandomAccessFile randomAccessFile = new RandomAccessFile(file2, "rw");
        try {
            b = randomAccessFile.readByte();
        } catch (EOFException unused) {
        } catch (Throwable th) {
            throw th;
        }
        if (b != 1) {
            String str = "dso store " + file + " regeneration interrupted: wiping clean";
            b = 0;
        }
        randomAccessFile.close();
        File file3 = new File(file, "dso_deps");
        DsoManifest dsoManifest = null;
        randomAccessFile = new RandomAccessFile(file3, "rw");
        try {
            int length = (int) randomAccessFile.length();
            if (randomAccessFile.read(new byte[length]) != length) {
                b = 0;
            }
            if (!Arrays.equals(r1, bArr)) {
                b = 0;
            }
            if (b == 0 || (i & 2) != 0) {
                writeState(file2, (byte) 0);
                Unpacker makeUnpacker = makeUnpacker(b);
                try {
                    dsoManifest = makeUnpacker.getDsoManifest();
                    InputDsoIterator openDsoIterator = makeUnpacker.openDsoIterator();
                    try {
                        regenerate(b, dsoManifest, openDsoIterator);
                        if (openDsoIterator != null) {
                            openDsoIterator.close();
                        }
                        makeUnpacker.close();
                    } catch (Throwable th2) {
                        if (openDsoIterator != null) {
                            try {
                                openDsoIterator.close();
                            } catch (Throwable unused2) {
                            }
                        }
                        throw th2;
                    }
                } catch (Throwable th3) {
                    if (makeUnpacker != null) {
                        try {
                            makeUnpacker.close();
                        } catch (Throwable unused3) {
                        }
                    }
                    throw th3;
                }
            }
            randomAccessFile.close();
            if (dsoManifest == null) {
                return false;
            }
            if ((i & 4) != 0) {
                return true;
            }
            AnonymousClass1 anonymousClass1 = new AnonymousClass1(file3, bArr, dsoManifest, file2, fileLocker, false);
            if ((i & 1) == 0) {
                anonymousClass1.run();
                return true;
            }
            new Thread(anonymousClass1, "SoSync:" + file.getName()).start();
            return true;
        } finally {
            try {
                randomAccessFile.close();
            } catch (Throwable unused4) {
            }
        }
    }

    private void regenerate(byte b, DsoManifest dsoManifest, InputDsoIterator inputDsoIterator) throws IOException {
        StringBuilder sb = new StringBuilder();
        sb.append("regenerating DSO store ");
        String name = getClass().getName();
        sb.append(name);
        sb.toString();
        File file = this.soDirectory;
        RandomAccessFile randomAccessFile = new RandomAccessFile(new File(file, "dso_manifest"), "rw");
        DsoManifest dsoManifest2 = null;
        try {
            if (b == 1) {
                try {
                    dsoManifest2 = DsoManifest.read(randomAccessFile);
                } catch (Exception e) {
                    Log.i("fb-UnpackingSoSource", "error reading existing DSO manifest", e);
                }
            }
            if (dsoManifest2 == null) {
                dsoManifest2 = new DsoManifest(new Dso[0]);
            }
            deleteUnmentionedFiles(dsoManifest.dsos);
            byte[] bArr = new byte[32768];
            while (inputDsoIterator.hasNext()) {
                InputDso next = inputDsoIterator.next();
                boolean z = true;
                int i = 0;
                while (z) {
                    try {
                        Dso[] dsoArr = dsoManifest2.dsos;
                        if (i >= dsoArr.length) {
                            break;
                        }
                        Dso dso = next.getDso();
                        if (dsoArr[i].name.equals(dso.name) && dsoArr[i].hash.equals(dso.hash)) {
                            z = false;
                        }
                        i++;
                    } catch (Throwable th) {
                        if (next != null) {
                            try {
                                next.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                }
                if (!new File(file, next.getFileName()).exists()) {
                    z = true;
                }
                if (z) {
                    extractDso(next, bArr);
                }
                next.close();
            }
            randomAccessFile.close();
            String str = "Finished regenerating DSO store " + name;
        } catch (Throwable th2) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused2) {
            }
            throw th2;
        }
    }

    public static void writeState(File file, byte b) throws IOException {
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
            try {
                randomAccessFile.seek(0L);
                randomAccessFile.write(b);
                randomAccessFile.setLength(randomAccessFile.getFilePointer());
                randomAccessFile.getFD().sync();
                randomAccessFile.close();
            } catch (Throwable th) {
                try {
                    randomAccessFile.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (SyncFailedException e) {
            Log.w("fb-UnpackingSoSource", "state file sync failed", e);
        }
    }
}
