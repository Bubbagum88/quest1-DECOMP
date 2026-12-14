package X;

import android.os.Parcel;
import android.os.Parcelable;
import java.lang.reflect.Array;
import java.lang.reflect.Field;

/* renamed from: X.110, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass110 implements Parcelable.Creator {
    public final Class A00;

    public static int A00(Parcel parcel, int i) {
        return (i & (-65536)) != -65536 ? (i >> 16) & 65535 : parcel.readInt();
    }

    public static Parcelable.Creator A01(Class cls) {
        StringBuilder A0L;
        String str;
        try {
            Field declaredField = cls.getDeclaredField("CREATOR");
            declaredField.setAccessible(true);
            return (Parcelable.Creator) declaredField.get(null);
        } catch (IllegalAccessException unused) {
            A0L = AnonymousClass000.A0M(cls, "CREATOR in ");
            str = " is not accessible";
            throw C0SA.A0K(AnonymousClass000.A0G(str, A0L));
        } catch (NoSuchFieldException unused2) {
            A0L = AnonymousClass000.A0L();
            A0L.append(cls);
            str = " is an Parcelable without CREATOR";
            throw C0SA.A0K(AnonymousClass000.A0G(str, A0L));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:179:0x038b A[Catch: Exception -> 0x03ba, Exception -> 0x0419, NoSuchMethodException -> 0x0422, TryCatch #0 {Exception -> 0x03ba, blocks: (B:38:0x00db, B:40:0x00ec, B:41:0x00f6, B:42:0x0100, B:64:0x0103, B:60:0x0115, B:43:0x0116, B:45:0x0122, B:47:0x0124, B:52:0x0146, B:56:0x0139, B:59:0x0154, B:66:0x0162, B:69:0x0176, B:70:0x016a, B:72:0x017d, B:74:0x0191, B:76:0x01a4, B:78:0x01b0, B:80:0x01bb, B:84:0x01cc, B:85:0x01e7, B:87:0x01f2, B:89:0x01fe, B:91:0x0203, B:92:0x021e, B:94:0x0229, B:97:0x023d, B:98:0x0231, B:100:0x0244, B:103:0x0258, B:104:0x024c, B:106:0x025f, B:109:0x0273, B:110:0x0267, B:112:0x027a, B:115:0x028e, B:116:0x0282, B:118:0x0295, B:121:0x02a9, B:122:0x029d, B:124:0x02b0, B:127:0x02ca, B:128:0x02bc, B:130:0x02d1, B:132:0x02d7, B:134:0x02df, B:136:0x02eb, B:138:0x02f1, B:139:0x02f5, B:143:0x030f, B:144:0x0303, B:145:0x02fc, B:146:0x02e5, B:149:0x0316, B:151:0x031c, B:153:0x0322, B:154:0x0326, B:158:0x0340, B:159:0x0334, B:160:0x032d, B:162:0x0346, B:164:0x034c, B:166:0x0354, B:168:0x035a, B:170:0x0364, B:171:0x036c, B:172:0x0370, B:174:0x0376, B:176:0x037c, B:177:0x0385, B:179:0x038b, B:180:0x0381, B:182:0x0396, B:185:0x03b0, B:186:0x03a2, B:53:0x03b5), top: B:37:0x00db, outer: #4 }] */
    @Override // android.os.Parcelable.Creator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object createFromParcel(android.os.Parcel r24) {
        /*
            Method dump skipped, instructions count: 1106
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass110.createFromParcel(android.os.Parcel):java.lang.Object");
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        return (Object[]) Array.newInstance((Class<?>) this.A00, i);
    }

    public AnonymousClass110(Class cls) {
        this.A00 = cls;
    }

    public static Parcelable.Creator A02(Field field) {
        Class<?> type = field.getType();
        if (!(type.isArray() && (type = type.getComponentType()) == null) && Parcelable.class.isAssignableFrom(type)) {
            return A01(type);
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(type);
        throw C0SA.A0K(AnonymousClass000.A0G(" is not an Parcelable", A0L));
    }

    public static void A03(Parcel parcel, int i, int i2) {
        int A00 = A00(parcel, i);
        if (A00 == i2) {
            return;
        }
        StringBuilder A0O = AnonymousClass000.A0O("Expected size ");
        A0O.append(i2);
        A0O.append(" got ");
        A0O.append(A00);
        A0O.append(" (0x");
        C0S9.A1J(A0O, A00);
        throw new C11G(AnonymousClass000.A0G(")", A0O));
    }
}
