package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.AnonymousClass00;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Strings {
    public static String lenientFormat(@NullableDecl String str, @NullableDecl Object... objArr) {
        int length;
        String A08;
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
                A08 = String.valueOf(obj);
            } catch (Exception e) {
                StringBuilder sb = new StringBuilder();
                sb.append(obj.getClass().getName());
                sb.append('@');
                String A082 = AnonymousClass00.A08(Integer.toHexString(System.identityHashCode(obj)), sb);
                Logger.getLogger("com.google.common.base.Strings").log(Level.WARNING, AnonymousClass00.A08(A082, AnonymousClass00.A0B("Exception during lenientFormat for ")), (Throwable) e);
                StringBuilder A0C = AnonymousClass00.A0C("<");
                A0C.append(A082);
                A0C.append(" threw ");
                A0C.append(e.getClass().getName());
                A08 = AnonymousClass00.A08(">", A0C);
            }
            objArr[i2] = A08;
            i2++;
        }
        int length2 = valueOf.length();
        StringBuilder sb2 = new StringBuilder((length << 4) + length2);
        int i3 = 0;
        while (i < length) {
            int indexOf = valueOf.indexOf("%s", i3);
            if (indexOf == -1) {
                break;
            }
            sb2.append((CharSequence) valueOf, i3, indexOf);
            sb2.append(objArr[i]);
            i3 = indexOf + 2;
            i++;
        }
        sb2.append((CharSequence) valueOf, i3, length2);
        if (i < length) {
            sb2.append(" [");
            sb2.append(objArr[i]);
            for (int i4 = i + 1; i4 < length; i4++) {
                sb2.append(", ");
                sb2.append(objArr[i4]);
            }
            sb2.append(']');
        }
        return sb2.toString();
    }
}
