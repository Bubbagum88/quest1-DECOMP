package com.facebook.redex;

import java.util.Locale;
import javax.inject.Provider;

/* loaded from: classes2.dex */
public class IDxProviderShape5S0000000_1 implements Provider {
    public final int A00;

    public IDxProviderShape5S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // javax.inject.Provider
    public final /* bridge */ /* synthetic */ Object get() {
        if (this.A00 != 0) {
            return null;
        }
        return Locale.getDefault();
    }
}
