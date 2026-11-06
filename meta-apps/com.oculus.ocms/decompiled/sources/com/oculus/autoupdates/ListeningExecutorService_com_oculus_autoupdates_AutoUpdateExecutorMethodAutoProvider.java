package com.oculus.autoupdates;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C06y;
import kotlin.C0Av;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.InterfaceExecutorServiceC03850iE;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ListeningExecutorService_com_oculus_autoupdates_AutoUpdateExecutorMethodAutoProvider extends C0FC<InterfaceExecutorServiceC03850iE> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
            return executorServiceNewSingleThreadExecutor instanceof InterfaceExecutorServiceC03850iE ? (InterfaceExecutorServiceC03850iE) executorServiceNewSingleThreadExecutor : executorServiceNewSingleThreadExecutor instanceof ScheduledExecutorService ? new C06y((ScheduledExecutorService) executorServiceNewSingleThreadExecutor) : new C0Av(executorServiceNewSingleThreadExecutor);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
