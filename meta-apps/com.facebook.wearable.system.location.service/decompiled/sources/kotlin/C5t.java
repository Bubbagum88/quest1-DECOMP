package kotlin;

import android.content.Context;
import android.os.Parcel;
import android.os.StrictMode;
import android.util.Log;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.io.SyncFailedException;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.5t, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5t extends B2 {

    @Nullable
    public String A00;

    @Nullable
    public String[] A01;

    @Nullable
    public C00273q A02;
    public final Map<String, Object> A03;
    public final Context A04;

    public static void A02(File file, String str) {
        if (file.setWritable(false)) {
            return;
        }
        Log.w(str, AnonymousClass08.A05("error removing ", file.getCanonicalPath(), " write permission"));
    }

    public abstract C6h A06(byte b) throws IOException;

    @Nullable
    private final C00273q A00(File file, boolean z) throws IOException {
        C00273q c00273q;
        File file2 = super.A00;
        try {
            if (z) {
                return new C00273q(file, false);
            }
            C00273q c00273q2 = new C00273q(file, true);
            if (c00273q2.A01 != null) {
                return c00273q2;
            }
            c00273q2.close();
            return null;
        } catch (FileNotFoundException e) {
            try {
                if (!file2.setWritable(true)) {
                    throw e;
                }
                if (z) {
                    c00273q = new C00273q(file, false);
                } else {
                    c00273q = new C00273q(file, true);
                    if (c00273q.A01 == null) {
                        c00273q.close();
                        c00273q = null;
                    }
                }
                return c00273q;
            } finally {
                A02(file2, "SysUtil");
            }
        }
    }

    public static void A01(File file, byte b) throws IOException {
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

    @Override // kotlin.B2, kotlin.AnonymousClass49
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        Object obj;
        int A05;
        Map<String, Object> map = this.A03;
        synchronized (map) {
            obj = map.get(str);
            if (obj == null) {
                obj = new Object();
                map.put(str, obj);
            }
        }
        synchronized (obj) {
            A05 = A05(threadPolicy, super.A00, str, i);
        }
        return A05;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: ConstructorVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r24v0 ??, still in use, count: 2, list:
          (r24v0 ?? I:??[OBJECT, ARRAY]) from 0x00b8: MOVE (r0v23 ?? I:??[OBJECT, ARRAY]) = (r24v0 ?? I:??[OBJECT, ARRAY]) (LINE:184)
          (r24v0 ?? I:java.io.File) from 0x02cd: INVOKE 
          (r2v3 ?? I:X.5I)
          (r31v2 ?? I:X.3q)
          (r32v0 ?? I:X.69)
          (r36v0 'this' ?? I:X.5t A[IMMUTABLE_TYPE, THIS])
          (r22v0 ?? I:java.io.File)
          (r24v0 ?? I:java.io.File)
          (r25v0 ?? I:byte[])
         DIRECT call: X.5I.<init>(X.3q, X.69, X.5t, java.io.File, java.io.File, byte[]):void A[Catch: all -> 0x0312, MD:(X.3q, X.69, X.5t, java.io.File, java.io.File, byte[]):void (m)] (LINE:717)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
        	at jadx.core.utils.InsnRemover.perform(InsnRemover.java:73)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:59)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    @Override // kotlin.AnonymousClass49
    public final void A04(
    /*  JADX ERROR: JadxRuntimeException in pass: ConstructorVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r24v0 ??, still in use, count: 2, list:
          (r24v0 ?? I:??[OBJECT, ARRAY]) from 0x00b8: MOVE (r0v23 ?? I:??[OBJECT, ARRAY]) = (r24v0 ?? I:??[OBJECT, ARRAY]) (LINE:184)
          (r24v0 ?? I:java.io.File) from 0x02cd: INVOKE 
          (r2v3 ?? I:X.5I)
          (r31v2 ?? I:X.3q)
          (r32v0 ?? I:X.69)
          (r36v0 'this' ?? I:X.5t A[IMMUTABLE_TYPE, THIS])
          (r22v0 ?? I:java.io.File)
          (r24v0 ?? I:java.io.File)
          (r25v0 ?? I:byte[])
         DIRECT call: X.5I.<init>(X.3q, X.69, X.5t, java.io.File, java.io.File, byte[]):void A[Catch: all -> 0x0312, MD:(X.3q, X.69, X.5t, java.io.File, java.io.File, byte[]):void (m)] (LINE:717)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
        	at jadx.core.utils.InsnRemover.perform(InsnRemover.java:73)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:59)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r37v0 ??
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

    public C5t(Context context, String str) {
        super(new File(AnonymousClass08.A05(context.getApplicationInfo().dataDir, "/", str)), new String[0], 1);
        this.A03 = new HashMap();
        this.A04 = context;
    }

    public byte[] A07() throws IOException {
        Parcel obtain = Parcel.obtain();
        C6h A06 = A06((byte) 1);
        try {
            C5w[] c5wArr = A06.A00().A00;
            obtain.writeByte((byte) 1);
            int length = c5wArr.length;
            obtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                obtain.writeString(c5wArr[i].A01);
                obtain.writeString(c5wArr[i].A00);
            }
            A06.close();
            byte[] marshall = obtain.marshall();
            obtain.recycle();
            return marshall;
        } catch (Throwable th) {
            if (A06 != null) {
                try {
                    A06.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }
}
