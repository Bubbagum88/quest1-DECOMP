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

/* renamed from: X.0Ar, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01050Ar extends C02480Mi {
    public String A00;
    public String[] A01;
    public C05640dW A02;
    public final Map A03;
    public final Context A04;

    public static void A02(File file, String str) {
        if (file.setWritable(false)) {
            return;
        }
        Log.w(str, C000200j.A0H("error removing ", file.getCanonicalPath(), " write permission"));
    }

    public abstract AbstractC05520dE A06(byte b);

    private final C05640dW A00(File file, boolean z) {
        C05640dW c05640dW;
        File file2 = super.A00;
        try {
            if (z) {
                return new C05640dW(file, false);
            }
            C05640dW c05640dW2 = new C05640dW(file, true);
            if (c05640dW2.A01 != null) {
                return c05640dW2;
            }
            c05640dW2.close();
            return null;
        } catch (FileNotFoundException e) {
            try {
                if (!file2.setWritable(true)) {
                    throw e;
                }
                if (z) {
                    c05640dW = new C05640dW(file, false);
                } else {
                    c05640dW = new C05640dW(file, true);
                    if (c05640dW.A01 == null) {
                        c05640dW.close();
                        c05640dW = null;
                    }
                }
                return c05640dW;
            } finally {
                A02(file2, "SysUtil");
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

    @Override // X.C02480Mi, X.AbstractC05590dO
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) {
        Object obj;
        int A05;
        Map map = this.A03;
        synchronized (map) {
            obj = map.get(str);
            if (obj == null) {
                obj = AnonymousClass001.A0F();
                map.put(str, obj);
            }
        }
        synchronized (obj) {
            A05 = A05(threadPolicy, super.A00, str, i);
        }
        return A05;
    }

    /* JADX WARN: Code restructure failed: missing block: B:127:0x0256, code lost:
    
        r1 = X.AnonymousClass000.A0e();
        r1.append("cannot make file executable: ");
        r0 = new java.io.IOException(X.AnonymousClass000.A0M(r8, r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0268, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x00b2, code lost:
    
        if ((r38 & 2) == 0) goto L140;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x031d A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0322  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x02f7 A[Catch: all -> 0x0303, TRY_ENTER, TryCatch #1 {all -> 0x0303, blocks: (B:184:0x00d6, B:186:0x00dc, B:188:0x00e2, B:190:0x00e7, B:192:0x00f9, B:45:0x0118, B:48:0x0121, B:50:0x0124, B:52:0x012c, B:54:0x0132, B:56:0x013a, B:58:0x0140, B:61:0x0147, B:63:0x014a, B:65:0x0154, B:69:0x0157, B:67:0x015e, B:77:0x0161, B:78:0x0166, B:80:0x016c, B:95:0x0251, B:158:0x02aa, B:181:0x02f7, B:182:0x0302, B:193:0x0101, B:196:0x010e, B:195:0x0108, B:44:0x010f, B:82:0x0172, B:84:0x0179, B:86:0x018b, B:153:0x0198, B:91:0x019c, B:124:0x024e, B:150:0x02a0, B:151:0x02a3), top: B:42:0x00d4, outer: #5, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0120  */
    /* JADX WARN: Type inference failed for: r0v102 */
    /* JADX WARN: Type inference failed for: r0v103 */
    /* JADX WARN: Type inference failed for: r0v23, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r0v26, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v39 */
    /* JADX WARN: Type inference failed for: r0v45, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v47, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v6, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r0v66, types: [java.io.IOException, java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v8, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v9, types: [java.io.File] */
    @Override // X.AbstractC05590dO
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(int r38) {
        /*
            Method dump skipped, instructions count: 806
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC01050Ar.A04(int):void");
    }

    public AbstractC01050Ar(Context context, String str) {
        super(new File(C000200j.A0H(context.getApplicationInfo().dataDir, "/", str)), new String[0], 1);
        this.A03 = AnonymousClass000.A0j();
        this.A04 = context;
    }

    public byte[] A07() {
        Parcel obtain = Parcel.obtain();
        AbstractC05520dE A06 = A06((byte) 1);
        try {
            C05540dI[] c05540dIArr = A06.A00().A00;
            obtain.writeByte((byte) 1);
            int length = c05540dIArr.length;
            obtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                obtain.writeString(c05540dIArr[i].A01);
                obtain.writeString(c05540dIArr[i].A00);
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
