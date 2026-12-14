package com.oculus.dsatauth;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DsatFetcherAutoProvider extends AnonymousClass98<DsatFetcher> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new DsatFetcher(this);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
