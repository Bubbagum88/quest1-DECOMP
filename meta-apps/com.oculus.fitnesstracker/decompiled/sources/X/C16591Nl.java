package X;

import android.database.Cursor;
import android.os.Build;

/* renamed from: X.1Nl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16591Nl {
    public static int A00(EnumC16721Pb networkType) {
        int i = C16711Pa.A00[networkType.ordinal()];
        int i2 = 1;
        int i3 = 0;
        if (i != 1) {
            i3 = 2;
            if (i != 2) {
                i2 = 3;
                if (i != 3) {
                    i3 = 4;
                    if (i != 4) {
                        i2 = 5;
                        if (i != 5) {
                            if (Build.VERSION.SDK_INT < 30 || networkType != EnumC16721Pb.TEMPORARILY_UNMETERED) {
                                StringBuilder A0h = AnonymousClass000.A0h("Could not convert ");
                                A0h.append(networkType);
                                throw AnonymousClass000.A0E(AnonymousClass000.A0P(" to int", A0h));
                            }
                        }
                    }
                }
            }
            return i2;
        }
        return i3;
    }

    public static C1OV A04(Cursor cursor, int i) {
        C1OV c1ov = new C1OV();
        c1ov.A03 = A06(cursor.getInt(i));
        return c1ov;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x003a, code lost:
    
        if (r4 == null) goto L44;
     */
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0049: IF  (r4 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:30:0x0053 (LINE:73), block:B:29:0x0049 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1RX A05(byte[] r7) {
        /*
            X.1RX r6 = new X.1RX
            r6.<init>()
            if (r7 == 0) goto L60
            java.io.ByteArrayInputStream r5 = new java.io.ByteArrayInputStream
            r5.<init>(r7)
            r1 = 0
            java.io.ObjectInputStream r4 = new java.io.ObjectInputStream     // Catch: java.lang.Throwable -> L33 java.io.IOException -> L35
            r4.<init>(r5)     // Catch: java.lang.Throwable -> L33 java.io.IOException -> L35
            int r3 = r4.readInt()     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
        L16:
            if (r3 <= 0) goto L3c
            java.lang.String r0 = r4.readUTF()     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            android.net.Uri r2 = android.net.Uri.parse(r0)     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            boolean r0 = r4.readBoolean()     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            X.1RZ r1 = new X.1RZ     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            r1.<init>(r0, r2)     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            java.util.Set r0 = r6.A00     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            r0.add(r1)     // Catch: java.io.IOException -> L31 java.lang.Throwable -> L48
            int r3 = r3 + (-1)
            goto L16
        L31:
            r0 = move-exception
            goto L37
        L33:
            r1 = move-exception
            goto L53
        L35:
            r0 = move-exception
            r4 = r1
        L37:
            r0.printStackTrace()     // Catch: java.lang.Throwable -> L48
            if (r4 == 0) goto L44
        L3c:
            r4.close()     // Catch: java.io.IOException -> L40
            goto L44
        L40:
            r0 = move-exception
            r0.printStackTrace()
        L44:
            r5.close()     // Catch: java.io.IOException -> L5c
            return r6
        L48:
            r1 = move-exception
            if (r4 == 0) goto L53
            r4.close()     // Catch: java.io.IOException -> L4f
            goto L53
        L4f:
            r0 = move-exception
            r0.printStackTrace()
        L53:
            r5.close()     // Catch: java.io.IOException -> L57
            throw r1
        L57:
            r0 = move-exception
            r0.printStackTrace()
            throw r1
        L5c:
            r0 = move-exception
            r0.printStackTrace()
        L60:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16591Nl.A05(byte[]):X.1RX");
    }

    public static EnumC16721Pb A06(int value) {
        if (value == 0) {
            return EnumC16721Pb.NOT_REQUIRED;
        }
        if (value == 1) {
            return EnumC16721Pb.CONNECTED;
        }
        if (value == 2) {
            return EnumC16721Pb.UNMETERED;
        }
        if (value == 3) {
            return EnumC16721Pb.NOT_ROAMING;
        }
        if (value == 4) {
            return EnumC16721Pb.METERED;
        }
        if (Build.VERSION.SDK_INT < 30 || value != 5) {
            throw AnonymousClass000.A0E(C000200j.A07(value, "Could not convert ", " to NetworkType"));
        }
        return EnumC16721Pb.TEMPORARILY_UNMETERED;
    }

    public static C1PJ A07(int value) {
        if (value == 0) {
            return C1PJ.ENQUEUED;
        }
        if (value == 1) {
            return C1PJ.RUNNING;
        }
        if (value == 2) {
            return C1PJ.SUCCEEDED;
        }
        if (value == 3) {
            return C1PJ.FAILED;
        }
        if (value == 4) {
            return C1PJ.BLOCKED;
        }
        if (value == 5) {
            return C1PJ.CANCELLED;
        }
        throw AnonymousClass000.A0E(C000200j.A07(value, "Could not convert ", " to State"));
    }

    public static C16691Ny A08(Cursor cursor, String str, String str2, int i, int i2) {
        C16691Ny c16691Ny = new C16691Ny(str, str2);
        c16691Ny.A0B = A07(cursor.getInt(i));
        c16691Ny.A0F = cursor.getString(i2);
        return c16691Ny;
    }

    public static Integer A09(int value) {
        if (value == 0) {
            return AnonymousClass003.A00;
        }
        if (value == 1) {
            return AnonymousClass003.A01;
        }
        throw AnonymousClass000.A0E(C000200j.A07(value, "Could not convert ", " to BackoffPolicy"));
    }

    public static Integer A0A(int value) {
        if (value == 0) {
            return AnonymousClass003.A00;
        }
        if (value == 1) {
            return AnonymousClass003.A01;
        }
        throw AnonymousClass000.A0E(C000200j.A07(value, "Could not convert ", " to OutOfQuotaPolicy"));
    }

    public static void A0C(Cursor cursor, C1OV c1ov, C16691Ny c16691Ny, int i, boolean z) {
        c16691Ny.A0H = z;
        c16691Ny.A0D = A0A(cursor.getInt(i));
        c16691Ny.A08 = c1ov;
    }

    /* JADX WARN: Can't wrap try/catch for region: R(7:5|(3:6|7|8)|(5:10|11|(2:14|12)|15|16)|17|18|19|20) */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0053, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
    
        r0.printStackTrace();
     */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:48:0x004c -> B:16:0x004f). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static byte[] A0E(X.C1RX r4) {
        /*
            java.util.Set r1 = r4.A00
            int r0 = r1.size()
            r2 = 0
            if (r0 != 0) goto La
            return r2
        La:
            java.io.ByteArrayOutputStream r4 = new java.io.ByteArrayOutputStream
            r4.<init>()
            java.io.ObjectOutputStream r3 = new java.io.ObjectOutputStream     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L5c
            r3.<init>(r4)     // Catch: java.io.IOException -> L41 java.lang.Throwable -> L5c
            int r0 = r1.size()     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            r3.writeInt(r0)     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            java.util.Iterator r2 = r1.iterator()     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
        L1f:
            boolean r0 = r2.hasNext()     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            if (r0 == 0) goto L3a
            java.lang.Object r1 = r2.next()     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            X.1RZ r1 = (X.C1RZ) r1     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            android.net.Uri r0 = r1.A00     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            java.lang.String r0 = r0.toString()     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            r3.writeUTF(r0)     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            boolean r0 = r1.A01     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            r3.writeBoolean(r0)     // Catch: java.io.IOException -> L3e java.lang.Throwable -> L5e
            goto L1f
        L3a:
            r3.close()     // Catch: java.io.IOException -> L4b
            goto L4f
        L3e:
            r0 = move-exception
            r2 = r3
            goto L42
        L41:
            r0 = move-exception
        L42:
            r0.printStackTrace()     // Catch: java.lang.Throwable -> L5c
            if (r2 == 0) goto L4f
            r2.close()     // Catch: java.io.IOException -> L4b
            goto L4f
        L4b:
            r0 = move-exception
            r0.printStackTrace()
        L4f:
            r4.close()     // Catch: java.io.IOException -> L53
            goto L57
        L53:
            r0 = move-exception
            r0.printStackTrace()
        L57:
            byte[] r0 = r4.toByteArray()
            return r0
        L5c:
            r1 = move-exception
            goto L60
        L5e:
            r1 = move-exception
            r2 = r3
        L60:
            if (r2 == 0) goto L6a
            r2.close()     // Catch: java.io.IOException -> L66
            goto L6a
        L66:
            r0 = move-exception
            r0.printStackTrace()
        L6a:
            r4.close()     // Catch: java.io.IOException -> L6e
            throw r1
        L6e:
            r0 = move-exception
            r0.printStackTrace()
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16591Nl.A0E(X.1RX):byte[]");
    }

    public static int A01(C1PJ state) {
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
                StringBuilder A0h = AnonymousClass000.A0h("Could not convert ");
                A0h.append(state);
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(" to int", A0h));
        }
    }

    public static int A02(Integer backoffPolicy) {
        int intValue = backoffPolicy.intValue();
        switch (intValue) {
            case 0:
                return 0;
            case 1:
                return 1;
            default:
                throw AnonymousClass000.A0E(C000200j.A0H("Could not convert ", 1 - intValue != 0 ? "EXPONENTIAL" : "LINEAR", " to int"));
        }
    }

    public static int A03(Integer policy) {
        int intValue = policy.intValue();
        switch (intValue) {
            case 0:
                return 0;
            case 1:
                return 1;
            default:
                throw AnonymousClass000.A0E(C000200j.A0H("Could not convert ", 1 - intValue != 0 ? "RUN_AS_NON_EXPEDITED_WORK_REQUEST" : "DROP_WORK_REQUEST", " to int"));
        }
    }

    public static void A0B(Cursor cursor, C1OV c1ov, int i, int i2, int i3) {
        c1ov.A00 = cursor.getLong(i);
        c1ov.A01 = cursor.getLong(i2);
        c1ov.A02 = A05(cursor.getBlob(i3));
    }

    public static void A0D(Cursor cursor, C16691Ny c16691Ny, int i, int i2, int i3) {
        c16691Ny.A0C = A09(cursor.getInt(i));
        c16691Ny.A01 = cursor.getLong(i2);
        c16691Ny.A06 = cursor.getLong(i3);
    }
}
