package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.01z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC004601z {
    public static final String A00(List<Long> list) {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        Iterator<Long> it = list.iterator();
        while (it.hasNext()) {
            long jA0E = AnonymousClass003.A0E(AnonymousClass002.A0U(it));
            while (jA0E >= 128) {
                char c = (char) (((short) (128 | (127 & jA0E))) & 65535);
                jA0E >>= 7;
                sbA0l.append(c);
            }
            sbA0l.append((char) (((short) jA0E) & 65535));
        }
        StringBuilder sbA0o = AnonymousClass000.A0o(sbA0l.toString());
        StringBuilder sbA0l2 = AnonymousClass000.A0l();
        StringBuilder sbA0l3 = AnonymousClass000.A0l();
        int length = sbA0o.length() % 3;
        if (length > 0) {
            while (length < 3) {
                sbA0l3.append('=');
                sbA0o.append((char) 0);
                length++;
            }
        }
        for (int i = 0; i < sbA0o.length(); i += 3) {
            int iCharAt = (sbA0o.charAt(i) << 16) + (sbA0o.charAt(i + 1) << '\b') + sbA0o.charAt(i + 2);
            sbA0l2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((iCharAt >> 18) & 63));
            sbA0l2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((iCharAt >> 12) & 63));
            sbA0l2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((iCharAt >> 6) & 63));
            sbA0l2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt(iCharAt & 63));
        }
        return AnonymousClass002.A0l(sbA0l3, sbA0l2.substring(0, sbA0l2.length() - sbA0l3.length()), AnonymousClass000.A0l());
    }
}
