package com.facebook.redex;

import X.C1RS;
import X.C1SG;
import androidx.work.multiprocess.IWorkManagerImplCallback;
import androidx.work.multiprocess.RemoteWorkManagerImpl;
import androidx.work.multiprocess.parcelable.ParcelableWorkInfos;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.List;
import java.util.concurrent.Executor;

/* loaded from: classes2.dex */
public class IDxLCallbackShape3S0100000_1 extends C1RS {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxLCallbackShape3S0100000_1(IWorkManagerImplCallback iWorkManagerImplCallback, RemoteWorkManagerImpl remoteWorkManagerImpl, ListenableFuture listenableFuture, Executor executor, int i) {
        super(iWorkManagerImplCallback, listenableFuture, executor);
        this.A01 = i;
        this.A00 = remoteWorkManagerImpl;
    }

    @Override // X.C1RS
    public final /* bridge */ /* synthetic */ byte[] A00(Object obj) {
        return 6 - this.A01 != 0 ? RemoteWorkManagerImpl.A01 : C1SG.A01(new ParcelableWorkInfos((List) obj));
    }
}
