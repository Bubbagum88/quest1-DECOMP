package X;

import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1hf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32881hf {
    static {
        C31661fW.A00("Schedulers");
    }

    public static void A00(WorkDatabase workDatabase, List list) {
        if (list == null || list.isEmpty()) {
            return;
        }
        InterfaceC33201iI value = ((WorkDatabase_Impl) workDatabase).A05.getValue();
        workDatabase.A06();
        try {
            C1i7 c1i7 = ((C33751jE) value).A01;
            List list2 = (List) DBUtil__DBUtil_androidKt.A01(c1i7, new C0AP(13), true, false);
            A01(value, list2);
            List list3 = (List) DBUtil__DBUtil_androidKt.A01(c1i7, new C0AP(9), true, false);
            List list4 = (List) DBUtil__DBUtil_androidKt.A01(c1i7, new C0AP(11), true, false);
            A01(value, list4);
            if (list2 != null) {
                list4.addAll(list2);
            }
            workDatabase.A07();
            C1i7.A02(workDatabase);
            A02(list4, list, true);
            A02(list3, list, false);
        } catch (Throwable th) {
            C1i7.A02(workDatabase);
            throw th;
        }
    }

    public static void A01(InterfaceC33201iI interfaceC33201iI, List list) {
        if (list.size() > 0) {
            long jCurrentTimeMillis = System.currentTimeMillis();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                interfaceC33201iI.ACX(((C31571fK) it.next()).A0O, jCurrentTimeMillis);
            }
        }
    }

    public static void A02(List<C31571fK> workSpecs, List<InterfaceC34251kK> schedulers, boolean forLimitedSlots) {
        if (workSpecs.isEmpty()) {
            return;
        }
        C31571fK[] c31571fKArr = (C31571fK[]) workSpecs.toArray(new C31571fK[workSpecs.size()]);
        for (InterfaceC34251kK interfaceC34251kK : schedulers) {
            if (interfaceC34251kK.AAl() == forLimitedSlots) {
                interfaceC34251kK.ALA(c31571fKArr);
            }
        }
    }
}
