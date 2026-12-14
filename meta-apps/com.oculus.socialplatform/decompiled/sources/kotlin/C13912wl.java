package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\bÆ\u0002\u0018\u00002\u00020\u0001:\u0001\u0014B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0005\u001a\u00020\u0006H\u0007J\b\u0010\u0007\u001a\u00020\bH\u0007J\b\u0010\t\u001a\u00020\nH\u0007J\b\u0010\u000b\u001a\u00020\u0004H\u0007J\b\u0010\f\u001a\u00020\rH\u0007J\b\u0010\u000e\u001a\u00020\u000fH\u0007J\b\u0010\u0010\u001a\u00020\u0011H\u0007J\u0010\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u0013\u001a\u00020\u0004H\u0007R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/facebook/fresco/vito/provider/FrescoVitoProvider;", "", "()V", "_implementation", "Lcom/facebook/fresco/vito/provider/FrescoVitoProvider$Implementation;", "getConfig", "Lcom/facebook/fresco/vito/core/FrescoVitoConfig;", "getController", "Lcom/facebook/fresco/vito/core/FrescoController2;", "getImagePipeline", "Lcom/facebook/fresco/vito/core/VitoImagePipeline;", "getImplementation", "getPrefetcher", "Lcom/facebook/fresco/vito/core/FrescoVitoPrefetcher;", "hasBeenInitialized", "", "resetImplementation", "", "setImplementation", "implementation", "Implementation", "fbandroid.libraries.fresco.vito.provider.src.main.java.com.facebook.fresco.vito.provider.provider"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13912wl {

    @Nullable
    public static C2wM A00;

    @JvmStatic
    @NotNull
    public static final synchronized C2wJ A00() {
        C2wJ c2wJ;
        synchronized (C13912wl.class) {
            C2wM c2wM = A00;
            if (c2wM == null) {
                throw AnonymousClass002.A05("Fresco context provider must be set");
            }
            c2wJ = c2wM.A00;
        }
        return c2wJ;
    }

    @JvmStatic
    @NotNull
    public static final synchronized C13492vc A01() {
        C13492vc c13492vc;
        synchronized (C13912wl.class) {
            C2wM c2wM = A00;
            if (c2wM == null) {
                throw AnonymousClass002.A05("Fresco context provider must be set");
            }
            c13492vc = c2wM.A01;
        }
        return c13492vc;
    }
}
