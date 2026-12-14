package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Strings {
    public static String lenientFormat(@NullableDecl String str, @NullableDecl Object... objArr) {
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
                String A07 = C03K.A07(AnonymousClass001.A0U(obj), Integer.toHexString(System.identityHashCode(obj)), '@');
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass001.A0Z(A07, AnonymousClass001.A0i("Exception during lenientFormat for ")), (Throwable) e);
                obj = C03K.A0F("<", A07, " threw ", AnonymousClass001.A0U(e), ">");
            }
            objArr[i2] = obj;
            i2++;
        }
        int length2 = valueOf.length();
        StringBuilder A06 = AnonymousClass002.A06((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int indexOf = valueOf.indexOf("%s", i3);
            if (indexOf == -1) {
                break;
            }
            A06.append((CharSequence) valueOf, i3, indexOf);
            A06.append(objArr[i]);
            i3 = indexOf + 2;
            i++;
        }
        A06.append((CharSequence) valueOf, i3, length2);
        if (i < length) {
            A06.append(" [");
            A06.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                A06.append(", ");
                A06.append(objArr[i4]);
            }
            A06.append(']');
        }
        return A06.toString();
    }
}
