package X;

import android.content.Context;
import android.os.UserManager;
import android.util.Log;
import java.io.File;
import java.util.Arrays;
import java.util.Iterator;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1ZQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1ZQ {
    public static final AtomicBoolean A00 = new AtomicBoolean(false);
    public static final InterfaceC16980pn A01 = new C36021nD(new C17940ri(15));
    public static final InterfaceC16980pn A02 = new C36021nD(new C17940ri(16));

    public static final void A00(Context context) {
        try {
            try {
                File noBackupFilesDir = context.getNoBackupFilesDir();
                Iterator it = Arrays.asList("", "-shm", "-wal", "-journal").iterator();
                while (it.hasNext()) {
                    File fileA0R = AnonymousClass000.A0R(noBackupFilesDir, AbstractC10410d4.A0G("androidx.work.workdb", AnonymousClass001.A0k(it)));
                    if (fileA0R.exists() && !fileA0R.delete()) {
                        AbstractC10410d4.A0g("Failed to delete ", fileA0R.getName(), "WorkManagerRecovery");
                    }
                }
            } catch (Exception e) {
                Log.e("WorkManagerRecovery", "Failed to delete WorkManager database", e);
            }
        } finally {
            A01(context);
        }
    }

    public static final void A01(Context context) {
        UserManager userManager;
        try {
            File noBackupFilesDir = context.getNoBackupFilesDir();
            if (noBackupFilesDir.isDirectory() || noBackupFilesDir.mkdirs()) {
                return;
            }
            Object systemService = context.getSystemService("user");
            if ((systemService instanceof UserManager) && (userManager = (UserManager) systemService) != null && !userManager.isUserUnlocked()) {
                Log.w("WorkManagerRecovery", "no_backup dir unavailable because user storage is locked");
            } else {
                Log.e("WorkManagerRecovery", AbstractC10410d4.A0G("Failed to create no_backup dir: ", noBackupFilesDir.getPath()));
                noBackupFilesDir.isDirectory();
            }
        } catch (Exception e) {
            Log.e("WorkManagerRecovery", "Failed to ensure no_backup dir", e);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/1ZS;Landroid/content/Context;LX/1Hd<LX/1gm;>;)LX/1ZS; */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00ed  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00f6 A[Catch: Exception -> 0x0155, TryCatch #3 {Exception -> 0x0155, blocks: (B:3:0x0020, B:5:0x0029, B:7:0x0041, B:9:0x004b, B:11:0x004f, B:13:0x005e, B:16:0x0086, B:17:0x008a, B:19:0x0090, B:21:0x009d, B:23:0x00a4, B:25:0x00b2, B:31:0x00c0, B:33:0x00c8, B:38:0x00d8, B:41:0x00ef, B:42:0x00f6, B:44:0x010a, B:53:0x0136, B:64:0x0146, B:65:0x0149, B:67:0x014b, B:15:0x0064), top: B:78:0x0020, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x013b  */
    /* JADX WARN: Removed duplicated region for block: B:93:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A02(android.content.Context r14, X.C1ZS r15) {
        /*
            Method dump skipped, instructions count: 350
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1ZQ.A02(android.content.Context, X.1ZS):void");
    }
}
