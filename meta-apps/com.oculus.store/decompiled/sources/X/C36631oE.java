package X;

import java.io.File;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1oE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36631oE {
    public static C36631oE A01;
    public Map<EnumC36701oL, Map<String, C37141p6>> A00 = AnonymousClass000.A0w();

    public static synchronized C36631oE A00() {
        C36631oE c36631oE;
        c36631oE = A01;
        if (c36631oE == null) {
            c36631oE = new C36631oE();
            A01 = c36631oE;
        }
        return c36631oE;
    }

    public final HashMap<EnumC36701oL, C37141p6> A01(String str) {
        Map<String, C37141p6> map;
        C37141p6 c37141p6;
        HashMap<EnumC36701oL, C37141p6> mapA0w = AnonymousClass000.A0w();
        for (EnumC36701oL enumC36701oL : EnumC36701oL.values()) {
            if (enumC36701oL != EnumC36701oL.UNKNOWN && (map = this.A00.get(enumC36701oL)) != null && (c37141p6 = map.get(str)) != null) {
                mapA0w.put(enumC36701oL, c37141p6);
            }
        }
        return mapA0w;
    }

    public final void A02(EnumC36701oL enumC36701oL, List<C36481nx> list) {
        HashMap mapA0w = AnonymousClass000.A0w();
        Iterator<C36481nx> it = list.iterator();
        while (it.hasNext()) {
            String absolutePath = it.next().A0M;
            boolean z = true;
            while (absolutePath != null) {
                C37141p6 c37141p6 = (C37141p6) mapA0w.get(absolutePath);
                if (c37141p6 == null) {
                    c37141p6 = new C37141p6();
                    mapA0w.put(absolutePath, c37141p6);
                }
                if (z) {
                    c37141p6.A01++;
                    c37141p6.A00++;
                }
                c37141p6.A00++;
                int i = AbstractC36541o3.A00;
                File parentFile = AnonymousClass000.A0S(absolutePath).getParentFile();
                if (parentFile != null) {
                    absolutePath = parentFile.getAbsolutePath();
                    z = false;
                }
            }
        }
        this.A00.put(enumC36701oL, mapA0w);
    }
}
