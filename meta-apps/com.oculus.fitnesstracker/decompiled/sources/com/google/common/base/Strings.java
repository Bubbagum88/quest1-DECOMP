package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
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
                String A0F = C000200j.A0F(AnonymousClass000.A0K(obj), Integer.toHexString(System.identityHashCode(obj)), '@');
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass000.A0P(A0F, AnonymousClass000.A0g("Exception during lenientFormat for ")), (Throwable) e);
                obj = C000200j.A0K("<", A0F, " threw ", AnonymousClass000.A0K(e), ">");
            }
            objArr[i2] = obj;
            i2++;
        }
        int length2 = valueOf.length();
        StringBuilder A0N = AnonymousClass001.A0N((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int indexOf = valueOf.indexOf("%s", i3);
            if (indexOf == -1) {
                break;
            }
            A0N.append((CharSequence) valueOf, i3, indexOf);
            A0N.append(objArr[i]);
            i3 = indexOf + 2;
            i++;
        }
        A0N.append((CharSequence) valueOf, i3, length2);
        if (i < length) {
            A0N.append(" [");
            A0N.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                A0N.append(", ");
                A0N.append(objArr[i4]);
            }
            A0N.append(']');
        }
        return A0N.toString();
    }
}
