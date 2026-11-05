package kotlin;

import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.room.TypeConverter;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.ObjectInputStream;

/* renamed from: X.2BY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BY {
    public static C2Bf A01(Cursor cursor, int i) {
        C2Bf c2Bf = new C2Bf();
        c2Bf.A02 = A02(cursor.getInt(i));
        return c2Bf;
    }

    @TypeConverter
    public static C2CJ A02(int i) {
        if (i == 0) {
            return C2CJ.NOT_REQUIRED;
        }
        if (i == 1) {
            return C2CJ.CONNECTED;
        }
        if (i == 2) {
            return C2CJ.UNMETERED;
        }
        if (i == 3) {
            return C2CJ.NOT_ROAMING;
        }
        if (i == 4) {
            return C2CJ.METERED;
        }
        if (Build.VERSION.SDK_INT < 30 || i != 5) {
            throw AnonymousClass000.A0H(C003303x.A06("Could not convert ", " to NetworkType", i));
        }
        return C2CJ.TEMPORARILY_UNMETERED;
    }

    @TypeConverter
    public static C2CC A03(int i) {
        if (i == 0) {
            return C2CC.ENQUEUED;
        }
        if (i == 1) {
            return C2CC.RUNNING;
        }
        if (i == 2) {
            return C2CC.SUCCEEDED;
        }
        if (i == 3) {
            return C2CC.FAILED;
        }
        if (i == 4) {
            return C2CC.BLOCKED;
        }
        if (i == 5) {
            return C2CC.CANCELLED;
        }
        throw AnonymousClass000.A0H(C003303x.A06("Could not convert ", " to State", i));
    }

    @TypeConverter
    public static Integer A04(int i) {
        if (i == 0) {
            return AnonymousClass004.A00;
        }
        if (i == 1) {
            return AnonymousClass004.A01;
        }
        throw AnonymousClass000.A0H(C003303x.A06("Could not convert ", " to BackoffPolicy", i));
    }

    @NonNull
    @TypeConverter
    public static Integer A05(int i) {
        if (i == 0) {
            return AnonymousClass004.A00;
        }
        if (i == 1) {
            return AnonymousClass004.A01;
        }
        throw AnonymousClass000.A0H(C003303x.A06("Could not convert ", " to OutOfQuotaPolicy", i));
    }

    @TypeConverter
    public static int A00(C2CC c2cc) {
        switch (c2cc) {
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
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(" to int", AnonymousClass000.A0d(c2cc, "Could not convert ")));
        }
    }

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0059: IF  (r4 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:35:0x0063 (LINE:89), block:B:22:0x0059 */
    public static void A06(Cursor cursor, C2Bf c2Bf, int i, int i2, int i3) throws Throwable {
        ObjectInputStream objectInputStream;
        ObjectInputStream objectInputStream2;
        c2Bf.A00 = cursor.getLong(i);
        c2Bf.A01 = cursor.getLong(i2);
        byte[] blob = cursor.getBlob(i3);
        C2CO c2co = new C2CO();
        if (blob != null) {
            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(blob);
            try {
                try {
                    objectInputStream = new ObjectInputStream(byteArrayInputStream);
                    try {
                        for (int i4 = objectInputStream.readInt(); i4 > 0; i4--) {
                            c2co.A00.add(new C2Ck(objectInputStream.readBoolean(), Uri.parse(objectInputStream.readUTF())));
                        }
                    } catch (IOException e) {
                        e = e;
                        e.printStackTrace();
                        if (objectInputStream != null) {
                            objectInputStream.close();
                        }
                        byteArrayInputStream.close();
                        c2Bf.A01(c2co);
                    }
                } catch (Throwable th) {
                    th = th;
                    if (objectInputStream2 != null) {
                        try {
                            objectInputStream2.close();
                        } catch (IOException e2) {
                            e2.printStackTrace();
                        }
                    }
                    try {
                        byteArrayInputStream.close();
                        throw th;
                    } catch (IOException e3) {
                        e3.printStackTrace();
                        throw th;
                    }
                }
            } catch (IOException e4) {
                e = e4;
                objectInputStream = null;
            } catch (Throwable th2) {
                th = th2;
                byteArrayInputStream.close();
                throw th;
            }
            try {
                objectInputStream.close();
            } catch (IOException e5) {
                e5.printStackTrace();
            }
            try {
                byteArrayInputStream.close();
            } catch (IOException e6) {
                e6.printStackTrace();
            }
        }
        c2Bf.A01(c2co);
    }
}
