package com.facebook.rldrive;

import X.C02910Rs;
import X.C02940Rv;
import X.C0R7;
import X.C0S9;
import X.C11670vd;
import X.C12d;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.jni.HybridData;
import com.facebook.privacy.endtoendencryption.storage.ILocalSecureKeypairStore;
import com.facebook.rldrive.api.e2ee.E2eeModuleSetupCallback;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import java.util.concurrent.Executors;

/* loaded from: classes2.dex */
public final class RlDrive {
    public static final C11670vd Companion = new Object() { // from class: X.0vd
    };
    public final HybridData mHybridData;

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(String str, String str2, String str3, String str4, TigonServiceHolder tigonServiceHolder, ILocalSecureKeypairStore iLocalSecureKeypairStore, AndroidAsyncExecutorFactory androidAsyncExecutorFactory);

    private final native void setupE2eeModuleNative(E2eeModuleSetupCallback e2eeModuleSetupCallback);

    private final native void shutdownNative();

    public final void setupE2eeModule(E2eeModuleSetupCallback e2eeModuleSetupCallback) {
        C02940Rv.A07(e2eeModuleSetupCallback, 0);
        setupE2eeModuleNative(e2eeModuleSetupCallback);
    }

    public final synchronized void shutdown() {
        shutdownNative();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0vd] */
    static {
        C0R7.A05("rldrive_jni");
    }

    public /* synthetic */ RlDrive(String str, String str2, String str3, String str4, ILocalSecureKeypairStore iLocalSecureKeypairStore, TigonServiceHolder tigonServiceHolder, int i, C02910Rs c02910Rs) {
        this(str, str2, str3, str4, iLocalSecureKeypairStore, (i & 32) != 0 ? new OkTigonServiceHolder(new OkTigonService(C12d.A01(), str2, OacrConstants.AUTO_SPEECH_DOMAIN)) : tigonServiceHolder);
    }

    public final AndroidAsyncExecutorFactory getExecutorFactory() {
        return new AndroidAsyncExecutorFactory(Executors.newSingleThreadScheduledExecutor());
    }

    public RlDrive(String str, String str2, String str3, String str4, ILocalSecureKeypairStore iLocalSecureKeypairStore, TigonServiceHolder tigonServiceHolder) {
        C0S9.A1B(str, str2);
        C0S9.A1C(str3, str4, tigonServiceHolder);
        this.mHybridData = initHybrid(str, str2, str3, str4, tigonServiceHolder, iLocalSecureKeypairStore, getExecutorFactory());
    }
}
