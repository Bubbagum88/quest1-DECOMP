package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import java.lang.reflect.Array;
import java.lang.reflect.Field;
import org.microg.safeparcel.SafeParcelable;

/* renamed from: X.1XQ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1XQ<T extends SafeParcelable> implements Parcelable.Creator<T> {
    public final Class<T> A00;

    public static int A00(Parcel parcel, int i) {
        return (i & (-65536)) != -65536 ? (i >> 16) & 65535 : parcel.readInt();
    }

    public static Parcelable.Creator<Parcelable> A01(Class cls) throws NoSuchFieldException {
        StringBuilder sbA0U;
        String str;
        try {
            Field declaredField = cls.getDeclaredField("CREATOR");
            declaredField.setAccessible(true);
            return (Parcelable.Creator) declaredField.get(null);
        } catch (IllegalAccessException unused) {
            sbA0U = AnonymousClass000.A0W(cls, "CREATOR in ");
            str = " is not accessible";
            throw C04780kz.A0o(AnonymousClass000.A0Q(str, sbA0U));
        } catch (NoSuchFieldException unused2) {
            sbA0U = AnonymousClass000.A0U();
            sbA0U.append(cls);
            str = " is an Parcelable without CREATOR";
            throw C04780kz.A0o(AnonymousClass000.A0Q(str, sbA0U));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:68:0x01ba A[Catch: Exception -> 0x03cf, Exception -> 0x0453, NoSuchMethodException -> 0x045c, TryCatch #0 {Exception -> 0x03cf, blocks: (B:31:0x00c6, B:33:0x00d7, B:34:0x00e3, B:35:0x00ee, B:36:0x00f1, B:37:0x0103, B:38:0x0104, B:40:0x0110, B:41:0x0112, B:45:0x0137, B:44:0x012a, B:47:0x0149, B:49:0x0159, B:53:0x0173, B:52:0x0165, B:54:0x017c, B:56:0x0182, B:58:0x018a, B:60:0x0190, B:62:0x019a, B:63:0x01a2, B:64:0x01a6, B:65:0x01af, B:67:0x01b5, B:69:0x01be, B:71:0x01c4, B:68:0x01ba, B:73:0x01cf, B:75:0x01d5, B:77:0x01db, B:78:0x01df, B:84:0x01f9, B:83:0x01ed, B:81:0x01e6, B:85:0x0202, B:87:0x0208, B:89:0x0210, B:93:0x021c, B:95:0x0222, B:96:0x0226, B:102:0x0240, B:101:0x0234, B:99:0x022d, B:91:0x0216, B:103:0x0249, B:107:0x0263, B:106:0x0255, B:108:0x026c, B:112:0x0280, B:111:0x0274, B:113:0x0289, B:117:0x029d, B:116:0x0291, B:118:0x02a6, B:122:0x02ba, B:121:0x02ae, B:123:0x02c3, B:127:0x02d7, B:126:0x02cb, B:128:0x02e0, B:132:0x02f4, B:131:0x02e8, B:133:0x02fd, B:135:0x0309, B:137:0x030e, B:138:0x0327, B:139:0x0334, B:143:0x0345, B:144:0x035e, B:145:0x036a, B:147:0x0376, B:148:0x0382, B:149:0x0396, B:150:0x03ab, B:154:0x03bf, B:153:0x03b3, B:155:0x03c6), top: B:173:0x00c6 }] */
    /* JADX WARN: Removed duplicated region for block: B:71:0x01c4 A[Catch: Exception -> 0x03cf, Exception -> 0x0453, NoSuchMethodException -> 0x045c, TryCatch #0 {Exception -> 0x03cf, blocks: (B:31:0x00c6, B:33:0x00d7, B:34:0x00e3, B:35:0x00ee, B:36:0x00f1, B:37:0x0103, B:38:0x0104, B:40:0x0110, B:41:0x0112, B:45:0x0137, B:44:0x012a, B:47:0x0149, B:49:0x0159, B:53:0x0173, B:52:0x0165, B:54:0x017c, B:56:0x0182, B:58:0x018a, B:60:0x0190, B:62:0x019a, B:63:0x01a2, B:64:0x01a6, B:65:0x01af, B:67:0x01b5, B:69:0x01be, B:71:0x01c4, B:68:0x01ba, B:73:0x01cf, B:75:0x01d5, B:77:0x01db, B:78:0x01df, B:84:0x01f9, B:83:0x01ed, B:81:0x01e6, B:85:0x0202, B:87:0x0208, B:89:0x0210, B:93:0x021c, B:95:0x0222, B:96:0x0226, B:102:0x0240, B:101:0x0234, B:99:0x022d, B:91:0x0216, B:103:0x0249, B:107:0x0263, B:106:0x0255, B:108:0x026c, B:112:0x0280, B:111:0x0274, B:113:0x0289, B:117:0x029d, B:116:0x0291, B:118:0x02a6, B:122:0x02ba, B:121:0x02ae, B:123:0x02c3, B:127:0x02d7, B:126:0x02cb, B:128:0x02e0, B:132:0x02f4, B:131:0x02e8, B:133:0x02fd, B:135:0x0309, B:137:0x030e, B:138:0x0327, B:139:0x0334, B:143:0x0345, B:144:0x035e, B:145:0x036a, B:147:0x0376, B:148:0x0382, B:149:0x0396, B:150:0x03ab, B:154:0x03bf, B:153:0x03b3, B:155:0x03c6), top: B:173:0x00c6 }] */
    @Override // android.os.Parcelable.Creator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object createFromParcel(android.os.Parcel r26) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1164
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1XQ.createFromParcel(android.os.Parcel):java.lang.Object");
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        return (Object[]) Array.newInstance((Class<?>) this.A00, i);
    }

    public C1XQ(Class<T> cls) {
        this.A00 = cls;
    }

    public static Parcelable.Creator<Parcelable> A02(Field field) {
        Class<?> type = field.getType();
        if (!(type.isArray() && (type = type.getComponentType()) == null) && Parcelable.class.isAssignableFrom(type)) {
            return A01(type);
        }
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(type);
        throw C04780kz.A0o(AnonymousClass000.A0Q(" is not an Parcelable", sbA0U));
    }

    public static void A03(Parcel parcel, int i, int i2) {
        int iA00 = A00(parcel, i);
        if (iA00 == i2) {
            return;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Expected size ");
        sbA0Y.append(i2);
        sbA0Y.append(" got ");
        sbA0Y.append(iA00);
        sbA0Y.append(" (0x");
        sbA0Y.append(Integer.toHexString(iA00));
        throw new C1ln(AnonymousClass000.A0Q(")", sbA0Y));
    }
}
