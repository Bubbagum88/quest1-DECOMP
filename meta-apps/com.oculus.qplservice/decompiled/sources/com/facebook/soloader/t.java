package com.facebook.soloader;

import android.content.Context;
import android.os.Parcel;
import android.os.StrictMode;
import android.util.Log;
import java.io.Closeable;
import java.io.DataInput;
import java.io.DataOutput;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.io.SyncFailedException;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

/* compiled from: UnpackingSoSource.java */
/* loaded from: classes.dex */
public abstract class t extends com.facebook.soloader.e {
    private final Map<String, Object> a;
    protected final Context g;

    @Nullable
    protected String h;

    @Nullable
    protected k i;

    @Nullable
    String[] j;

    /* compiled from: UnpackingSoSource.java */
    protected interface c extends Closeable {
        a a();

        void a(DataOutput dataOutput, byte[] bArr);

        String b();

        int c();
    }

    protected abstract f a();

    protected t(Context context, String str) {
        super(a(context, str), 1);
        this.a = new HashMap();
        this.g = context;
    }

    public static File a(Context context, String str) {
        return new File(context.getApplicationInfo().dataDir + "/" + str);
    }

    /* compiled from: UnpackingSoSource.java */
    public static class a {
        public final String c;
        public final String d;

        public a(String str, String str2) {
            this.c = str;
            this.d = str2;
        }
    }

    /* compiled from: UnpackingSoSource.java */
    public static final class b {
        public final a[] a;

        public b(a[] aVarArr) {
            this.a = aVarArr;
        }

        static final b a(DataInput dataInput) {
            if (dataInput.readByte() != 1) {
                throw new RuntimeException("wrong dso manifest version");
            }
            int readInt = dataInput.readInt();
            if (readInt < 0) {
                throw new RuntimeException("illegal number of shared libraries");
            }
            a[] aVarArr = new a[readInt];
            for (int i = 0; i < readInt; i++) {
                aVarArr[i] = new a(dataInput.readUTF(), dataInput.readUTF());
            }
            return new b(aVarArr);
        }

        public final void a(DataOutput dataOutput) {
            dataOutput.writeByte(1);
            dataOutput.writeInt(this.a.length);
            int i = 0;
            while (true) {
                a[] aVarArr = this.a;
                if (i >= aVarArr.length) {
                    return;
                }
                dataOutput.writeUTF(aVarArr[i].c);
                dataOutput.writeUTF(this.a[i].d);
                i++;
            }
        }
    }

    /* compiled from: UnpackingSoSource.java */
    public static class e implements c {
        private final a a;
        private final InputStream b;

        public e(a aVar, InputStream inputStream) {
            this.a = aVar;
            this.b = inputStream;
        }

        @Override // com.facebook.soloader.t.c
        public final void a(DataOutput dataOutput, byte[] bArr) {
            int read;
            InputStream inputStream = this.b;
            int i = 0;
            while (i < Integer.MAX_VALUE && (read = inputStream.read(bArr, 0, Math.min(32768, Integer.MAX_VALUE - i))) != -1) {
                dataOutput.write(bArr, 0, read);
                i += read;
            }
        }

        @Override // com.facebook.soloader.t.c
        public final a a() {
            return this.a;
        }

        @Override // com.facebook.soloader.t.c
        public final String b() {
            return this.a.c;
        }

        @Override // com.facebook.soloader.t.c
        public final int c() {
            return this.b.available();
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            this.b.close();
        }
    }

    /* compiled from: UnpackingSoSource.java */
    protected static abstract class d implements Closeable {
        public abstract boolean a();

        @Nullable
        public abstract c b();

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }

        protected d() {
        }
    }

    /* compiled from: UnpackingSoSource.java */
    protected static abstract class f implements Closeable {
        public abstract b a();

        public abstract d b();

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }

        protected f() {
        }
    }

    static void a(File file, byte b2) {
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
            try {
                randomAccessFile.seek(0L);
                randomAccessFile.write(b2);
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
        } catch (SyncFailedException e2) {
            Log.w("fb-UnpackingSoSource", "state file sync failed", e2);
        }
    }

    private void a(a[] aVarArr) {
        String[] list = this.b.list();
        if (list == null) {
            throw new IOException("unable to list directory " + this.b);
        }
        for (String str : list) {
            if (!str.equals("dso_state") && !str.equals("dso_lock") && !str.equals("dso_instance_lock") && !str.equals("dso_deps") && !str.equals("dso_manifest")) {
                boolean z = false;
                for (int i = 0; !z && i < aVarArr.length; i++) {
                    if (aVarArr[i].c.equals(str)) {
                        z = true;
                    }
                }
                if (!z) {
                    File file = new File(this.b, str);
                    new StringBuilder("deleting unaccounted-for file ").append(file);
                    SysUtil.a(file);
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0055 A[Catch: all -> 0x0034, TRY_LEAVE, TryCatch #3 {all -> 0x0034, blocks: (B:117:0x002f, B:6:0x003b, B:7:0x0042, B:8:0x004f, B:10:0x0055, B:97:0x01df, B:102:0x01e9, B:14:0x005d, B:16:0x0062, B:18:0x0074, B:22:0x0087, B:26:0x008a, B:30:0x009e, B:56:0x0142, B:58:0x014b, B:92:0x01bc, B:94:0x01c5, B:95:0x01dd), top: B:116:0x002f, inners: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x003b A[Catch: all -> 0x0034, TRY_ENTER, TryCatch #3 {all -> 0x0034, blocks: (B:117:0x002f, B:6:0x003b, B:7:0x0042, B:8:0x004f, B:10:0x0055, B:97:0x01df, B:102:0x01e9, B:14:0x005d, B:16:0x0062, B:18:0x0074, B:22:0x0087, B:26:0x008a, B:30:0x009e, B:56:0x0142, B:58:0x014b, B:92:0x01bc, B:94:0x01c5, B:95:0x01dd), top: B:116:0x002f, inners: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x018d A[Catch: all -> 0x01bb, TryCatch #10 {all -> 0x01bb, blocks: (B:32:0x00ae, B:34:0x00b6, B:52:0x0127, B:54:0x012d, B:55:0x013f, B:73:0x0187, B:75:0x018d, B:77:0x01a1, B:78:0x01a4, B:89:0x01a5, B:90:0x01ba), top: B:31:0x00ae, outer: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x01a1 A[Catch: all -> 0x01bb, TryCatch #10 {all -> 0x01bb, blocks: (B:32:0x00ae, B:34:0x00b6, B:52:0x0127, B:54:0x012d, B:55:0x013f, B:73:0x0187, B:75:0x018d, B:77:0x01a1, B:78:0x01a4, B:89:0x01a5, B:90:0x01ba), top: B:31:0x00ae, outer: #5 }] */
    /* JADX WARN: Type inference failed for: r8v0 */
    /* JADX WARN: Type inference failed for: r8v1, types: [boolean] */
    /* JADX WARN: Type inference failed for: r8v2 */
    /* JADX WARN: Type inference failed for: r8v3 */
    /* JADX WARN: Type inference failed for: r8v4 */
    /* JADX WARN: Type inference failed for: r8v5 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void a(byte r17, com.facebook.soloader.t.b r18, com.facebook.soloader.t.d r19) {
        /*
            Method dump skipped, instructions count: 518
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.t.a(byte, com.facebook.soloader.t$b, com.facebook.soloader.t$d):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0080 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0081  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean a(com.facebook.soloader.k r12, int r13, byte[] r14) {
        /*
            r11 = this;
            java.io.File r5 = new java.io.File
            java.io.File r0 = r11.b
            java.lang.String r1 = "dso_state"
            r5.<init>(r0, r1)
            java.io.RandomAccessFile r0 = new java.io.RandomAccessFile
            java.lang.String r1 = "rw"
            r0.<init>(r5, r1)
            r8 = 1
            r2 = 0
            byte r3 = r0.readByte()     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
            if (r3 == r8) goto L30
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
            java.lang.String r4 = "dso store "
            r3.<init>(r4)     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
            java.io.File r4 = r11.b     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
            r3.append(r4)     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
            java.lang.String r4 = " regeneration interrupted: wiping clean"
            r3.append(r4)     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
            goto L2f
        L2a:
            r12 = move-exception
            r0.close()     // Catch: java.lang.Throwable -> L2e
        L2e:
            throw r12
        L2f:
            r3 = 0
        L30:
            r0.close()
            java.io.File r4 = new java.io.File
            java.io.File r0 = r11.b
            java.lang.String r6 = "dso_deps"
            r4.<init>(r0, r6)
            r0 = 0
            java.io.RandomAccessFile r6 = new java.io.RandomAccessFile
            r6.<init>(r4, r1)
            long r9 = r6.length()     // Catch: java.lang.Throwable -> Lc3
            int r1 = (int) r9     // Catch: java.lang.Throwable -> Lc3
            byte[] r1 = new byte[r1]     // Catch: java.lang.Throwable -> Lc3
            int r7 = r6.read(r1)     // Catch: java.lang.Throwable -> Lc3
            int r9 = r1.length     // Catch: java.lang.Throwable -> Lc3
            if (r7 == r9) goto L51
            r3 = 0
        L51:
            boolean r1 = java.util.Arrays.equals(r1, r14)     // Catch: java.lang.Throwable -> Lc3
            r1 = r1 ^ r8
            if (r1 == 0) goto L59
            r3 = 0
        L59:
            if (r3 == 0) goto L62
            r1 = r13 & 2
            if (r1 == 0) goto L60
            goto L62
        L60:
            r7 = r0
            goto L7b
        L62:
            a(r5, r2)     // Catch: java.lang.Throwable -> Lc3
            com.facebook.soloader.t$f r0 = r11.a()     // Catch: java.lang.Throwable -> Lc3
            com.facebook.soloader.t$b r1 = r0.a()     // Catch: java.lang.Throwable -> Lbe
            com.facebook.soloader.t$d r7 = r0.b()     // Catch: java.lang.Throwable -> Lbe
            r11.a(r3, r1, r7)     // Catch: java.lang.Throwable -> Lb9
            r7.close()     // Catch: java.lang.Throwable -> Lbe
            r0.close()     // Catch: java.lang.Throwable -> Lc3
            r7 = r1
        L7b:
            r6.close()
            if (r7 != 0) goto L81
            return r2
        L81:
            r0 = r13 & 4
            if (r0 == 0) goto L86
            return r8
        L86:
            java.lang.Boolean r9 = java.lang.Boolean.FALSE
            com.facebook.soloader.u r10 = new com.facebook.soloader.u
            r0 = r10
            r1 = r11
            r2 = r4
            r3 = r14
            r4 = r7
            r6 = r12
            r7 = r9
            r0.<init>(r1, r2, r3, r4, r5, r6, r7)
            r12 = r13 & 1
            if (r12 == 0) goto Lb5
            java.lang.Thread r12 = new java.lang.Thread
            java.lang.StringBuilder r13 = new java.lang.StringBuilder
            java.lang.String r14 = "SoSync:"
            r13.<init>(r14)
            java.io.File r14 = r11.b
            java.lang.String r14 = r14.getName()
            r13.append(r14)
            java.lang.String r13 = r13.toString()
            r12.<init>(r10, r13)
            r12.start()
            goto Lb8
        Lb5:
            r10.run()
        Lb8:
            return r8
        Lb9:
            r12 = move-exception
            r7.close()     // Catch: java.lang.Throwable -> Lbd
        Lbd:
            throw r12     // Catch: java.lang.Throwable -> Lbe
        Lbe:
            r12 = move-exception
            r0.close()     // Catch: java.lang.Throwable -> Lc2
        Lc2:
            throw r12     // Catch: java.lang.Throwable -> Lc3
        Lc3:
            r12 = move-exception
            r6.close()     // Catch: java.lang.Throwable -> Lc7
        Lc7:
            throw r12
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.t.a(com.facebook.soloader.k, int, byte[]):boolean");
    }

    protected byte[] b() {
        Parcel obtain = Parcel.obtain();
        f a2 = a();
        try {
            a[] aVarArr = a2.a().a;
            obtain.writeByte((byte) 1);
            obtain.writeInt(aVarArr.length);
            for (int i = 0; i < aVarArr.length; i++) {
                obtain.writeString(aVarArr[i].c);
                obtain.writeString(aVarArr[i].d);
            }
            a2.close();
            byte[] marshall = obtain.marshall();
            obtain.recycle();
            return marshall;
        } catch (Throwable th) {
            try {
                a2.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    @Nullable
    private k a(File file, boolean z) {
        return SysUtil.a(this.b, file, z);
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x0104  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0112  */
    @Override // com.facebook.soloader.r
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected final void a(int r14) {
        /*
            Method dump skipped, instructions count: 288
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.t.a(int):void");
    }

    private Object c(String str) {
        Object obj;
        synchronized (this.a) {
            obj = this.a.get(str);
            if (obj == null) {
                obj = new Object();
                this.a.put(str, obj);
            }
        }
        return obj;
    }

    protected final synchronized void b(String str) {
        synchronized (c(str)) {
            this.h = str;
            a(2);
        }
    }

    @Override // com.facebook.soloader.e, com.facebook.soloader.r
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        int a2;
        synchronized (c(str)) {
            a2 = a(str, i, this.b, threadPolicy);
        }
        return a2;
    }
}
