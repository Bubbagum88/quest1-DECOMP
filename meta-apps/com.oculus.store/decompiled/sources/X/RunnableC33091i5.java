package X;

import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1i5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC33091i5 implements Runnable {
    public static final String __redex_internal_original_name = "CancelWorkRunnable$$ExternalSyntheticLambda0";
    public final /* synthetic */ WorkDatabase A00;
    public final /* synthetic */ C32831ha A01;
    public final /* synthetic */ String A02;

    public /* synthetic */ RunnableC33091i5(WorkDatabase workDatabase, C32831ha c32831ha, String str) {
        this.A00 = workDatabase;
        this.A02 = str;
        this.A01 = c32831ha;
    }

    @Override // java.lang.Runnable
    public final void run() {
        WorkDatabase workDatabase = this.A00;
        String str = this.A02;
        C32831ha c32831ha = this.A01;
        Iterator it = ((List) DBUtil__DBUtil_androidKt.A01(((C33751jE) ((WorkDatabase_Impl) workDatabase).A05.getValue()).A01, new C47522Qa(str, 9), true, false)).iterator();
        while (it.hasNext()) {
            AbstractC32851hc.A00(c32831ha, (String) it.next());
        }
    }
}
