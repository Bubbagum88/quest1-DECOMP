package X;

import android.content.pm.PackageInfo;
import android.util.Log;
import com.facebook.common.dextricks.StringTreeSet;
import java.io.ByteArrayOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.zip.Deflater;
import java.util.zip.DeflaterOutputStream;

/* renamed from: X.1Qv, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Qv {
    public static final C1Qu A00 = new C1Qu() { // from class: X.1R4
        @Override // X.C1Qu
        public final void AGr(int i, Object obj) {
        }
    };
    public static final C1Qu A01 = new C1Qu() { // from class: X.1R0
        @Override // X.C1Qu
        public final void AGr(int i, Object obj) {
            String str;
            switch (i) {
                case 1:
                    str = "RESULT_INSTALL_SUCCESS";
                    break;
                case 2:
                    str = "RESULT_ALREADY_INSTALLED";
                    break;
                case 3:
                    str = "RESULT_UNSUPPORTED_ART_VERSION";
                    break;
                case 4:
                    str = "RESULT_NOT_WRITABLE";
                    break;
                case 5:
                    str = "RESULT_DESIRED_FORMAT_UNSUPPORTED";
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    str = "RESULT_BASELINE_PROFILE_NOT_FOUND";
                    break;
                case 7:
                    str = "RESULT_IO_EXCEPTION";
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    str = "RESULT_PARSE_EXCEPTION";
                    break;
                case 9:
                default:
                    str = "";
                    break;
                case 10:
                    str = "RESULT_INSTALL_SKIP_FILE_SUCCESS";
                    break;
                case 11:
                    str = "RESULT_DELETE_SKIP_FILE_SUCCESS";
                    break;
            }
            if (i == 6 || i == 7 || i == 8) {
                Log.e("ProfileInstaller", str, (Throwable) obj);
            }
        }
    };

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:145:0x0442 A[Catch: all -> 0x04f3, PHI: r12
  0x0442: PHI (r12v1 byte[]) = (r12v0 byte[]), (r12v2 byte[]) binds: [B:116:0x033a, B:130:0x03bf] A[DONT_GENERATE, DONT_INLINE], TRY_ENTER, TryCatch #7 {all -> 0x04f3, blocks: (B:34:0x00c5, B:36:0x00d5, B:43:0x0135, B:52:0x0180, B:84:0x0272, B:85:0x028e, B:87:0x0294, B:88:0x02a2, B:92:0x02ad, B:94:0x02b9, B:95:0x02c9, B:97:0x02da, B:96:0x02cd, B:98:0x02df, B:100:0x02e5, B:160:0x04d2, B:165:0x04f2, B:164:0x04ef, B:115:0x0334, B:117:0x033c, B:119:0x0344, B:121:0x034e, B:122:0x038d, B:124:0x0393, B:125:0x03a7, B:127:0x03ad, B:128:0x03b6, B:129:0x03b9, B:131:0x03c1, B:133:0x03c9, B:135:0x03d2, B:136:0x040c, B:138:0x0412, B:139:0x0421, B:141:0x0427, B:142:0x0430, B:143:0x0433, B:145:0x0442, B:147:0x0448, B:148:0x0472, B:152:0x0482, B:154:0x0494, B:157:0x04b1, B:159:0x04b7, B:162:0x04dc, B:156:0x049e, B:106:0x0307, B:110:0x031b, B:114:0x032f, B:37:0x00e9, B:39:0x00f2, B:40:0x0125, B:42:0x012c, B:111:0x0320, B:112:0x032d, B:54:0x0191, B:55:0x019e, B:57:0x01a4, B:58:0x01b6, B:74:0x0224, B:76:0x0233, B:104:0x0305, B:103:0x0302, B:81:0x0262, B:83:0x0269, B:101:0x02f3, B:45:0x0146, B:47:0x0161, B:48:0x016d, B:49:0x0170, B:51:0x0177, B:107:0x030c, B:108:0x0319), top: B:249:0x00c5, outer: #26, inners: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:179:0x0512  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00ac  */
    /* JADX WARN: Type inference failed for: r1v31 */
    /* JADX WARN: Type inference failed for: r1v33, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v34, types: [byte[]] */
    /* JADX WARN: Type inference failed for: r1v40 */
    /* JADX WARN: Type inference failed for: r1v45, types: [java.util.Iterator] */
    /* JADX WARN: Type inference failed for: r1v46, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v48 */
    /* JADX WARN: Type inference failed for: r1v51, types: [java.util.Map$Entry] */
    /* JADX WARN: Type inference failed for: r1v52 */
    /* JADX WARN: Type inference failed for: r1v53 */
    /* JADX WARN: Type inference failed for: r1v64 */
    /* JADX WARN: Type inference failed for: r1v65 */
    /* JADX WARN: Type inference failed for: r1v68 */
    /* JADX WARN: Type inference failed for: r1v69 */
    /* JADX WARN: Type inference failed for: r1v70 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(android.content.Context r28, X.C1Qu r29, java.util.concurrent.Executor r30, boolean r31) {
        /*
            Method dump skipped, instructions count: 1502
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Qv.A00(android.content.Context, X.1Qu, java.util.concurrent.Executor, boolean):void");
    }

    public static void A01(PackageInfo packageInfo, File file) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        try {
            DataOutputStream dataOutputStream = new DataOutputStream(new FileOutputStream(AnonymousClass000.A0R(file, "profileinstaller_profileWrittenFor_lastUpdateTime.dat")));
            try {
                dataOutputStream.writeLong(packageInfo.lastUpdateTime);
                dataOutputStream.close();
            } finally {
            }
        } catch (IOException unused) {
        }
    }

    public static byte[] A02(byte[] bArr) {
        Deflater deflater = new Deflater(1);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        try {
            DeflaterOutputStream deflaterOutputStream = new DeflaterOutputStream(byteArrayOutputStream, deflater);
            try {
                deflaterOutputStream.write(bArr);
                deflaterOutputStream.close();
                deflater.end();
                return byteArrayOutputStream.toByteArray();
            } finally {
            }
        } catch (Throwable th) {
            deflater.end();
            throw th;
        }
    }
}
