package com.oculus.ocms.entitlements.init;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.entitlements.repository.LibraryAppDataCache;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LibraryAppDataCacheMethodAutoProvider extends C0FC<LibraryAppDataCache> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            LibraryAppDataCache libraryAppDataCache = LibraryAppDataCache.libraryAppDataCacheInstance;
            if (libraryAppDataCache == null) {
                libraryAppDataCache = new LibraryAppDataCache();
                LibraryAppDataCache.libraryAppDataCacheInstance = libraryAppDataCache;
            }
            return libraryAppDataCache;
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
