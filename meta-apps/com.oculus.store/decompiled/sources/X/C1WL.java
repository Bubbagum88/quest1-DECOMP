package X;

import android.content.Context;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.1WL, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1WL {
    public static final EnumC27811Wd A00 = EnumC27811Wd.V2;
    public static volatile boolean A01;

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x026d: RETURN (r5 I:com.oculus.deviceconfigclient.shared.StorageInternalRepresentation) A[SYNTHETIC], block:B:141:? */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0110 A[Catch: Exception -> 0x0163, all -> 0x0251, TryCatch #0 {all -> 0x0251, blocks: (B:18:0x0083, B:19:0x0089, B:21:0x008c, B:24:0x0098, B:28:0x00b6, B:30:0x00c1, B:32:0x00cb, B:54:0x0118, B:33:0x00d1, B:35:0x00d8, B:37:0x00de, B:39:0x00e8, B:53:0x0116, B:40:0x00ef, B:46:0x00fa, B:49:0x0106, B:50:0x010a, B:52:0x0110, B:55:0x011b, B:57:0x0125, B:58:0x0133, B:60:0x0139, B:61:0x0147, B:62:0x0150, B:27:0x00b2, B:63:0x0151, B:64:0x0153, B:65:0x0160, B:71:0x0166, B:73:0x016a, B:74:0x016f, B:81:0x018c, B:82:0x0194, B:75:0x017e, B:77:0x0182, B:78:0x0185, B:84:0x01a5, B:85:0x01cc, B:87:0x01d2, B:89:0x01de, B:90:0x01e3, B:91:0x01fd, B:92:0x0234, B:96:0x023e, B:98:0x0250, B:97:0x0248), top: B:113:0x0033 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.deviceconfigclient.shared.StorageInternalRepresentation A00(android.content.Context r33) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 622
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1WL.A00(android.content.Context):com.oculus.deviceconfigclient.shared.StorageInternalRepresentation");
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x00f4  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0102  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0118  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x011e  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:62:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.content.Context r14, com.oculus.deviceconfigclient.shared.StorageInternalRepresentation r15, int r16, boolean r17) throws org.json.JSONException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 312
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1WL.A01(android.content.Context, com.oculus.deviceconfigclient.shared.StorageInternalRepresentation, int, boolean):void");
    }

    public static void A02(Context context, StorageInternalRepresentation storageInternalRepresentation, int i, boolean z) throws IllegalAccessException, InterruptedException, IOException, IllegalArgumentException, InvocationTargetException {
        C17O c17oA00 = C17O.A00(context, false);
        try {
            if (c17oA00.A01 == null) {
                C1WM.A08(context, AbstractC10410d4.A0Y("Skipping cache write (source=", i != 0 ? "CLIENT_CACHE_WRITE" : "SERVICE_PUSH", ") -- failed to acquire exclusive file lock (", c17oA00.A01(), ")"), c17oA00.A00);
            } else if (i == 1 && A01) {
                C18D.A01("ConfigStorageCacheV2", "Cache writes disabled, skipping");
            } else {
                A01(context, storageInternalRepresentation, i, z);
            }
            c17oA00.close();
        } catch (Throwable th) {
            try {
                c17oA00.close();
                throw th;
            } catch (Throwable th2) {
                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                throw th;
            }
        }
    }
}
