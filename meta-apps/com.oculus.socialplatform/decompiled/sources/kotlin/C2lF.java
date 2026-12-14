package kotlin;

import android.database.Cursor;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.room.TypeConverter;

/* renamed from: X.2lF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2lF {
    public static C10622lO A01(Cursor cursor, int i) {
        C10622lO c10622lO = new C10622lO();
        c10622lO.A03 = A02(cursor.getInt(i));
        return c10622lO;
    }

    @TypeConverter
    public static EnumC10552lH A02(int value) {
        if (value == 0) {
            return EnumC10552lH.NOT_REQUIRED;
        }
        if (value == 1) {
            return EnumC10552lH.CONNECTED;
        }
        if (value == 2) {
            return EnumC10552lH.UNMETERED;
        }
        if (value == 3) {
            return EnumC10552lH.NOT_ROAMING;
        }
        if (value == 4) {
            return EnumC10552lH.METERED;
        }
        if (Build.VERSION.SDK_INT < 30 || value != 5) {
            throw AnonymousClass001.A0M(C03K.A09("Could not convert ", " to NetworkType", value));
        }
        return EnumC10552lH.TEMPORARILY_UNMETERED;
    }

    @TypeConverter
    public static C2lG A03(int value) {
        if (value == 0) {
            return C2lG.ENQUEUED;
        }
        if (value == 1) {
            return C2lG.RUNNING;
        }
        if (value == 2) {
            return C2lG.SUCCEEDED;
        }
        if (value == 3) {
            return C2lG.FAILED;
        }
        if (value == 4) {
            return C2lG.BLOCKED;
        }
        if (value == 5) {
            return C2lG.CANCELLED;
        }
        throw AnonymousClass001.A0M(C03K.A09("Could not convert ", " to State", value));
    }

    public static C10612lN A04(Cursor cursor, String str, String str2, int i, int i2) {
        C10612lN c10612lN = new C10612lN(str, str2);
        c10612lN.A0B = A03(cursor.getInt(i));
        c10612lN.A0F = cursor.getString(i2);
        return c10612lN;
    }

    @TypeConverter
    public static Integer A05(int value) {
        if (value == 0) {
            return AnonymousClass004.A00;
        }
        if (value == 1) {
            return AnonymousClass004.A01;
        }
        throw AnonymousClass001.A0M(C03K.A09("Could not convert ", " to BackoffPolicy", value));
    }

    @NonNull
    @TypeConverter
    public static Integer A06(int value) {
        if (value == 0) {
            return AnonymousClass004.A00;
        }
        if (value == 1) {
            return AnonymousClass004.A01;
        }
        throw AnonymousClass001.A0M(C03K.A09("Could not convert ", " to OutOfQuotaPolicy", value));
    }

    public static void A08(Cursor cursor, C10622lO c10622lO, C10612lN c10612lN, int i, boolean z) {
        c10612lN.A0H = z;
        c10612lN.A0D = A06(cursor.getInt(i));
        c10612lN.A08 = c10622lO;
    }

    @TypeConverter
    public static int A00(C2lG state) {
        switch (state) {
            case ENQUEUED:
                return 0;
            case RUNNING:
                return 1;
            case SUCCEEDED:
                return 2;
            case FAILED:
                return 3;
            case BLOCKED:
                return 4;
            case CANCELLED:
                return 5;
            default:
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" to int", AnonymousClass001.A0h(state, "Could not convert ")));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x004a, code lost:
    
        if (r4 == null) goto L44;
     */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0059: IF  (r4 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:28:0x0063 (LINE:89), block:B:27:0x0059 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(android.database.Cursor r6, kotlin.C10622lO r7, int r8, int r9, int r10) {
        /*
            long r0 = r6.getLong(r8)
            r7.A00 = r0
            long r0 = r6.getLong(r9)
            r7.A01 = r0
            byte[] r0 = r6.getBlob(r10)
            X.2lE r6 = new X.2lE
            r6.<init>()
            if (r0 == 0) goto L70
            java.io.ByteArrayInputStream r5 = new java.io.ByteArrayInputStream
            r5.<init>(r0)
            r1 = 0
            java.io.ObjectInputStream r4 = new java.io.ObjectInputStream     // Catch: java.lang.Throwable -> L43 java.io.IOException -> L45
            r4.<init>(r5)     // Catch: java.lang.Throwable -> L43 java.io.IOException -> L45
            int r3 = r4.readInt()     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
        L26:
            if (r3 <= 0) goto L4c
            java.lang.String r0 = r4.readUTF()     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            android.net.Uri r2 = android.net.Uri.parse(r0)     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            boolean r0 = r4.readBoolean()     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            X.2lC r1 = new X.2lC     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            r1.<init>(r0, r2)     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            java.util.Set<X.2lC> r0 = r6.A00     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            r0.add(r1)     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L58
            int r3 = r3 + (-1)
            goto L26
        L41:
            r0 = move-exception
            goto L47
        L43:
            r1 = move-exception
            goto L63
        L45:
            r0 = move-exception
            r4 = r1
        L47:
            r0.printStackTrace()     // Catch: java.lang.Throwable -> L58
            if (r4 == 0) goto L54
        L4c:
            r4.close()     // Catch: java.io.IOException -> L50
            goto L54
        L50:
            r0 = move-exception
            r0.printStackTrace()
        L54:
            r5.close()     // Catch: java.io.IOException -> L6c
            goto L70
        L58:
            r1 = move-exception
            if (r4 == 0) goto L63
            r4.close()     // Catch: java.io.IOException -> L5f
            goto L63
        L5f:
            r0 = move-exception
            r0.printStackTrace()
        L63:
            r5.close()     // Catch: java.io.IOException -> L67
            throw r1
        L67:
            r0 = move-exception
            r0.printStackTrace()
            throw r1
        L6c:
            r0 = move-exception
            r0.printStackTrace()
        L70:
            r7.A02 = r6
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2lF.A07(android.database.Cursor, X.2lO, int, int, int):void");
    }

    public static void A09(Cursor cursor, C10612lN c10612lN, int i, int i2, int i3) {
        c10612lN.A0C = A05(cursor.getInt(i));
        c10612lN.A01 = cursor.getLong(i2);
        c10612lN.A06 = cursor.getLong(i3);
    }
}
