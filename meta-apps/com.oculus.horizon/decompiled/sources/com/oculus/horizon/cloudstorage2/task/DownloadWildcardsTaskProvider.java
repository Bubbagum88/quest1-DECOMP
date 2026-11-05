package com.oculus.horizon.cloudstorage2.task;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.cloudstorage2.Reporter;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C08m;
import kotlin.C0UQ;
import kotlin.InterfaceC04240eO;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DownloadWildcardsTaskProvider extends C08m<DownloadWildcardsTask> {
    public final DownloadWildcardsTask A00(Reporter reporter, String str) {
        Context contextA08 = C08520qb.A08(this);
        try {
            C0UQ.A03(this);
            return new DownloadWildcardsTask(this, reporter, str);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA08);
        }
    }

    public DownloadWildcardsTaskProvider(InterfaceC04240eO interfaceC04240eO) {
        super(interfaceC04240eO);
    }
}
