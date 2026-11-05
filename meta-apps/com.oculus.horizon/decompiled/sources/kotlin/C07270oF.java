package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07270oF {
    public final Integer A00;
    public final Map<C0Zw<?>, Object> A01 = AnonymousClass000.A0l();

    public static <T> void A01(C02820Xb c02820Xb, C0Zw<T> c0Zw) throws IOException {
        int i;
        byte b = c0Zw.A00;
        short s = c0Zw.A01;
        if (b == 2) {
            c02820Xb.A00 = Short.valueOf(s);
            return;
        }
        byte b2 = C02820Xb.A05[b];
        short s2 = c02820Xb.A02;
        if (s <= s2 || (i = s - s2) > 15) {
            c02820Xb.A03.write(b2);
            C02820Xb.A00(c02820Xb, (s >> 31) ^ (s << 1));
        } else {
            c02820Xb.A03.write((byte) ((i << 4) | b2));
        }
        c02820Xb.A02 = s;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A06(kotlin.C02820Xb r8) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 798
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07270oF.A06(X.0Xb):void");
    }

    public C07270oF(Integer num) {
        this.A00 = num;
    }

    public static Iterator A00(C02820Xb c02820Xb, C0Zw c0Zw, Map map, byte b) throws IOException {
        A01(c02820Xb, c0Zw);
        List list = (List) map.get(c0Zw);
        c02820Xb.A02(b, list.size());
        return list.iterator();
    }

    public static void A02(C02820Xb c02820Xb, C0Zw c0Zw, Map map) throws IOException {
        if (!map.containsKey(c0Zw) || map.get(c0Zw) == null) {
            return;
        }
        A01(c02820Xb, c0Zw);
        c02820Xb.A04((String) map.get(c0Zw));
    }

    public static void A03(C02820Xb c02820Xb, C0Zw c0Zw, Map map) throws IOException {
        int i;
        if (!map.containsKey(c0Zw) || map.get(c0Zw) == null) {
            return;
        }
        A01(c02820Xb, c0Zw);
        boolean zBooleanValue = ((Boolean) map.get(c0Zw)).booleanValue();
        Short sh = c02820Xb.A00;
        if (sh == null) {
            c02820Xb.A03.write(zBooleanValue ? 1 : 2);
            return;
        }
        short sShortValue = sh.shortValue();
        int i2 = zBooleanValue ? 1 : 2;
        short s = c02820Xb.A02;
        if (sShortValue <= s || (i = sShortValue - s) > 15) {
            c02820Xb.A03.write(i2);
            C02820Xb.A00(c02820Xb, (sShortValue >> 31) ^ (sShortValue << 1));
        } else {
            c02820Xb.A03.write((byte) ((i << 4) | i2));
        }
        c02820Xb.A02 = sShortValue;
        c02820Xb.A00 = null;
    }

    public static void A04(C02820Xb c02820Xb, C0Zw c0Zw, Map map) throws IOException {
        if (!map.containsKey(c0Zw) || map.get(c0Zw) == null) {
            return;
        }
        A01(c02820Xb, c0Zw);
        int iIntValue = ((Integer) map.get(c0Zw)).intValue();
        C02820Xb.A00(c02820Xb, (iIntValue >> 31) ^ (iIntValue << 1));
    }

    public static void A05(C02820Xb c02820Xb, C0Zw c0Zw, Map map) throws IOException {
        if (!map.containsKey(c0Zw) || map.get(c0Zw) == null) {
            return;
        }
        A01(c02820Xb, c0Zw);
        c02820Xb.A03(((Long) map.get(c0Zw)).longValue());
    }
}
