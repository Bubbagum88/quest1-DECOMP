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

/* renamed from: X.0Hr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01700Hr extends C0ql {

    @Nullable
    public String A00;

    @Nullable
    public String[] A01;

    @Nullable
    public C069816h A02;
    public final Map<String, Object> A03;
    public final Context A04;

    public static void A02(File file, String str) {
        if (file.setWritable(false)) {
            return;
        }
        Log.w(str, C03K.A0C("error removing ", file.getCanonicalPath(), " write permission"));
    }

    public abstract AnonymousClass176 A06(byte b) throws IOException;

    @Nullable
    public static C069816h A00(File file, File file2, boolean z) throws IOException {
        C069816h c069816h;
        try {
        } catch (FileNotFoundException e) {
            try {
                if (!file.setWritable(true)) {
                    throw e;
                }
                if (z) {
                    c069816h = new C069816h(file2, false);
                } else {
                    c069816h = new C069816h(file2, true);
                    if (c069816h.A01 == null) {
                        c069816h.close();
                        c069816h = null;
                    }
                }
            } finally {
                A02(file, "SysUtil");
            }
        }
        if (z) {
            return new C069816h(file2, false);
        }
        c069816h = new C069816h(file2, true);
        if (c069816h.A01 == null) {
            c069816h.close();
            return null;
        }
        return c069816h;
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

    @Override // kotlin.C0ql, kotlin.C16v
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

    /* JADX WARN: Code restructure failed: missing block: B:127:0x0256, code lost:
    
        r0 = kotlin.AnonymousClass001.A0J(kotlin.AnonymousClass001.A0V(r8, "cannot make file executable: ", kotlin.AnonymousClass001.A0g()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0264, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x00b5, code lost:
    
        if ((r37 & 2) == 0) goto L141;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0318 A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x031d  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x02ee A[Catch: all -> 0x02f9, TRY_ENTER, TryCatch #14 {all -> 0x02f9, blocks: (B:185:0x00db, B:187:0x00e1, B:189:0x00e7, B:191:0x00ec, B:193:0x00fe, B:45:0x011d, B:48:0x0126, B:50:0x0129, B:52:0x0131, B:54:0x0137, B:56:0x013f, B:58:0x0145, B:61:0x014c, B:63:0x014f, B:65:0x0159, B:69:0x015c, B:67:0x0163, B:77:0x0166, B:78:0x016b, B:80:0x0171, B:95:0x0251, B:158:0x02a0, B:182:0x02ee, B:183:0x02f8, B:194:0x0106, B:197:0x0113, B:196:0x010d, B:44:0x0114, B:82:0x0177, B:84:0x017e, B:86:0x0190, B:153:0x019d, B:91:0x01a1, B:124:0x024e, B:150:0x0296, B:151:0x0299), top: B:42:0x00d9, outer: #18, inners: #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0125  */
    /* JADX WARN: Type inference failed for: r0v11, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r0v111 */
    /* JADX WARN: Type inference failed for: r0v112 */
    /* JADX WARN: Type inference failed for: r0v13, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v14, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r0v29, types: [X.0Hr] */
    /* JADX WARN: Type inference failed for: r0v32, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v46 */
    /* JADX WARN: Type inference failed for: r0v52, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v54, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v74, types: [java.io.IOException, java.lang.Throwable] */
    @Override // kotlin.C16v
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(int r37) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 801
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC01700Hr.A04(int):void");
    }

    public AbstractC01700Hr(Context context, String str) {
        super(new File(C03K.A0C(context.getApplicationInfo().dataDir, "/", str)), new String[0], 1);
        this.A03 = AnonymousClass001.A0p();
        this.A04 = context;
    }

    public byte[] A07() throws IOException {
        Parcel obtain = Parcel.obtain();
        AnonymousClass176 A06 = A06((byte) 1);
        try {
            AnonymousClass172[] anonymousClass172Arr = A06.A00().A00;
            obtain.writeByte((byte) 1);
            int length = anonymousClass172Arr.length;
            obtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                obtain.writeString(anonymousClass172Arr[i].A01);
                obtain.writeString(anonymousClass172Arr[i].A00);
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

    public AbstractC01700Hr(Context context, File file) {
        super(file, new String[0], 1);
        this.A03 = AnonymousClass001.A0p();
        this.A04 = context;
    }
}
