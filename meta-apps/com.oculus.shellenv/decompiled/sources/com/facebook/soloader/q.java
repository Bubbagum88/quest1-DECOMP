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

/* loaded from: classes.dex */
public abstract class q extends com.facebook.soloader.d {
    private j b;
    private final Map c;
    protected final Context d;
    protected String e;

    public static class a {
        public final String c;
        public final String d;

        public a(String str, String str2) {
            this.c = str;
            this.d = str2;
        }
    }

    public static final class b {

        /* renamed from: a, reason: collision with root package name */
        public final a[] f71a;

        public b(a[] aVarArr) {
            this.f71a = aVarArr;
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
            dataOutput.writeInt(this.f71a.length);
            int i = 0;
            while (true) {
                a[] aVarArr = this.f71a;
                if (i >= aVarArr.length) {
                    return;
                }
                dataOutput.writeUTF(aVarArr[i].c);
                dataOutput.writeUTF(this.f71a[i].d);
                i++;
            }
        }
    }

    public interface c extends Closeable {
        a a();

        void a(DataOutput dataOutput, byte[] bArr);

        String b();

        int c();
    }

    public static abstract class d implements Closeable {
        protected d() {
        }

        public abstract boolean a();

        public abstract c b();

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }
    }

    public static class e implements c {

        /* renamed from: a, reason: collision with root package name */
        private final a f72a;
        private final InputStream b;

        public e(a aVar, InputStream inputStream) {
            this.f72a = aVar;
            this.b = inputStream;
        }

        @Override // com.facebook.soloader.q.c
        public final a a() {
            return this.f72a;
        }

        @Override // com.facebook.soloader.q.c
        public final void a(DataOutput dataOutput, byte[] bArr) {
            int read;
            InputStream inputStream = this.b;
            int i = 0;
            while (i < Integer.MAX_VALUE && (read = inputStream.read(bArr, 0, Math.min(bArr.length, Integer.MAX_VALUE - i))) != -1) {
                dataOutput.write(bArr, 0, read);
                i += read;
            }
        }

        @Override // com.facebook.soloader.q.c
        public final String b() {
            return this.f72a.c;
        }

        @Override // com.facebook.soloader.q.c
        public final int c() {
            return this.b.available();
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            this.b.close();
        }
    }

    public static abstract class f implements Closeable {
        protected f() {
        }

        public abstract b a();

        public abstract d b();

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }
    }

    protected q(Context context, String str) {
        super(a(context, str), 1);
        this.c = new HashMap();
        this.d = context;
    }

    private j a(File file, boolean z) {
        return SysUtil.a(this.f57a, file, z);
    }

    public static File a(Context context, String str) {
        return new File(context.getApplicationInfo().dataDir + "/" + str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x005c A[Catch: all -> 0x0034, TRY_LEAVE, TryCatch #11 {all -> 0x0034, blocks: (B:139:0x002f, B:6:0x0042, B:7:0x0049, B:8:0x0056, B:10:0x005c, B:66:0x020e, B:123:0x0218, B:143:0x0039, B:14:0x0064, B:16:0x0069, B:18:0x007b, B:22:0x008e, B:26:0x0091, B:30:0x00a5, B:63:0x0163, B:65:0x016b, B:72:0x01ec, B:74:0x01f4, B:75:0x020c), top: B:138:0x002f, inners: #3, #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0042 A[Catch: all -> 0x0034, TryCatch #11 {all -> 0x0034, blocks: (B:139:0x002f, B:6:0x0042, B:7:0x0049, B:8:0x0056, B:10:0x005c, B:66:0x020e, B:123:0x0218, B:143:0x0039, B:14:0x0064, B:16:0x0069, B:18:0x007b, B:22:0x008e, B:26:0x0091, B:30:0x00a5, B:63:0x0163, B:65:0x016b, B:72:0x01ec, B:74:0x01f4, B:75:0x020c), top: B:138:0x002f, inners: #3, #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:95:0x01bd A[Catch: all -> 0x01eb, TryCatch #5 {all -> 0x01eb, blocks: (B:32:0x00bc, B:34:0x00c4, B:61:0x015a, B:62:0x0160, B:93:0x01b7, B:95:0x01bd, B:97:0x01d1, B:98:0x01d4, B:116:0x01d5, B:117:0x01ea), top: B:31:0x00bc }] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x01d1 A[Catch: all -> 0x01eb, TryCatch #5 {all -> 0x01eb, blocks: (B:32:0x00bc, B:34:0x00c4, B:61:0x015a, B:62:0x0160, B:93:0x01b7, B:95:0x01bd, B:97:0x01d1, B:98:0x01d4, B:116:0x01d5, B:117:0x01ea), top: B:31:0x00bc }] */
    /* JADX WARN: Type inference failed for: r8v0 */
    /* JADX WARN: Type inference failed for: r8v1, types: [boolean] */
    /* JADX WARN: Type inference failed for: r8v2 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void a(byte r18, com.facebook.soloader.q.b r19, com.facebook.soloader.q.d r20) {
        /*
            Method dump skipped, instructions count: 565
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.q.a(byte, com.facebook.soloader.q$b, com.facebook.soloader.q$d):void");
    }

    private void a(a[] aVarArr) {
        String[] list = this.f57a.list();
        if (list == null) {
            throw new IOException("unable to list directory " + this.f57a);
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
                    File file = new File(this.f57a, str);
                    new StringBuilder("deleting unaccounted-for file ").append(file);
                    SysUtil.a(file);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0080 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0081  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean a(com.facebook.soloader.j r12, int r13, byte[] r14) {
        /*
            r11 = this;
            java.io.File r5 = new java.io.File
            java.io.File r0 = r11.f57a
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
            java.io.File r4 = r11.f57a     // Catch: java.lang.Throwable -> L2a java.io.EOFException -> L2f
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
            java.io.File r0 = r11.f57a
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
            b(r5, r2)     // Catch: java.lang.Throwable -> Lc3
            com.facebook.soloader.q$f r0 = r11.a()     // Catch: java.lang.Throwable -> Lc3
            com.facebook.soloader.q$b r1 = r0.a()     // Catch: java.lang.Throwable -> Lbe
            com.facebook.soloader.q$d r7 = r0.b()     // Catch: java.lang.Throwable -> Lbe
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
            com.facebook.soloader.r r10 = new com.facebook.soloader.r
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
            java.io.File r14 = r11.f57a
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
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.q.a(com.facebook.soloader.j, int, byte[]):boolean");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void b(File file, byte b2) {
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

    private Object c(String str) {
        Object obj;
        synchronized (this.c) {
            obj = this.c.get(str);
            if (obj == null) {
                obj = new Object();
                this.c.put(str, obj);
            }
        }
        return obj;
    }

    @Override // com.facebook.soloader.d, com.facebook.soloader.p
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        int a2;
        synchronized (c(str)) {
            a2 = a(str, i, this.f57a, threadPolicy);
        }
        return a2;
    }

    protected abstract f a();

    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    @Override // com.facebook.soloader.p
    protected final void a(
    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r14v0 ??
        	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:238)
        	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:223)
        	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:168)
        	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:401)
        	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
        	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
        	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:184)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
        	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
        */

    protected final synchronized void b(String str) {
        synchronized (c(str)) {
            this.e = str;
            a(2);
        }
    }

    protected byte[] b() {
        Parcel obtain = Parcel.obtain();
        f a2 = a();
        try {
            a[] aVarArr = a2.a().f71a;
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
}
