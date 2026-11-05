package com.oculus.horizon.cloudstorage2;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C08m;
import kotlin.C0UQ;
import kotlin.InterfaceC04240eO;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class TaskProgressReporterProvider extends C08m<TaskProgressReporter> {
    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Enum;>(Ljava/lang/Class<+Lcom/oculus/horizon/cloudstorage2/task/MasterTask;>;Ljava/lang/String;TE;)Lcom/oculus/horizon/cloudstorage2/TaskProgressReporter<TE;>; */
    public final TaskProgressReporter A00(Class cls, Enum r4, String str) {
        Context contextA08 = C08520qb.A08(this);
        try {
            C0UQ.A03(this);
            return new TaskProgressReporter(this, cls, r4, str);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA08);
        }
    }

    public TaskProgressReporterProvider(InterfaceC04240eO interfaceC04240eO) {
        super(interfaceC04240eO);
    }
}
