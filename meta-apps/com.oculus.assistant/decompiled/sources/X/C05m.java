package X;

import android.content.Context;
import android.os.Parcel;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.RandomAccessFile;
import java.io.SyncFailedException;
import java.util.Map;

/* renamed from: X.05m, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05m extends C01860Ej {
    public String A00;
    public String[] A01;
    public C0RF A02;
    public final Map A03;
    public final Context A04;

    public static void A02(File file, String str) {
        if (file.setWritable(false)) {
            return;
        }
        Log.w(str, AnonymousClass002.A07("error removing ", file.getCanonicalPath(), " write permission"));
    }

    public abstract C0QB A07(byte b);

    public static C0RF A00(File file, File file2, boolean z) {
        C0RF c0rf;
        try {
            if (z) {
                return new C0RF(file2, false);
            }
            C0RF c0rf2 = new C0RF(file2, true);
            if (c0rf2.A01 != null) {
                return c0rf2;
            }
            c0rf2.close();
            return null;
        } catch (FileNotFoundException e) {
            try {
                if (!file.setWritable(true)) {
                    throw e;
                }
                if (z) {
                    c0rf = new C0RF(file2, false);
                } else {
                    c0rf = new C0RF(file2, true);
                    if (c0rf.A01 == null) {
                        c0rf.close();
                        c0rf = null;
                    }
                }
                return c0rf;
            } finally {
                A02(file, "SysUtil");
            }
        }
    }

    public static void A01(File file, byte b) {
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

    @Override // X.C01860Ej, X.C0R6
    public final int A04(StrictMode.ThreadPolicy threadPolicy, String str, int i) {
        Object obj;
        int A06;
        Map map = this.A03;
        synchronized (map) {
            obj = map.get(str);
            if (obj == null) {
                obj = new Object();
                map.put(str, obj);
            }
        }
        synchronized (obj) {
            A06 = A06(threadPolicy, super.A00, str, i);
        }
        return A06;
    }

    public C05m(Context context, String str) {
        super(new File(AnonymousClass002.A07(context.getApplicationInfo().dataDir, "/", str)), new String[0], 1);
        this.A03 = AnonymousClass000.A0T();
        this.A04 = context;
    }

    public byte[] A08() {
        Parcel obtain = Parcel.obtain();
        C0QB A07 = A07((byte) 1);
        try {
            C0QJ[] c0qjArr = A07.A00().A00;
            obtain.writeByte((byte) 1);
            int length = c0qjArr.length;
            obtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                obtain.writeString(c0qjArr[i].A01);
                obtain.writeString(c0qjArr[i].A00);
            }
            A07.close();
            byte[] marshall = obtain.marshall();
            obtain.recycle();
            return marshall;
        } catch (Throwable th) {
            if (A07 != null) {
                try {
                    A07.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: ConstructorVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r25v0 ??, still in use, count: 2, list:
          (r25v0 ?? I:??[OBJECT, ARRAY]) from 0x00ed: MOVE (r0v38 ?? I:??[OBJECT, ARRAY]) = (r25v0 ?? I:??[OBJECT, ARRAY]) (LINE:9315)
          (r25v0 ?? I:java.io.File) from 0x0361: INVOKE 
          (r2v6 ?? I:X.0QK)
          (r35v0 ?? I:X.0RF)
          (r36v0 ?? I:X.0QG)
          (r40v0 'this' ?? I:X.05m A[IMMUTABLE_TYPE, THIS])
          (r23v0 ?? I:java.io.File)
          (r25v0 ?? I:java.io.File)
          (r26v0 ?? I:byte[])
         DIRECT call: X.0QK.<init>(X.0RF, X.0QG, X.05m, java.io.File, java.io.File, byte[]):void A[Catch: all -> 0x03d9, MD:(X.0RF, X.0QG, X.05m, java.io.File, java.io.File, byte[]):void (m)] (LINE:9275)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
        	at jadx.core.utils.InsnRemover.perform(InsnRemover.java:73)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:59)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    @Override // X.C0R6
    public final void A05(
    /*  JADX ERROR: JadxRuntimeException in pass: ConstructorVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r25v0 ??, still in use, count: 2, list:
          (r25v0 ?? I:??[OBJECT, ARRAY]) from 0x00ed: MOVE (r0v38 ?? I:??[OBJECT, ARRAY]) = (r25v0 ?? I:??[OBJECT, ARRAY]) (LINE:9315)
          (r25v0 ?? I:java.io.File) from 0x0361: INVOKE 
          (r2v6 ?? I:X.0QK)
          (r35v0 ?? I:X.0RF)
          (r36v0 ?? I:X.0QG)
          (r40v0 'this' ?? I:X.05m A[IMMUTABLE_TYPE, THIS])
          (r23v0 ?? I:java.io.File)
          (r25v0 ?? I:java.io.File)
          (r26v0 ?? I:byte[])
         DIRECT call: X.0QK.<init>(X.0RF, X.0QG, X.05m, java.io.File, java.io.File, byte[]):void A[Catch: all -> 0x03d9, MD:(X.0RF, X.0QG, X.05m, java.io.File, java.io.File, byte[]):void (m)] (LINE:9275)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
        	at jadx.core.utils.InsnRemover.perform(InsnRemover.java:73)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:59)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r41v0 ??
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

    public C05m(Context context, File file) {
        super(file, new String[0], 1);
        this.A03 = AnonymousClass000.A0T();
        this.A04 = context;
    }
}
