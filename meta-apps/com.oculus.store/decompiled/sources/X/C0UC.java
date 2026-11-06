package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.0UC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0UC {
    public static String A00(List<C08590Zj> list) {
        Iterator<C08590Zj> it = list.iterator();
        boolean z = false;
        String str = null;
        while (it.hasNext()) {
            String str2 = it.next().A03.A08.A0b;
            if ("video".equals(C0S4.A05(str2))) {
                return "video/mp4";
            }
            if ("audio".equals(C0S4.A05(str2))) {
                z = true;
            } else if (C0S4.A08(str2)) {
                if (AbstractC006402v.A00(str2, "image/heic")) {
                    str = "image/heif";
                } else if (AbstractC006402v.A00(str2, "image/avif")) {
                    str = "image/avif";
                }
            }
        }
        return z ? "audio/mp4" : str == null ? "application/mp4" : str;
    }
}
