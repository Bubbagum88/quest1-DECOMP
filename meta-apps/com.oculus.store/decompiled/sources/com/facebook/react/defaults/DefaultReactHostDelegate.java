package com.facebook.react.defaults;

import X.C17850rZ;
import X.C1DN;
import X.C1EB;
import X.C1FS;
import X.C2O1;
import X.C2RN;
import com.facebook.react.runtime.BindingsInstaller;
import com.facebook.react.runtime.JSRuntimeFactory;
import java.util.List;

/* loaded from: classes.dex */
public final class DefaultReactHostDelegate {
    public final C1EB A00;
    public final C1DN A01;
    public final BindingsInstaller A02;
    public final JSRuntimeFactory A03;
    public final List<C1FS> A04;
    public final C2O1<Exception, C2RN> A05;

    public /* synthetic */ DefaultReactHostDelegate(C1EB c1eb, C1DN c1dn, BindingsInstaller bindingsInstaller, JSRuntimeFactory jSRuntimeFactory, List list) {
        C17850rZ c17850rZ = new C17850rZ(5);
        this.A00 = c1eb;
        this.A04 = list;
        this.A03 = jSRuntimeFactory;
        this.A02 = bindingsInstaller;
        this.A05 = c17850rZ;
        this.A01 = c1dn;
    }
}
