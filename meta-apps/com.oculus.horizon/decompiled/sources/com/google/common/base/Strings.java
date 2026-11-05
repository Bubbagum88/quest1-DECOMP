package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Strings {
    public static String lenientFormat(@NullableDecl String str, @NullableDecl Object... objArr) {
        int length;
        String strValueOf = String.valueOf(str);
        int i = 0;
        int i2 = 0;
        while (true) {
            length = objArr.length;
            if (i2 >= length) {
                break;
            }
            Object objA0D = objArr[i2];
            try {
                objA0D = String.valueOf(objA0D);
            } catch (Exception e) {
                String strA04 = C003303x.A04(AnonymousClass000.A0Q(objA0D), Integer.toHexString(System.identityHashCode(objA0D)), '@');
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass000.A0U(strA04, AnonymousClass000.A0e("Exception during lenientFormat for ")), (Throwable) e);
                objA0D = C003303x.A0D("<", strA04, " threw ", AnonymousClass000.A0Q(e), ">");
            }
            objArr[i2] = objA0D;
            i2++;
        }
        int length2 = strValueOf.length();
        StringBuilder sbA0c = AnonymousClass000.A0c((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int iIndexOf = strValueOf.indexOf("%s", i3);
            if (iIndexOf == -1) {
                break;
            }
            sbA0c.append((CharSequence) strValueOf, i3, iIndexOf);
            sbA0c.append(objArr[i]);
            i3 = iIndexOf + 2;
            i++;
        }
        sbA0c.append((CharSequence) strValueOf, i3, length2);
        if (i < length) {
            sbA0c.append(" [");
            sbA0c.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                sbA0c.append(", ");
                sbA0c.append(objArr[i4]);
            }
            sbA0c.append(']');
        }
        return sbA0c.toString();
    }
}
