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

/* renamed from: X.083, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass083 extends C0QA {

    @Nullable
    public String A00;

    @Nullable
    public String[] A01;

    @Nullable
    public C05850kh A02;
    public final Map<String, Object> A03;
    public final Context A04;

    public static void A02(File file, String str) {
        if (file.setWritable(false)) {
            return;
        }
        Log.w(str, C003303x.A09("error removing ", file.getCanonicalPath(), " write permission"));
    }

    public abstract AbstractC05660kG A06(byte b) throws IOException;

    @Nullable
    public static C05850kh A00(File file, File file2, boolean z) throws IOException {
        C05850kh c05850kh;
        try {
            if (z) {
                return new C05850kh(file2, false);
            }
            C05850kh c05850kh2 = new C05850kh(file2, true);
            if (c05850kh2.A01 != null) {
                return c05850kh2;
            }
            c05850kh2.close();
            return null;
        } catch (FileNotFoundException e) {
            try {
                if (!file.setWritable(true)) {
                    throw e;
                }
                if (z) {
                    c05850kh = new C05850kh(file2, false);
                } else {
                    c05850kh = new C05850kh(file2, true);
                    if (c05850kh.A01 == null) {
                        c05850kh.close();
                        c05850kh = null;
                    }
                }
                return c05850kh;
            } finally {
                A02(file, "SysUtil");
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

    @Override // kotlin.C0QA, kotlin.AbstractC05740kQ
    public final int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        Object objA00;
        int iA05;
        Map<String, Object> map = this.A03;
        synchronized (map) {
            objA00 = map.get(str);
            if (objA00 == null) {
                objA00 = AnonymousClass001.A00();
                map.put(str, objA00);
            }
        }
        synchronized (objA00) {
            iA05 = A05(threadPolicy, super.A00, str, i);
        }
        return iA05;
    }

    /* JADX WARN: Code restructure failed: missing block: B:117:0x0262, code lost:
    
        r0 = kotlin.AnonymousClass000.A0E(kotlin.AnonymousClass000.A0R(r8, "cannot make file executable: ", kotlin.AnonymousClass000.A0b()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x0270, code lost:
    
        throw r0;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:142:0x02ba A[Catch: all -> 0x0322, TryCatch #2 {all -> 0x0322, blocks: (B:14:0x004a, B:16:0x0050, B:17:0x005e, B:21:0x007a, B:140:0x02b5, B:142:0x02ba, B:143:0x02c8, B:145:0x02cc, B:147:0x02df, B:148:0x02f6, B:166:0x0321), top: B:190:0x004a }] */
    /* JADX WARN: Removed duplicated region for block: B:143:0x02c8 A[Catch: all -> 0x0322, TryCatch #2 {all -> 0x0322, blocks: (B:14:0x004a, B:16:0x0050, B:17:0x005e, B:21:0x007a, B:140:0x02b5, B:142:0x02ba, B:143:0x02c8, B:145:0x02cc, B:147:0x02df, B:148:0x02f6, B:166:0x0321), top: B:190:0x004a }] */
    /* JADX WARN: Removed duplicated region for block: B:149:0x02fa A[Catch: all -> 0x0305, TRY_ENTER, TryCatch #6 {all -> 0x0305, blocks: (B:35:0x00d4, B:37:0x00da, B:39:0x00e0, B:41:0x00e5, B:42:0x00f7, B:49:0x011c, B:52:0x0125, B:54:0x0128, B:56:0x0130, B:58:0x0136, B:60:0x013e, B:62:0x0144, B:65:0x014b, B:67:0x014e, B:69:0x0158, B:70:0x015b, B:71:0x0162, B:72:0x0165, B:73:0x016a, B:75:0x0170, B:116:0x025d, B:136:0x02ab, B:149:0x02fa, B:150:0x0304, B:44:0x0106, B:45:0x010c, B:43:0x00ff, B:48:0x0113, B:47:0x010e, B:76:0x0176, B:78:0x017d, B:80:0x018f, B:83:0x019c, B:85:0x01a0, B:88:0x01b4, B:115:0x025a, B:131:0x02a1, B:132:0x02a4, B:89:0x01c1, B:91:0x01c7, B:111:0x0243, B:113:0x0249, B:114:0x0257, B:123:0x0277, B:125:0x027d, B:127:0x028d, B:129:0x029f, B:128:0x0291, B:92:0x01cc, B:94:0x01d2, B:96:0x01d8, B:97:0x01e5, B:100:0x020d, B:102:0x0216, B:104:0x0222, B:106:0x022f, B:109:0x0236, B:117:0x0262, B:118:0x0270, B:99:0x01ee, B:120:0x0272, B:121:0x0275), top: B:195:0x00d2, outer: #9, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0329 A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:174:0x032e  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x0336 A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:180:0x033b  */
    /* JADX WARN: Removed duplicated region for block: B:234:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:240:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0124  */
    /* JADX WARN: Type inference failed for: r0v11, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r0v117 */
    /* JADX WARN: Type inference failed for: r0v118 */
    /* JADX WARN: Type inference failed for: r0v13, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v14, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.083] */
    /* JADX WARN: Type inference failed for: r0v34, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v49 */
    /* JADX WARN: Type inference failed for: r0v58, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v60, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v66, types: [java.io.IOException, java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v80, types: [java.io.IOException, java.lang.Throwable] */
    @Override // kotlin.AbstractC05740kQ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(int r37) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 831
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass083.A04(int):void");
    }

    public AnonymousClass083(Context context, String str) {
        super(AnonymousClass000.A0D(C003303x.A09(context.getApplicationInfo().dataDir, "/", str)), new String[0], 1);
        this.A03 = AnonymousClass000.A0l();
        this.A04 = context;
    }

    public byte[] A07() throws IOException {
        Parcel parcelObtain = Parcel.obtain();
        AbstractC05660kG abstractC05660kGA06 = A06((byte) 1);
        try {
            C05690kK[] c05690kKArr = abstractC05660kGA06.A00().A00;
            parcelObtain.writeByte((byte) 1);
            int length = c05690kKArr.length;
            parcelObtain.writeInt(length);
            for (int i = 0; i < length; i++) {
                parcelObtain.writeString(c05690kKArr[i].A01);
                parcelObtain.writeString(c05690kKArr[i].A00);
            }
            abstractC05660kGA06.close();
            byte[] bArrMarshall = parcelObtain.marshall();
            parcelObtain.recycle();
            return bArrMarshall;
        } catch (Throwable th) {
            if (abstractC05660kGA06 != null) {
                try {
                    abstractC05660kGA06.close();
                } catch (Throwable unused) {
                }
            }
            throw th;
        }
    }

    public AnonymousClass083(Context context, File file) {
        super(file, new String[0], 1);
        this.A03 = AnonymousClass000.A0l();
        this.A04 = context;
    }
}
