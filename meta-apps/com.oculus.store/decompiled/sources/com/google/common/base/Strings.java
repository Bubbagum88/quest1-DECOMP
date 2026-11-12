package com.google.common.base;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.logging.Level;
import java.util.logging.Logger;

/* loaded from: classes.dex */
public final class Strings {
    public static String lenientFormat(String template, Object... args) {
        int length;
        String strValueOf = String.valueOf(template);
        int i = 0;
        int i2 = 0;
        while (true) {
            length = args.length;
            if (i2 >= length) {
                break;
            }
            Object objA0Y = args[i2];
            if (objA0Y == null) {
                objA0Y = "null";
            } else {
                try {
                    objA0Y = objA0Y.toString();
                } catch (Exception e) {
                    String strA0I = AbstractC10410d4.A0I(AnonymousClass002.A0k(objA0Y), Integer.toHexString(System.identityHashCode(objA0Y)), '@');
                    Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AbstractC10410d4.A0G("Exception during lenientFormat for ", strA0I), (Throwable) e);
                    objA0Y = AbstractC10410d4.A0Y("<", strA0I, " threw ", AnonymousClass002.A0k(e), ">");
                }
            }
            args[i2] = objA0Y;
            i2++;
        }
        int length2 = strValueOf.length();
        StringBuilder sbA0m = AnonymousClass000.A0m((length * 16) + length2);
        int i3 = 0;
        while (i < length) {
            int iIndexOf = strValueOf.indexOf("%s", i3);
            if (iIndexOf == -1) {
                break;
            }
            sbA0m.append((CharSequence) strValueOf, i3, iIndexOf);
            sbA0m.append(args[i]);
            i3 = iIndexOf + 2;
            i++;
        }
        sbA0m.append((CharSequence) strValueOf, i3, length2);
        if (i < length) {
            sbA0m.append(" [");
            sbA0m.append(args[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                AnonymousClass000.A1Q(sbA0m);
                sbA0m.append(args[i4]);
            }
            sbA0m.append(']');
        }
        return sbA0m.toString();
    }
}
