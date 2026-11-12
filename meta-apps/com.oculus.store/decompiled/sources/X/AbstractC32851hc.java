package X;

import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import androidx.work.impl.WorkerWrapper;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1hc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32851hc {
    public static final void A00(C32831ha c32831ha, String str) {
        WorkerWrapper workerWrapperA00;
        WorkDatabase workDatabase = c32831ha.A04;
        C12060fs.A0L(workDatabase);
        WorkDatabase_Impl workDatabase_Impl = (WorkDatabase_Impl) workDatabase;
        InterfaceC16980pn<InterfaceC33201iI> interfaceC16980pn = workDatabase_Impl.A05;
        InterfaceC33201iI value = interfaceC16980pn.getValue();
        InterfaceC34671l2 value2 = workDatabase_Impl.A00.getValue();
        ArrayList arrayList = new ArrayList(new C12850hY(new String[]{str}, true));
        arrayList.addAll(AbstractC33051hy.A00(value2, str));
        ArrayList<String> arrayList2 = new ArrayList();
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            C1fF c1fFA9u = value.A9u((String) next);
            if (c1fFA9u != null && c1fFA9u != C1fF.A07 && c1fFA9u != C1fF.A05 && c1fFA9u != C1fF.A03) {
                arrayList2.add(next);
            }
        }
        InterfaceC33201iI value3 = interfaceC16980pn.getValue();
        for (String str2 : arrayList2) {
            C12060fs.A0P(str2, 0);
            ((Number) DBUtil__DBUtil_androidKt.A01(((C33751jE) value3).A01, new C47522Qa(str2, 14), false, true)).intValue();
        }
        C32861hd c32861hd = c32831ha.A03;
        C12060fs.A0L(c32861hd);
        synchronized (c32861hd.A09) {
            C31661fW.A01();
            c32861hd.A08.add(str);
            workerWrapperA00 = C32861hd.A00(c32861hd, str);
        }
        if (workerWrapperA00 != null) {
            workerWrapperA00.A09.A2P(new C34921lR(1));
        }
        C31661fW.A01();
        Iterator<InterfaceC34251kK> it2 = c32831ha.A07.iterator();
        while (it2.hasNext()) {
            it2.next().A2O(str);
        }
    }
}
