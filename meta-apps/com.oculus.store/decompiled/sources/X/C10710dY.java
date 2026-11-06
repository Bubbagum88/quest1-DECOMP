package X;

import android.graphics.Color;
import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0dY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10710dY {
    public final float A00;
    public final int A01;
    public final int A02;
    public final Integer A03;
    public final Integer A04;
    public final String A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;

    public C10710dY(Integer num, Integer num2, String str, float f, int i, int i2, boolean z, boolean z2, boolean z3, boolean z4) {
        this.A05 = str;
        this.A01 = i;
        this.A04 = num;
        this.A03 = num2;
        this.A00 = f;
        this.A06 = z;
        this.A07 = z2;
        this.A09 = z3;
        this.A08 = z4;
        this.A02 = i2;
    }

    public static int A00(String str) throws NumberFormatException {
        try {
            int i = Integer.parseInt(str.trim());
            switch (i) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 7:
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                case 9:
                    return i;
            }
        } catch (NumberFormatException unused) {
        }
        AbstractC06100Pi.A04("SsaStyle", AbstractC10410d4.A0G("Ignoring unknown alignment: ", str));
        return -1;
    }

    public static Integer A01(String str) {
        try {
            long j = str.startsWith("&H") ? Long.parseLong(str.substring(2), 16) : Long.parseLong(str);
            C0PR.A03(AnonymousClass002.A1K((j > 4294967295L ? 1 : (j == 4294967295L ? 0 : -1))));
            return Integer.valueOf(Color.argb(AbstractC09770bk.A00(((j >> 24) & 255) ^ 255), AbstractC09770bk.A00(j & 255), AbstractC09770bk.A00((j >> 8) & 255), AbstractC09770bk.A00((j >> 16) & 255)));
        } catch (IllegalArgumentException e) {
            AbstractC06100Pi.A06("SsaStyle", AbstractC10410d4.A0O("Failed to parse color expression: '", str, "'"), e);
            return null;
        }
    }

    public static boolean A02(String str) throws NumberFormatException {
        try {
            int i = Integer.parseInt(str);
            return i == 1 || i == -1;
        } catch (NumberFormatException e) {
            AbstractC06100Pi.A06("SsaStyle", AbstractC10410d4.A0O("Failed to parse boolean value: '", str, "'"), e);
            return false;
        }
    }
}
