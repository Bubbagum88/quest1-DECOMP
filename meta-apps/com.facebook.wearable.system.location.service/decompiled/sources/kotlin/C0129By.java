package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import java.lang.reflect.Array;
import java.lang.reflect.Field;
import org.microg.safeparcel.SafeParcelable;

/* renamed from: X.By, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0129By<T extends SafeParcelable> implements Parcelable.Creator<T> {
    public final Class<T> A00;

    public static int A00(Parcel parcel, int i) {
        return (i & (-65536)) != -65536 ? (i >> 16) & 65535 : parcel.readInt();
    }

    public static Parcelable.Creator<Parcelable> A01(Class cls) {
        try {
            Field declaredField = cls.getDeclaredField("CREATOR");
            declaredField.setAccessible(true);
            return (Parcelable.Creator) declaredField.get(null);
        } catch (IllegalAccessException unused) {
            StringBuilder A0C = AnonymousClass00.A0C("CREATOR in ");
            A0C.append(cls);
            throw new RuntimeException(AnonymousClass00.A08(" is not accessible", A0C));
        } catch (NoSuchFieldException unused2) {
            StringBuilder sb = new StringBuilder();
            sb.append(cls);
            throw new RuntimeException(AnonymousClass00.A08(" is an Parcelable without CREATOR", sb));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:91:0x0195 A[Catch: Exception -> 0x0337, Exception -> 0x03c4, NoSuchMethodException -> 0x03cd, TryCatch #2 {Exception -> 0x0337, blocks: (B:40:0x00a5, B:42:0x00b6, B:43:0x00c0, B:44:0x00c8, B:66:0x00cb, B:62:0x00e1, B:45:0x00e2, B:47:0x00ee, B:49:0x00f0, B:54:0x0113, B:58:0x0106, B:61:0x0123, B:68:0x0132, B:71:0x014c, B:72:0x013e, B:74:0x0151, B:76:0x0157, B:78:0x015f, B:80:0x0165, B:82:0x016f, B:83:0x0177, B:84:0x017b, B:86:0x0180, B:88:0x0186, B:89:0x018f, B:91:0x0195, B:92:0x018b, B:94:0x01a0, B:96:0x01a6, B:98:0x01ac, B:99:0x01b0, B:103:0x01ca, B:104:0x01be, B:105:0x01b7, B:107:0x01cf, B:109:0x01d5, B:111:0x01dd, B:113:0x01e9, B:115:0x01ef, B:116:0x01f3, B:120:0x020d, B:121:0x0201, B:122:0x01fa, B:123:0x01e3, B:126:0x0212, B:129:0x022c, B:130:0x021e, B:132:0x0231, B:135:0x0245, B:136:0x0239, B:138:0x024a, B:141:0x025e, B:142:0x0252, B:144:0x0263, B:147:0x0277, B:148:0x026b, B:150:0x027c, B:153:0x0290, B:154:0x0284, B:156:0x0295, B:159:0x02a9, B:160:0x029d, B:162:0x02ae, B:164:0x02ba, B:166:0x02bf, B:167:0x02c2, B:169:0x02ca, B:173:0x02db, B:174:0x02de, B:176:0x02e6, B:178:0x02f2, B:180:0x02fa, B:182:0x030a, B:184:0x031b, B:187:0x032f, B:188:0x0323, B:55:0x0332), top: B:39:0x00a5 }] */
    @Override // android.os.Parcelable.Creator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object createFromParcel(android.os.Parcel r23) {
        /*
            Method dump skipped, instructions count: 1022
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0129By.createFromParcel(android.os.Parcel):java.lang.Object");
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        return (Object[]) Array.newInstance((Class<?>) this.A00, i);
    }

    public C0129By(Class<T> cls) {
        this.A00 = cls;
    }

    public static Parcelable.Creator<Parcelable> A02(Field field) {
        Class<?> type = field.getType();
        if (!(type.isArray() && (type = type.getComponentType()) == null) && Parcelable.class.isAssignableFrom(type)) {
            return A01(type);
        }
        StringBuilder sb = new StringBuilder();
        sb.append(type);
        throw new RuntimeException(AnonymousClass00.A08(" is not an Parcelable", sb));
    }

    public static void A03(Parcel parcel, int i, int i2) {
        int A00 = A00(parcel, i);
        if (A00 == i2) {
            return;
        }
        StringBuilder A0C = AnonymousClass00.A0C("Expected size ");
        A0C.append(i2);
        A0C.append(" got ");
        A0C.append(A00);
        A0C.append(" (0x");
        A0C.append(Integer.toHexString(A00));
        throw new C0128Bx(AnonymousClass00.A08(")", A0C));
    }
}
