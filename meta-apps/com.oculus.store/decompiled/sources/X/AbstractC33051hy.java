package X;

import androidx.room.util.DBUtil__DBUtil_androidKt;
import java.util.ArrayList;
import java.util.Collection;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.1hy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33051hy {
    public static final List<String> A00(InterfaceC34671l2 interfaceC34671l2, String str) {
        C12060fs.A0P(interfaceC34671l2, 0);
        C12060fs.A0P(str, 1);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        C1i7 c1i7 = ((C33811jL) interfaceC34671l2).A01;
        Collection collection = (Collection) DBUtil__DBUtil_androidKt.A01(c1i7, new C47522Qa(str, 0), true, false);
        C12060fs.A0P(collection, 0);
        ArrayList arrayList = new ArrayList(collection);
        while (!arrayList.isEmpty()) {
            String str2 = (String) AbstractC11490eq.A0Q(arrayList);
            linkedHashSet.add(str2);
            C12060fs.A0P(str2, 0);
            arrayList.addAll((Collection) DBUtil__DBUtil_androidKt.A01(c1i7, new C47522Qa(str2, 0), true, false));
        }
        return AbstractC11420ej.A0F(linkedHashSet);
    }
}
