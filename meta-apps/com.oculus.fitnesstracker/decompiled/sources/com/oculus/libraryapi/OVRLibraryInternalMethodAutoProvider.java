package com.oculus.libraryapi;

import X.AbstractC16961d6;
import X.AbstractC16991dB;
import X.C16971d8;
import X.C16981d9;
import X.C17051dL;
import X.C1dP;

/* loaded from: classes2.dex */
public class OVRLibraryInternalMethodAutoProvider extends AbstractC16991dB {
    @Override // javax.inject.Provider
    public OVRLibraryInternal get() {
        ThreadLocal threadLocal = AbstractC16961d6.A01;
        Object obj = threadLocal.get();
        threadLocal.set(((C16971d8) this.mInjector.getScopeAwareInjector()).A00);
        try {
            C16981d9 c16981d9 = (C16981d9) C17051dL.A00.get();
            c16981d9.A02.add(getScopeAwareInjector());
            return new OVRLibraryInternal(C1dP.A00(this));
        } finally {
            C17051dL.A00();
            threadLocal.set(obj);
        }
    }
}
