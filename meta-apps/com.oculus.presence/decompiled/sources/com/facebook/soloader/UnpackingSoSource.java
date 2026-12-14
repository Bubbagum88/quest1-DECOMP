package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.Context;
import android.os.Parcel;
import android.os.StrictMode;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import java.io.Closeable;
import java.io.DataInput;
import java.io.DataOutput;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.io.SyncFailedException;
import java.util.Arrays;
import java.util.Map;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public abstract class UnpackingSoSource extends DirectorySoSource {
    public static final String DEPS_FILE_NAME = "dso_deps";
    public static final String INSTANCE_LOCK_FILE_NAME = "dso_instance_lock";
    public static final String LOCK_FILE_NAME = "dso_lock";
    public static final String MANIFEST_FILE_NAME = "dso_manifest";
    public static final byte MANIFEST_VERSION = 1;
    public static final byte STATE_CLEAN = 1;
    public static final byte STATE_DIRTY = 0;
    public static final String STATE_FILE_NAME = "dso_state";
    public static final String TAG = "fb-UnpackingSoSource";
    public String[] mAbis;
    public final Context mContext;
    public String mCorruptedLib;
    public FileLocker mInstanceLock;
    public final Map mLibsBeingLoaded;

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

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r0v11, types: [java.io.File] */
        /* JADX WARN: Type inference failed for: r0v13, types: [com.facebook.soloader.UnpackingSoSource$DsoManifest] */
        /* JADX WARN: Type inference failed for: r0v4, types: [java.io.File] */
        /* JADX WARN: Type inference failed for: r0v5, types: [java.lang.Throwable] */
        /* JADX WARN: Type inference failed for: r0v8, types: [long] */
        /* JADX WARN: Type inference failed for: r2v0, types: [java.io.RandomAccessFile] */
        @Override // java.lang.Runnable
        public void run() {
            try {
                try {
                    ?? r0 = this.val$depsFileName;
                    ?? randomAccessFile = new RandomAccessFile((File) r0, "rw");
                    try {
                        try {
                            randomAccessFile.write(this.val$deps);
                            r0 = randomAccessFile.getFilePointer();
                            randomAccessFile.setLength(r0);
                            randomAccessFile.close();
                            r0 = AnonymousClass001.A0g(UnpackingSoSource.this.soDirectory, UnpackingSoSource.MANIFEST_FILE_NAME);
                            RandomAccessFile randomAccessFile2 = new RandomAccessFile((File) r0, "rw");
                            try {
                                r0 = this.val$manifest;
                                r0.write(randomAccessFile2);
                                randomAccessFile2.close();
                                SysUtil.fsyncRecursive(UnpackingSoSource.this.soDirectory);
                                UnpackingSoSource.writeState(this.val$stateFileName, (byte) 1);
                            } catch (Throwable th) {
                                randomAccessFile2.close();
                                throw th;
                            }
                        } catch (Throwable th2) {
                            randomAccessFile.close();
                            throw th2;
                        }
                    } catch (Throwable unused) {
                        throw r0;
                    }
                } catch (IOException e) {
                    if (!this.val$quietly.booleanValue()) {
                        throw new RuntimeException(e);
                    }
                }
            } finally {
                this.val$lock.close();
            }
        }
    }

    public interface InputDso extends Closeable {
        int available();

        Dso getDso();

        String getFileName();

        InputStream getStream();

        void write(DataOutput dataOutput, byte[] bArr);
    }

    public abstract class InputDsoIterator implements Closeable {
        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }

        public abstract boolean hasNext();

        public abstract InputDso next();
    }

    public class InputDsoStream implements InputDso {
        public final InputStream content;
        public final Dso dso;

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public int available() {
            return this.content.available();
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            this.content.close();
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public String getFileName() {
            return this.dso.name;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public void write(DataOutput dataOutput, byte[] bArr) {
            SysUtil.copyBytes(dataOutput, this.content, IntCompanionObject.MAX_VALUE, bArr);
        }

        public InputDsoStream(Dso dso, InputStream inputStream) {
            this.dso = dso;
            this.content = inputStream;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public Dso getDso() {
            return this.dso;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.InputDso
        public InputStream getStream() {
            return this.content;
        }
    }

    public abstract class Unpacker implements Closeable {
        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }

        public abstract DsoManifest getDsoManifest();

        public abstract InputDsoIterator openDsoIterator();
    }

    public String getSoNameFromFileName(String str) {
        return str;
    }

    public abstract Unpacker makeUnpacker(byte b);

    /* JADX WARN: Code restructure failed: missing block: B:52:0x004f, code lost:
    
        if (r0 != 0) goto L19;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v0, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v16 */
    /* JADX WARN: Type inference failed for: r0v19 */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v20 */
    /* JADX WARN: Type inference failed for: r0v21 */
    /* JADX WARN: Type inference failed for: r0v3 */
    /* JADX WARN: Type inference failed for: r0v4, types: [java.lang.String] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean refreshLocked(com.facebook.soloader.FileLocker r15, int r16, byte[] r17) {
        /*
            r14 = this;
            r7 = r14
            java.io.File r1 = r14.soDirectory
            java.lang.String r0 = "dso_state"
            java.io.File r11 = X.AnonymousClass001.A0g(r1, r0)
            java.lang.String r3 = "rw"
            java.io.RandomAccessFile r1 = new java.io.RandomAccessFile
            r1.<init>(r11, r3)
            r2 = 1
            r5 = 0
            byte r6 = r1.readByte()     // Catch: java.lang.Throwable -> L19 java.io.EOFException -> L1f
            if (r6 == r2) goto L20
            goto L1f
        L19:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> Lb3
            goto Lb3
        L1f:
            r6 = 0
        L20:
            r1.close()
            java.io.File r1 = r14.soDirectory
            java.lang.String r0 = "dso_deps"
            java.io.File r8 = X.AnonymousClass001.A0g(r1, r0)
            r10 = 0
            java.io.RandomAccessFile r4 = new java.io.RandomAccessFile
            r4.<init>(r8, r3)
            long r0 = r4.length()     // Catch: java.lang.Throwable -> Lae
            int r3 = (int) r0     // Catch: java.lang.Throwable -> Lae
            byte[] r1 = new byte[r3]     // Catch: java.lang.Throwable -> Lae
            int r0 = r4.read(r1)     // Catch: java.lang.Throwable -> Lae
            if (r0 == r3) goto L3f
            r6 = 0
        L3f:
            r9 = r17
            boolean r0 = java.util.Arrays.equals(r1, r9)     // Catch: java.lang.Throwable -> Lae
            r0 = r0 ^ 1
            if (r0 == 0) goto L4b
            r6 = 0
            goto L51
        L4b:
            if (r6 == 0) goto L51
            r0 = r16 & 2
            if (r0 == 0) goto L6b
        L51:
            writeState(r11, r5)     // Catch: java.lang.Throwable -> Lae
            com.facebook.soloader.UnpackingSoSource$Unpacker r3 = r14.makeUnpacker(r6)     // Catch: java.lang.Throwable -> Lae
            com.facebook.soloader.UnpackingSoSource$DsoManifest r10 = r3.getDsoManifest()     // Catch: java.lang.Throwable -> La7
            com.facebook.soloader.UnpackingSoSource$InputDsoIterator r1 = r3.openDsoIterator()     // Catch: java.lang.Throwable -> La7
            r14.regenerate(r6, r10, r1)     // Catch: java.lang.Throwable -> La0
            if (r1 == 0) goto L68
            r1.close()     // Catch: java.lang.Throwable -> La7
        L68:
            r3.close()     // Catch: java.lang.Throwable -> Lae
        L6b:
            r4.close()
            if (r10 != 0) goto L71
            return r5
        L71:
            r0 = r16 & 4
            if (r0 != 0) goto L9b
            java.lang.Boolean r13 = java.lang.Boolean.valueOf(r5)
            com.facebook.soloader.UnpackingSoSource$1 r6 = new com.facebook.soloader.UnpackingSoSource$1
            r12 = r15
            r6.<init>(r8, r9, r10, r11, r12, r13)
            r0 = r16 & 1
            if (r0 == 0) goto L9c
            java.lang.String r3 = "SoSync:"
            java.io.File r0 = r14.soDirectory
            java.lang.String r1 = r0.getName()
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r3)
            java.lang.String r1 = X.AnonymousClass000.A0k(r1, r0)
            java.lang.Thread r0 = new java.lang.Thread
            r0.<init>(r6, r1)
            r0.start()
        L9b:
            return r2
        L9c:
            r6.run()
            return r2
        La0:
            r0 = move-exception
            if (r1 == 0) goto La6
            r1.close()     // Catch: java.lang.Throwable -> La6
        La6:
            throw r0     // Catch: java.lang.Throwable -> La7
        La7:
            r0 = move-exception
            if (r3 == 0) goto Lad
            r3.close()     // Catch: java.lang.Throwable -> Lad
        Lad:
            throw r0     // Catch: java.lang.Throwable -> Lae
        Lae:
            r0 = move-exception
            r4.close()     // Catch: java.lang.Throwable -> Lb3
            throw r0
        Lb3:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.UnpackingSoSource.refreshLocked(com.facebook.soloader.FileLocker, int, byte[]):boolean");
    }

    public class Dso {
        public final String hash;
        public final String name;

        public Dso(String str, String str2) {
            this.name = str;
            this.hash = str2;
        }
    }

    public final class DsoManifest {
        public final Dso[] dsos;

        public final void write(DataOutput dataOutput) {
            dataOutput.writeByte(1);
            dataOutput.writeInt(this.dsos.length);
            int i = 0;
            while (true) {
                Dso[] dsoArr = this.dsos;
                if (i >= dsoArr.length) {
                    return;
                }
                dataOutput.writeUTF(dsoArr[i].name);
                dataOutput.writeUTF(this.dsos[i].hash);
                i++;
            }
        }

        public DsoManifest(Dso[] dsoArr) {
            this.dsos = dsoArr;
        }

        public static final DsoManifest read(DataInput dataInput) {
            String str;
            if (dataInput.readByte() == 1) {
                int readInt = dataInput.readInt();
                if (readInt >= 0) {
                    Dso[] dsoArr = new Dso[readInt];
                    for (int i = 0; i < readInt; i++) {
                        dsoArr[i] = new Dso(dataInput.readUTF(), dataInput.readUTF());
                    }
                    return new DsoManifest(dsoArr);
                }
                str = "illegal number of shared libraries";
            } else {
                str = "wrong dso manifest version";
            }
            throw AnonymousClass003.A0P(str);
        }
    }

    private Runnable createSyncer(FileLocker fileLocker, byte[] bArr, File file, File file2, DsoManifest dsoManifest, Boolean bool) {
        return new AnonymousClass1(file2, bArr, dsoManifest, file, fileLocker, bool);
    }

    private void deleteUnmentionedFiles(Dso[] dsoArr) {
        int i;
        String[] list = this.soDirectory.list();
        if (list == null) {
            throw AnonymousClass002.A0e(AnonymousClass000.A0j(this.soDirectory, AnonymousClass000.A0o("unable to list directory ")));
        }
        for (String str : list) {
            if (!str.equals(STATE_FILE_NAME) && !str.equals(LOCK_FILE_NAME) && !str.equals(INSTANCE_LOCK_FILE_NAME) && !str.equals(DEPS_FILE_NAME) && !str.equals(MANIFEST_FILE_NAME)) {
                while (true) {
                    if (i >= dsoArr.length) {
                        SysUtil.dumbDeleteRecursive(AnonymousClass001.A0g(this.soDirectory, str));
                        break;
                    }
                    i = dsoArr[i].name.equals(str) ? 0 : i + 1;
                }
            }
        }
    }

    private void extractDsoImpl(InputDso inputDso, byte[] bArr) {
        RandomAccessFile randomAccessFile;
        File A0g = AnonymousClass001.A0g(this.soDirectory, inputDso.getFileName());
        RandomAccessFile randomAccessFile2 = null;
        try {
            try {
                if (A0g.exists() && !A0g.setWritable(true)) {
                    StringBuilder A0z = AnonymousClass001.A0z();
                    A0z.append("error adding write permission to: ");
                    Log.w(TAG, AnonymousClass000.A0j(A0g, A0z));
                }
                try {
                    randomAccessFile = new RandomAccessFile(A0g, "rw");
                } catch (IOException e) {
                    StringBuilder A0z2 = AnonymousClass001.A0z();
                    A0z2.append("error overwriting ");
                    A0z2.append(A0g);
                    Log.w(TAG, AnonymousClass000.A0k(" trying to delete and start over", A0z2), e);
                    SysUtil.dumbDeleteRecursive(A0g);
                    randomAccessFile = new RandomAccessFile(A0g, "rw");
                }
                randomAccessFile2 = randomAccessFile;
                int available = inputDso.available();
                if (available > 1) {
                    SysUtil.LollipopSysdeps.fallocateIfSupported(randomAccessFile.getFD(), available);
                }
                inputDso.write(randomAccessFile, bArr);
                randomAccessFile.setLength(randomAccessFile.getFilePointer());
                if (!A0g.setExecutable(true, false)) {
                    StringBuilder A0z3 = AnonymousClass001.A0z();
                    A0z3.append("cannot make file executable: ");
                    throw AnonymousClass002.A0e(AnonymousClass000.A0j(A0g, A0z3));
                }
                if (!A0g.setWritable(false)) {
                    StringBuilder A0n = AnonymousClass000.A0n("error removing ");
                    A0n.append(A0g);
                    Log.w(TAG, AnonymousClass000.A0k(" write permission", A0n));
                }
                randomAccessFile.close();
            } catch (IOException e2) {
                SysUtil.dumbDeleteRecursive(A0g);
                throw e2;
            }
        } catch (Throwable th) {
            if (!A0g.setWritable(false)) {
                StringBuilder A0n2 = AnonymousClass000.A0n("error removing ");
                A0n2.append(A0g);
                Log.w(TAG, AnonymousClass000.A0k(" write permission", A0n2));
            }
            if (randomAccessFile2 != null) {
                randomAccessFile2.close();
            }
            throw th;
        }
    }

    private Object getLibraryLock(String str) {
        Object obj;
        synchronized (this.mLibsBeingLoaded) {
            obj = this.mLibsBeingLoaded.get(str);
            if (obj == null) {
                obj = AnonymousClass002.A0j();
                this.mLibsBeingLoaded.put(str, obj);
            }
        }
        return obj;
    }

    private void regenerate(byte b, DsoManifest dsoManifest, InputDsoIterator inputDsoIterator) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(AnonymousClass001.A0g(this.soDirectory, MANIFEST_FILE_NAME), "rw");
        DsoManifest dsoManifest2 = null;
        if (b == 1) {
            try {
                try {
                    dsoManifest2 = DsoManifest.read(randomAccessFile);
                } catch (Throwable th) {
                    try {
                        randomAccessFile.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Exception unused2) {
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
            while (true) {
                try {
                    if (i >= dsoManifest2.dsos.length) {
                        break;
                    }
                    String str = next.getDso().name;
                    Dso[] dsoArr = dsoManifest2.dsos;
                    if (dsoArr[i].name.equals(str) && dsoArr[i].hash.equals(next.getDso().hash)) {
                        z = false;
                        break;
                    }
                    i++;
                } catch (Throwable th2) {
                    if (next != null) {
                        try {
                            next.close();
                        } catch (Throwable unused3) {
                        }
                    }
                    throw th2;
                }
            }
            if (!AnonymousClass001.A0g(this.soDirectory, next.getFileName()).exists() || z) {
                extractDso(next, bArr);
            }
            next.close();
        }
        randomAccessFile.close();
    }

    public static void writeState(File file, byte b) {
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
            Log.w(TAG, "state file sync failed", e);
        }
    }

    public FileLocker getOrCreateLock(File file, boolean z) {
        return SysUtil.getOrCreateLockOnDir(this.soDirectory, file, z);
    }

    @Override // com.facebook.soloader.SoSource
    public String[] getSoSourceAbis() {
        String[] strArr = this.mAbis;
        return strArr == null ? SysUtil.MarshmallowSysdeps.getSupportedAbis() : strArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0069  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x006e  */
    @Override // com.facebook.soloader.SoSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void prepare(int r9) {
        /*
            r8 = this;
            java.io.File r0 = r8.soDirectory
            com.facebook.soloader.SysUtil.mkdirOrThrow(r0)
            java.io.File r0 = r8.soDirectory
            boolean r7 = r0.canWrite()
            r5 = 1
            r6 = 0
            java.lang.String r4 = " write permission"
            r3 = 0
            java.lang.String r2 = "fb-UnpackingSoSource"
            if (r7 != 0) goto L2b
            java.io.File r0 = r8.soDirectory     // Catch: java.lang.Throwable -> L65
            boolean r0 = r0.setWritable(r5)     // Catch: java.lang.Throwable -> L65
            if (r0 != 0) goto L2b
            java.lang.String r1 = "error adding "
            java.io.File r0 = r8.soDirectory     // Catch: java.lang.Throwable -> L65
            java.lang.String r0 = r0.getCanonicalPath()     // Catch: java.lang.Throwable -> L65
            java.lang.String r0 = X.C00170Hu.A0B(r1, r0, r4)     // Catch: java.lang.Throwable -> L65
            android.util.Log.w(r2, r0)     // Catch: java.lang.Throwable -> L65
        L2b:
            java.io.File r1 = r8.soDirectory     // Catch: java.lang.Throwable -> L65
            java.lang.String r0 = "dso_lock"
            java.io.File r1 = X.AnonymousClass001.A0g(r1, r0)     // Catch: java.lang.Throwable -> L65
            java.io.File r0 = r8.soDirectory     // Catch: java.lang.Throwable -> L65
            com.facebook.soloader.FileLocker r2 = com.facebook.soloader.SysUtil.getOrCreateLockOnDir(r0, r1, r5)     // Catch: java.lang.Throwable -> L65
            com.facebook.soloader.FileLocker r0 = r8.mInstanceLock     // Catch: java.lang.Throwable -> L63
            if (r0 != 0) goto L4d
            java.io.File r1 = r8.soDirectory     // Catch: java.lang.Throwable -> L63
            java.lang.String r0 = "dso_instance_lock"
            java.io.File r1 = X.AnonymousClass001.A0g(r1, r0)     // Catch: java.lang.Throwable -> L63
            java.io.File r0 = r8.soDirectory     // Catch: java.lang.Throwable -> L63
            com.facebook.soloader.FileLocker r0 = com.facebook.soloader.SysUtil.getOrCreateLockOnDir(r0, r1, r3)     // Catch: java.lang.Throwable -> L63
            r8.mInstanceLock = r0     // Catch: java.lang.Throwable -> L63
        L4d:
            byte[] r0 = r8.getDepsBlock()     // Catch: java.lang.Throwable -> L63
            boolean r0 = r8.refreshLocked(r2, r9, r0)     // Catch: java.lang.Throwable -> L63
            if (r0 == 0) goto L58
            r2 = r6
        L58:
            if (r7 != 0) goto L5d
            X.AnonymousClass001.A1J(r8)
        L5d:
            if (r2 == 0) goto L62
            r2.close()
        L62:
            return
        L63:
            r0 = move-exception
            goto L67
        L65:
            r0 = move-exception
            r2 = r6
        L67:
            if (r7 != 0) goto L6c
            X.AnonymousClass001.A1J(r8)
        L6c:
            if (r2 == 0) goto L71
            r2.close()
        L71:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.UnpackingSoSource.prepare(int):void");
    }

    public void setSoSourceAbis(String[] strArr) {
        this.mAbis = strArr;
    }

    public UnpackingSoSource(Context context, String str) {
        super(getSoStorePath(context, str), 1);
        this.mLibsBeingLoaded = AnonymousClass001.A11();
        this.mContext = context;
    }

    private void extractDso(InputDso inputDso, byte[] bArr) {
        inputDso.getDso();
        try {
            if (this.soDirectory.setWritable(true)) {
                extractDsoImpl(inputDso, bArr);
            } else {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("cannot make directory writable for us: ");
                throw AnonymousClass002.A0e(AnonymousClass000.A0j(this.soDirectory, A0z));
            }
        } finally {
            AnonymousClass001.A1J(this);
        }
    }

    public static File getSoStorePath(Context context, String str) {
        return AnonymousClass002.A0d(C00170Hu.A0B(context.getApplicationInfo().dataDir, "/", str));
    }

    public boolean depsChanged(byte[] bArr, byte[] bArr2) {
        return !Arrays.equals(bArr, bArr2);
    }

    public byte[] getDepsBlock() {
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

    @Override // com.facebook.soloader.DirectorySoSource, com.facebook.soloader.SoSource
    public String getLibraryPath(String str) {
        File soFileByName = getSoFileByName(str);
        if (soFileByName == null) {
            return null;
        }
        return soFileByName.getCanonicalPath();
    }

    @Override // com.facebook.soloader.DirectorySoSource, com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        int loadLibraryFrom;
        synchronized (getLibraryLock(str)) {
            loadLibraryFrom = loadLibraryFrom(str, i, this.soDirectory, threadPolicy);
        }
        return loadLibraryFrom;
    }

    public UnpackingSoSource(Context context, File file) {
        super(file, 1);
        this.mLibsBeingLoaded = AnonymousClass001.A11();
        this.mContext = context;
    }

    public synchronized void prepare(String str) {
        synchronized (getLibraryLock(str)) {
            this.mCorruptedLib = str;
            prepare(2);
        }
    }
}
