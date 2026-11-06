package X;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

/* renamed from: X.0en, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11460en extends AbstractC15030ls {
    public static final String A00(CharSequence charSequence, C2O1 c2o1, Object[] objArr) throws IOException {
        C12060fs.A0P(objArr, 0);
        StringBuilder sb = new StringBuilder();
        sb.append((CharSequence) "");
        int i = 0;
        for (Object obj : objArr) {
            i++;
            if (i > 1) {
                sb.append(charSequence);
            }
            AbstractC11430ek.A0G(sb, obj, c2o1);
        }
        sb.append((CharSequence) "");
        return sb.toString();
    }

    public static final <T> List<T> A01(T[] tArr) {
        ArrayList arrayList = new ArrayList();
        for (T t : tArr) {
            if (t != null) {
                arrayList.add(t);
            }
        }
        return arrayList;
    }

    public static final <T> List<T> A02(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        int length = tArr.length;
        if (length == 0) {
            return C12890hc.A00;
        }
        if (length == 1) {
            return Collections.singletonList(tArr[0]);
        }
        Object[] objArrCopyOf = Arrays.copyOf(tArr, length);
        C12060fs.A0L(objArrCopyOf);
        return Arrays.asList(objArrCopyOf);
    }

    public static final <T> Set<T> A03(T[] tArr) {
        int i = 0;
        C12060fs.A0P(tArr, 0);
        int length = tArr.length;
        if (length == 0) {
            return C12870ha.A00;
        }
        if (length == 1) {
            return Collections.singleton(tArr[0]);
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet(AbstractC35561mT.A06(length));
        do {
            linkedHashSet.add(tArr[i]);
            i++;
        } while (i < length);
        return linkedHashSet;
    }
}
