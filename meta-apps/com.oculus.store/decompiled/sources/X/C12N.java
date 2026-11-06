package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.12N, reason: invalid class name */
/* loaded from: classes.dex */
public abstract /* synthetic */ class C12N {
    public static /* synthetic */ List A00(Object[] objArr) {
        ArrayList arrayList = new ArrayList(1);
        Object obj = objArr[0];
        obj.getClass();
        arrayList.add(obj);
        return Collections.unmodifiableList(arrayList);
    }
}
