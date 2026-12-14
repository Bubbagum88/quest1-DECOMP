package com.facebook.rldrive.api;

import X.C02940Rv;
import X.C0R7;
import X.C11480v9;
import com.facebook.jni.HybridData;
import com.facebook.rldrive.RlDrive;

/* loaded from: classes2.dex */
public final class SyncApi {
    public static final C11480v9 Companion = new Object() { // from class: X.0v9
    };
    public final HybridData mHybridData;

    public SyncApi(RlDrive rlDrive) {
        C02940Rv.A07(rlDrive, 1);
        this.mHybridData = initHybrid(rlDrive);
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native void handleSyncMessageNative(byte[] bArr, String str);

    private final native HybridData initHybrid(RlDrive rlDrive);

    private final native void triggerSyncNative(String str);

    private final native void turnAllSyncOnOrOffNative(String str, boolean z);

    public final void triggerSync(String str) {
        C02940Rv.A07(str, 0);
        triggerSyncNative(str);
    }

    public final void turnAllSyncOnOrOff(String str, boolean z) {
        C02940Rv.A07(str, 0);
        turnAllSyncOnOrOffNative(str, z);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0v9] */
    static {
        C0R7.A05("rldrive_sync_api_jni");
    }

    public final void handleSyncMessage(byte[] bArr, String str) {
        C02940Rv.A08(bArr, str);
        handleSyncMessageNative(bArr, str);
    }
}
