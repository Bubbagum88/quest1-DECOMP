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
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class s extends com.facebook.soloader.e {
    private final Map a;
    protected final Context g;
    protected String h;
    protected k i;
    String[] j;

    public static class a {
        public final String c;
        public final String d;

        public a(String str, String str2) {
            this.c = str;
            this.d = str2;
        }
    }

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

    protected interface c extends Closeable {
        a a();

        void a(DataOutput dataOutput, byte[] bArr);

        String b();

        int c();
    }

    protected static abstract class d implements Closeable {
        protected d() {
        }

        public abstract boolean a();

        public abstract c b();

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }
    }

    public static class e implements c {
        private final a a;
        private final InputStream b;

        public e(a aVar, InputStream inputStream) {
            this.a = aVar;
            this.b = inputStream;
        }

        @Override // com.facebook.soloader.s.c
        public final a a() {
            return this.a;
        }

        @Override // com.facebook.soloader.s.c
        public final void a(DataOutput dataOutput, byte[] bArr) {
            int read;
            InputStream inputStream = this.b;
            int i = 0;
            while (i < Integer.MAX_VALUE && (read = inputStream.read(bArr, 0, Math.min(bArr.length, Integer.MAX_VALUE - i))) != -1) {
                dataOutput.write(bArr, 0, read);
                i += read;
            }
        }

        @Override // com.facebook.soloader.s.c
        public final String b() {
            return this.a.c;
        }

        @Override // com.facebook.soloader.s.c
        public final int c() {
            return this.b.available();
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            this.b.close();
        }
    }

    protected static abstract class f implements Closeable {
        protected f() {
        }

        public abstract b a();

        public abstract d b();

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
        }
    }

    protected s(Context context, String str) {
        super(a(context, str), 1);
        this.a = new HashMap();
        this.g = context;
    }

    private k a(File file, boolean z) {
        return SysUtil.a(this.b, file, z);
    }

    public static File a(Context context, String str) {
        return new File(context.getApplicationInfo().dataDir + "/" + str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0063 A[Catch: all -> 0x003b, TRY_LEAVE, TryCatch #10 {all -> 0x003b, blocks: (B:117:0x0036, B:6:0x0049, B:7:0x0050, B:8:0x005d, B:10:0x0063, B:97:0x01fc, B:102:0x0206, B:121:0x0040, B:14:0x006b, B:16:0x0070, B:18:0x0082, B:22:0x0095, B:26:0x0098, B:30:0x00ac, B:56:0x015b, B:58:0x0164, B:92:0x01d9, B:94:0x01e2, B:95:0x01fa, B:32:0x00c3, B:34:0x00cb, B:52:0x0140, B:54:0x0146, B:55:0x0158, B:73:0x01a4, B:75:0x01aa, B:77:0x01be, B:78:0x01c1, B:89:0x01c2, B:90:0x01d7), top: B:116:0x0036, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0049 A[Catch: all -> 0x003b, TryCatch #10 {all -> 0x003b, blocks: (B:117:0x0036, B:6:0x0049, B:7:0x0050, B:8:0x005d, B:10:0x0063, B:97:0x01fc, B:102:0x0206, B:121:0x0040, B:14:0x006b, B:16:0x0070, B:18:0x0082, B:22:0x0095, B:26:0x0098, B:30:0x00ac, B:56:0x015b, B:58:0x0164, B:92:0x01d9, B:94:0x01e2, B:95:0x01fa, B:32:0x00c3, B:34:0x00cb, B:52:0x0140, B:54:0x0146, B:55:0x0158, B:73:0x01a4, B:75:0x01aa, B:77:0x01be, B:78:0x01c1, B:89:0x01c2, B:90:0x01d7), top: B:116:0x0036, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x01aa A[Catch: all -> 0x01d8, TryCatch #9 {all -> 0x01d8, blocks: (B:32:0x00c3, B:34:0x00cb, B:52:0x0140, B:54:0x0146, B:55:0x0158, B:73:0x01a4, B:75:0x01aa, B:77:0x01be, B:78:0x01c1, B:89:0x01c2, B:90:0x01d7), top: B:31:0x00c3, outer: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:77:0x01be A[Catch: all -> 0x01d8, TryCatch #9 {all -> 0x01d8, blocks: (B:32:0x00c3, B:34:0x00cb, B:52:0x0140, B:54:0x0146, B:55:0x0158, B:73:0x01a4, B:75:0x01aa, B:77:0x01be, B:78:0x01c1, B:89:0x01c2, B:90:0x01d7), top: B:31:0x00c3, outer: #3 }] */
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
    private void a(byte r17, com.facebook.soloader.s.b r18, com.facebook.soloader.s.d r19) {
        /*
            Method dump skipped, instructions count: 554
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.s.a(byte, com.facebook.soloader.s$b, com.facebook.soloader.s$d):void");
    }

    static void a(File file, byte b2) {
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
                    Log.v("fb-UnpackingSoSource", "deleting unaccounted-for file " + file);
                    SysUtil.a(file);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0098 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0099  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean a(com.facebook.soloader.k r12, int r13, byte[] r14) {
        /*
            Method dump skipped, instructions count: 218
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.s.a(com.facebook.soloader.k, int, byte[]):boolean");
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

    @Override // com.facebook.soloader.e, com.facebook.soloader.q
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        int a2;
        synchronized (c(str)) {
            a2 = a(str, i, this.b, threadPolicy);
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
    @Override // com.facebook.soloader.q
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
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r9v0 ??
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
            this.h = str;
            a(2);
        }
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
}
