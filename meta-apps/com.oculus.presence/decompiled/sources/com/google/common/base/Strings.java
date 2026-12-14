package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.logging.Level;
import java.util.logging.Logger;

/* loaded from: classes.dex */
public final class Strings {
    public static String lenientFormat(String str, Object... objArr) {
        int length;
        String valueOf = String.valueOf(str);
        int i = 0;
        int i2 = 0;
        while (true) {
            length = objArr.length;
            if (i2 >= length) {
                break;
            }
            Object obj = objArr[i2];
            try {
                obj = String.valueOf(obj);
            } catch (Exception e) {
                String A03 = C00170Hu.A03(AnonymousClass000.A0i(obj), '@', Integer.toHexString(System.identityHashCode(obj)));
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass000.A0k(A03, AnonymousClass000.A0n("Exception during lenientFormat for ")), (Throwable) e);
                obj = C00170Hu.A0E("<", A03, " threw ", AnonymousClass000.A0i(e), ">");
            }
            objArr[i2] = obj;
            i2++;
        }
        int length2 = valueOf.length();
        StringBuilder A0V = AnonymousClass003.A0V((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int indexOf = valueOf.indexOf("%s", i3);
            if (indexOf == -1) {
                break;
            }
            A0V.append((CharSequence) valueOf, i3, indexOf);
            A0V.append(objArr[i]);
            i3 = indexOf + 2;
            i++;
        }
        A0V.append((CharSequence) valueOf, i3, length2);
        if (i < length) {
            A0V.append(" [");
            A0V.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                AnonymousClass003.A0m(A0V);
                A0V.append(objArr[i4]);
            }
            A0V.append(']');
        }
        return A0V.toString();
    }
}
