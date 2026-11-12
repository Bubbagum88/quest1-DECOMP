package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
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
            Object objA0F = objArr[i2];
            try {
                objA0F = String.valueOf(objA0F);
            } catch (Exception e) {
                String strA08 = AnonymousClass008.A08(AnonymousClass000.A0M(objA0F), Integer.toHexString(System.identityHashCode(objA0F)), '@');
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass000.A0Q(strA08, AnonymousClass000.A0X("Exception during lenientFormat for ")), (Throwable) e);
                objA0F = AnonymousClass008.A0F("<", strA08, " threw ", AnonymousClass000.A0M(e), ">");
            }
            objArr[i2] = objA0F;
            i2++;
        }
        int length2 = strValueOf.length();
        StringBuilder sbA0V = AnonymousClass000.A0V((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int iIndexOf = strValueOf.indexOf("%s", i3);
            if (iIndexOf == -1) {
                break;
            }
            sbA0V.append((CharSequence) strValueOf, i3, iIndexOf);
            sbA0V.append(objArr[i]);
            i3 = iIndexOf + 2;
            i++;
        }
        sbA0V.append((CharSequence) strValueOf, i3, length2);
        if (i < length) {
            sbA0V.append(" [");
            sbA0V.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                sbA0V.append(", ");
                sbA0V.append(objArr[i4]);
            }
            sbA0V.append(']');
        }
        return sbA0V.toString();
    }
}
