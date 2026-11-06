package X;

import android.content.SharedPreferences;

/* renamed from: X.0u7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18990u7 {
    public final SharedPreferences A00;
    public final C10350cv A01;
    public final String A02;
    public final String A03;

    public C18990u7(SharedPreferences sharedPreferences, String str, String str2) {
        C10350cv c10350cv = C10350cv.A00;
        this.A00 = sharedPreferences;
        this.A01 = c10350cv;
        if (str2.length() <= 0) {
            throw new IllegalStateException("surfaceId cannot be empty");
        }
        this.A03 = str;
        this.A02 = str2;
    }

    private final String A00(Integer num, String str) {
        if (str.length() <= 0) {
            throw new IllegalStateException("promotionId cannot be empty");
        }
        return AbstractC10410d4.A0O(this.A03, "/", AbstractC10410d4.A0O(str, "/", AbstractC19000u8.A00(num)));
    }

    public static final void A01(C18990u7 c18990u7, Integer num, Integer num2, Integer num3, String str) {
        String strA00 = c18990u7.A00(num, str);
        String strA002 = c18990u7.A00(num2, str);
        long jCurrentTimeMillis = System.currentTimeMillis();
        SharedPreferences sharedPreferences = c18990u7.A00;
        SharedPreferences.Editor editorPutLong = sharedPreferences.edit().putInt(strA00, sharedPreferences.getInt(strA00, 0) + 1).putLong(strA002, jCurrentTimeMillis);
        if (num3 != null) {
            editorPutLong.putLong(AbstractC10410d4.A0O(c18990u7.A03, "/", AbstractC10410d4.A0O(c18990u7.A02, "/", AbstractC19000u8.A00(num3))), jCurrentTimeMillis);
        }
        editorPutLong.apply();
    }

    public final int A02(EnumC23961Ad enumC23961Ad, String str) {
        int iOrdinal = enumC23961Ad.ordinal();
        return this.A00.getInt(A00(iOrdinal != 0 ? iOrdinal != 1 ? iOrdinal != 2 ? C1VU.A0a : C1VU.A0Y : C1VU.A0W : C1VU.A0C, str), 0);
    }

    public final long A03(EnumC23961Ad enumC23961Ad, String str) {
        int iOrdinal = enumC23961Ad.ordinal();
        return this.A00.getLong(A00(iOrdinal != 0 ? iOrdinal != 1 ? iOrdinal != 2 ? C1VU.A0b : C1VU.A0Z : C1VU.A0X : C1VU.A0N, str), 0L);
    }
}
