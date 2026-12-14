package com.facebook.models;

import X.C0R7;
import X.C0S9;
import X.InterfaceC08850nf;
import X.InterfaceC10980tr;
import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.jni.HybridData;
import com.facebook.models.ModelLoader;
import com.facebook.models.ModelMetadata;
import com.facebook.models.interfaces.ManifestLoaderBase;
import com.facebook.models.interfaces.ModelLoaderBase;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import java.util.Set;

/* loaded from: classes2.dex */
public class ModelLoader extends ModelLoaderBase {
    public static final Class TAG = ModelLoader.class;

    public static native HybridData initHybridWithCppManifestLoader(XAnalyticsHolder xAnalyticsHolder, TigonServiceHolder tigonServiceHolder, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, ManifestLoaderBase manifestLoaderBase, VoltronModuleLoaderProxy voltronModuleLoaderProxy, String str);

    public static native HybridData initHybridWithGraphAPIManifestLoader(XAnalyticsHolder xAnalyticsHolder, TigonServiceHolder tigonServiceHolder, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, VoltronModuleLoaderProxy voltronModuleLoaderProxy, String str, String str2, String str3);

    public static native HybridData initHybridWithJavaManifestLoader(XAnalyticsHolder xAnalyticsHolder, TigonServiceHolder tigonServiceHolder, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, ManifestLoaderProxy manifestLoaderProxy, VoltronModuleLoaderProxy voltronModuleLoaderProxy, String str);

    private native void load(String str, long j, Set set, ModelLoaderCallbacks modelLoaderCallbacks);

    private native void loadPersonalized(String str, long j, ModelLoaderCallbacks modelLoaderCallbacks);

    private native boolean removePersonalizedNative(String str, long j);

    static {
        C0R7.A05("models-core");
    }

    @Override // com.facebook.models.interfaces.ModelLoaderBase
    public ListenableFuture load(String str, long j, Set set) {
        final SettableFuture settableFuture = new SettableFuture();
        load(str, j, set, new ModelLoaderCallbacks() { // from class: X.0tO
            @Override // com.facebook.models.ModelLoaderCallbacks
            public final void onError(String str2) {
                C0LX.A06(ModelLoader.class, "Failed to resolve ModelMetadata: %s", str2);
                settableFuture.setException(C0S9.A0P(str2));
            }

            @Override // com.facebook.models.ModelLoaderCallbacks
            public final void onResult(ModelMetadata modelMetadata) {
                settableFuture.set(modelMetadata);
            }
        });
        return settableFuture;
    }

    @Override // com.facebook.models.interfaces.ModelLoaderBase
    public ListenableFuture loadPersonalized(String str, Long l) {
        final SettableFuture settableFuture = new SettableFuture();
        loadPersonalized(str, l.longValue(), new ModelLoaderCallbacks() { // from class: X.0tN
            @Override // com.facebook.models.ModelLoaderCallbacks
            public final void onError(String str2) {
                C0LX.A06(ModelLoader.class, "Failed to load personalized models, Error: %s", str2);
                settableFuture.setException(C0S9.A0P(str2));
            }

            @Override // com.facebook.models.ModelLoaderCallbacks
            public final void onResult(ModelMetadata modelMetadata) {
                C0LX.A04(ModelLoader.class, "Personalized model is loaded successfully.");
                settableFuture.set(modelMetadata);
            }
        });
        return settableFuture;
    }

    public ModelLoader(InterfaceC08850nf interfaceC08850nf, TigonServiceHolder tigonServiceHolder, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, InterfaceC10980tr interfaceC10980tr, String str, String str2, String str3) {
        super(initHybridWithGraphAPIManifestLoader(interfaceC08850nf.A3L(), tigonServiceHolder, androidAsyncExecutorFactory, new VoltronModuleLoaderProxy(interfaceC10980tr), str, str2, str3));
    }

    @Override // com.facebook.models.interfaces.ModelLoaderBase
    public boolean removePersonalized(String str, Long l) {
        return removePersonalizedNative(str, l.longValue());
    }

    @Override // com.facebook.models.interfaces.ModelLoaderBase
    public ListenableFuture load(String str, long j) {
        if (j < 0) {
            SettableFuture settableFuture = new SettableFuture();
            settableFuture.setException(C0S9.A0P("Invalid version"));
            return settableFuture;
        }
        return load(str, j, C0S9.A0n());
    }

    @Override // com.facebook.models.interfaces.ModelLoaderBase
    public ListenableFuture load(String str) {
        return load(str, -1L, C0S9.A0n());
    }
}
