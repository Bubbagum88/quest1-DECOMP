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
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.0Ex, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ex extends C0UL {

    @Nullable
    public String A00;

    @Nullable
    public String[] A01;

    @Nullable
    public C0EI A02;
    public final Map<String, Object> A03;
    public final Context A04;

    public static void A02(File file, String str) {
        if (file.setWritable(false)) {
            return;
        }
        Log.w(str, AnonymousClass008.A0C("error removing ", file.getCanonicalPath(), " write permission"));
    }

    public abstract C0AT A06(byte b) throws IOException;

    @Nullable
    private final C0EI A00(File file, boolean z) throws IOException {
        C0EI c0ei;
        File file2 = super.A00;
        try {
        } catch (FileNotFoundException e) {
            try {
                if (!file2.setWritable(true)) {
                    throw e;
                }
                if (z) {
                    c0ei = new C0EI(file, false);
                } else {
                    c0ei = new C0EI(file, true);
                    if (c0ei.A01 == null) {
                        c0ei.close();
                        c0ei = null;
                    }
                }
            } finally {
                A02(file2, "SysUtil");
            }
        }
        if (z) {
            return new C0EI(file, false);
        }
        c0ei = new C0EI(file, true);
        if (c0ei.A01 == null) {
            c0ei.close();
            return null;
        }
        return c0ei;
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

    @Override // kotlin.C0UL, kotlin.AbstractC00750Cp
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        Object obj;
        int iA05;
        Map<String, Object> map = this.A03;
        synchronized (map) {
            obj = map.get(str);
            if (obj == null) {
                obj = new Object();
                map.put(str, obj);
            }
        }
        synchronized (obj) {
            iA05 = A05(threadPolicy, super.A00, str, i);
        }
        return iA05;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: ConstructorVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r25v0 ??, still in use, count: 2, list:
          (r25v0 ?? I:??[OBJECT, ARRAY]) from 0x00e8: MOVE (r0v36 ?? I:??[OBJECT, ARRAY]) = (r25v0 ?? I:??[OBJECT, ARRAY]) (LINE:232)
          (r25v0 ?? I:java.io.File) from 0x0342: INVOKE 
          (r2v6 ?? I:X.0Az)
          (r35v2 ?? I:X.0EI)
          (r36v0 ?? I:X.0Ag)
          (r41v0 'this' ?? I:X.0Ex A[IMMUTABLE_TYPE, THIS])
          (r23v0 ?? I:java.io.File)
          (r25v0 ?? I:java.io.File)
          (r26v0 ?? I:byte[])
         DIRECT call: X.0Az.<init>(X.0EI, X.0Ag, X.0Ex, java.io.File, java.io.File, byte[]):void A[Catch: all -> 0x03b1, MD:(X.0EI, X.0Ag, X.0Ex, java.io.File, java.io.File, byte[]):void (m)] (LINE:834)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1604)
        	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
        	at jadx.core.utils.InsnRemover.perform(InsnRemover.java:73)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:59)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    @Override // kotlin.AbstractC00750Cp
    public final void A04(
    /*  JADX ERROR: JadxRuntimeException in pass: ConstructorVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r25v0 ??, still in use, count: 2, list:
          (r25v0 ?? I:??[OBJECT, ARRAY]) from 0x00e8: MOVE (r0v36 ?? I:??[OBJECT, ARRAY]) = (r25v0 ?? I:??[OBJECT, ARRAY]) (LINE:232)
          (r25v0 ?? I:java.io.File) from 0x0342: INVOKE 
          (r2v6 ?? I:X.0Az)
          (r35v2 ?? I:X.0EI)
          (r36v0 ?? I:X.0Ag)
          (r41v0 'this' ?? I:X.0Ex A[IMMUTABLE_TYPE, THIS])
          (r23v0 ?? I:java.io.File)
          (r25v0 ?? I:java.io.File)
          (r26v0 ?? I:byte[])
         DIRECT call: X.0Az.<init>(X.0EI, X.0Ag, X.0Ex, java.io.File, java.io.File, byte[]):void A[Catch: all -> 0x03b1, MD:(X.0EI, X.0Ag, X.0Ex, java.io.File, java.io.File, byte[]):void (m)] (LINE:834)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1604)
        	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
        	at jadx.core.utils.InsnRemover.perform(InsnRemover.java:73)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:59)
        */
    /*  JADX ERROR: Method generation error
        jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r42v0 ??
        	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:236)
        	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:224)
        	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:169)
        	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:405)
        	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
        	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
        	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:186)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1604)
        	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
        	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
        	at java.base/java.util.stream.ReferencePipeline$7$1FlatMap.end(ReferencePipeline.java:284)
        	at java.base/java.util.stream.AbstractPipeline.copyInto(AbstractPipeline.java:571)
        	at java.base/java.util.stream.AbstractPipeline.wrapAndCopyInto(AbstractPipeline.java:560)
        	at java.base/java.util.stream.ForEachOps$ForEachOp.evaluateSequential(ForEachOps.java:153)
        	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.evaluateSequential(ForEachOps.java:176)
        	at java.base/java.util.stream.AbstractPipeline.evaluate(AbstractPipeline.java:265)
        	at java.base/java.util.stream.ReferencePipeline.forEach(ReferencePipeline.java:632)
        	at jadx.core.codegen.ClassGen.addInnerClsAndMethods(ClassGen.java:297)
        	at jadx.core.codegen.ClassGen.addClassBody(ClassGen.java:286)
        	at jadx.core.codegen.ClassGen.addClassBody(ClassGen.java:270)
        	at jadx.core.codegen.ClassGen.addClassCode(ClassGen.java:161)
        	at jadx.core.codegen.ClassGen.makeClass(ClassGen.java:103)
        	at jadx.core.codegen.CodeGen.wrapCodeGen(CodeGen.java:45)
        	at jadx.core.codegen.CodeGen.generateJavaCode(CodeGen.java:34)
        	at jadx.core.codegen.CodeGen.generate(CodeGen.java:22)
        	at jadx.core.ProcessClass.process(ProcessClass.java:79)
        	at jadx.core.ProcessClass.generateCode(ProcessClass.java:117)
        	at jadx.core.dex.nodes.ClassNode.generateClassCode(ClassNode.java:403)
        	at jadx.core.dex.nodes.ClassNode.decompile(ClassNode.java:391)
        	at jadx.core.dex.nodes.ClassNode.getCode(ClassNode.java:341)
        */

    public C0Ex(Context context, String str) {
        super(new File(AnonymousClass008.A0C(context.getApplicationInfo().dataDir, "/", str)), new String[0], 1);
        this.A03 = AnonymousClass000.A0e();
        this.A04 = context;
    }

    public byte[] A07() throws IOException {
        Parcel parcelObtain = Parcel.obtain();
        C0AT c0atA06 = A06((byte) 1);
        try {
            C0Ay[] c0AyArr = c0atA06.A00().A00;
            parcelObtain.writeByte((byte) 1);
            int length = c0AyArr.length;
            parcelObtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                parcelObtain.writeString(c0AyArr[i].A01);
                parcelObtain.writeString(c0AyArr[i].A00);
            }
            c0atA06.close();
            byte[] bArrMarshall = parcelObtain.marshall();
            parcelObtain.recycle();
            return bArrMarshall;
        } catch (Throwable th) {
            if (c0atA06 != null) {
                try {
                    c0atA06.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }
}
