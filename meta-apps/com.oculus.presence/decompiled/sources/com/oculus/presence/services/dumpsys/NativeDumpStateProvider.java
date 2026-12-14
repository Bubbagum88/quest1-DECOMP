package com.oculus.presence.services.dumpsys;

import X.AnonymousClass000;
import X.C02000zV;
import com.facebook.jni.HybridData;
import com.oculus.presence.common.DumpStateProvider;
import com.oculus.presence.common.DumpStateProviderRegistry;
import com.oculus.presence.logging.ALog;

/* loaded from: classes2.dex */
public class NativeDumpStateProvider implements DumpStateProvider {
    public final HybridData mHybridData;

    public native String nativeDumpState();

    @Override // com.oculus.presence.common.DumpStateProvider
    public String dumpState() {
        boolean A1S = AnonymousClass000.A1S((this.mHybridData.mDestructor.mNativePointer > 0L ? 1 : (this.mHybridData.mDestructor.mNativePointer == 0L ? 0 : -1)));
        Object[] A1a = C02000zV.A1a();
        if (A1S) {
            return nativeDumpState();
        }
        ALog.A02(NativeDumpStateProvider.class, "HybridData is no longer valid!", A1a);
        return "Invalid native pointer!";
    }

    public NativeDumpStateProvider(HybridData hybridData) {
        this.mHybridData = hybridData;
        DumpStateProviderRegistry.mDumpStateProviders.add(this);
    }
}
