package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass002;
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
                String A04 = AnonymousClass002.A04(AnonymousClass000.A0C(obj), Integer.toHexString(System.identityHashCode(obj)), '@');
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass000.A0G(A04, AnonymousClass000.A0N("Exception during lenientFormat for ")), (Throwable) e);
                obj = AnonymousClass002.A09("<", A04, " threw ", AnonymousClass000.A0C(e), ">");
            }
            objArr[i2] = obj;
            i2++;
        }
        int length2 = valueOf.length();
        StringBuilder sb = new StringBuilder((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int indexOf = valueOf.indexOf("%s", i3);
            if (indexOf == -1) {
                break;
            }
            sb.append((CharSequence) valueOf, i3, indexOf);
            sb.append(objArr[i]);
            i3 = indexOf + 2;
            i++;
        }
        sb.append((CharSequence) valueOf, i3, length2);
        if (i < length) {
            sb.append(" [");
            sb.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                sb.append(", ");
                sb.append(objArr[i4]);
            }
            sb.append(']');
        }
        return sb.toString();
    }
}
