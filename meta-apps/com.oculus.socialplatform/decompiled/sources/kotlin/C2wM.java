package kotlin;

import java.util.concurrent.Executor;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u0000 \u001d2\u00020\u0001:\u0001\u001dBO\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t\u0012\u0010\u0010\u000b\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\r\u0018\u00010\f\u0012\u0006\u0010\u000e\u001a\u00020\u000f\u0012\u0006\u0010\u0010\u001a\u00020\u0011¢\u0006\u0002\u0010\u0012J\b\u0010\u0019\u001a\u00020\u0003H\u0016J\b\u0010\u001a\u001a\u00020\u0014H\u0016J\b\u0010\u001b\u001a\u00020\u0018H\u0016J\b\u0010\u001c\u001a\u00020\u0016H\u0016R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/facebook/fresco/vito/provider/impl/DefaultFrescoVitoProvider;", "Lcom/facebook/fresco/vito/provider/FrescoVitoProvider$Implementation;", "frescoVitoConfig", "Lcom/facebook/fresco/vito/core/FrescoVitoConfig;", "imagePipeline", "Lcom/facebook/imagepipeline/core/ImagePipeline;", "imagePipelineUtils", "Lcom/facebook/fresco/vito/core/ImagePipelineUtils;", "lightweightBackgroundThreadExecutor", "Ljava/util/concurrent/Executor;", "uiThreadExecutor", "debugOverlayEnabledSupplier", "Lcom/facebook/common/internal/Supplier;", "", "callerContextVerifier", "Lcom/facebook/callercontext/CallerContextVerifier;", "vitoImagePerfListener", "Lcom/facebook/fresco/vito/core/VitoImagePerfListener;", "(Lcom/facebook/fresco/vito/core/FrescoVitoConfig;Lcom/facebook/imagepipeline/core/ImagePipeline;Lcom/facebook/fresco/vito/core/ImagePipelineUtils;Ljava/util/concurrent/Executor;Ljava/util/concurrent/Executor;Lcom/facebook/common/internal/Supplier;Lcom/facebook/callercontext/CallerContextVerifier;Lcom/facebook/fresco/vito/core/VitoImagePerfListener;)V", "frescoController", "Lcom/facebook/fresco/vito/core/FrescoController2;", "frescoVitoPrefetcher", "Lcom/facebook/fresco/vito/core/FrescoVitoPrefetcher;", "vitoImagePipeline", "Lcom/facebook/fresco/vito/core/VitoImagePipeline;", "getConfig", "getController", "getImagePipeline", "getPrefetcher", "Companion", "fbandroid.libraries.fresco.vito.provider.src.main.java.com.facebook.fresco.vito.provider.impl.impl"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wM, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2wM {

    @NotNull
    public final C2wJ A00;

    @NotNull
    public final C13492vc A01;

    @NotNull
    public final C14122xA A02;

    @NotNull
    public final C13512ve A03;

    /* JADX WARN: Type inference failed for: r0v5, types: [X.2ve] */
    /* JADX WARN: Type inference failed for: r0v7, types: [X.2wN] */
    default C2wM(@NotNull C14122xA c14122xA, @NotNull C14172xG c14172xG, @NotNull final C13532vg c13532vg, @NotNull final C2vi c2vi, @NotNull final C12852ti c12852ti, @Nullable Executor executor, @NotNull Executor executor2) {
        boolean A1W;
        this.A02 = c14122xA;
        synchronized (C12362sc.class) {
            A1W = AnonymousClass001.A1W(C12362sc.A0I);
        }
        if (!A1W) {
            throw AnonymousClass002.A05("Fresco must be initialized before DefaultFrescoVitoProvider can be used!");
        }
        this.A03 = new Object(c13532vg, c2vi, c12852ti) { // from class: X.2ve

            @NotNull
            public static final Throwable A03 = AnonymousClass001.A0O("No image to prefetch.");

            @NotNull
            public final C13532vg A00;

            @Nullable
            public final C2vi A01;

            @NotNull
            public final C12852ti A02;

            {
                this.A02 = c12852ti;
                this.A00 = c13532vg;
                this.A01 = c2vi;
            }
        };
        C13492vc c13492vc = new C13492vc(c13532vg, c12852ti);
        this.A01 = c13492vc;
        C12362sc c12362sc = C12362sc.A0I;
        C0No.A02(c12362sc, "ImagePipelineFactory was not initialized!");
        C12362sc.A08(c12362sc);
        this.A00 = new C2wJ(c14122xA, c14172xG, new C13922wm(new Object() { // from class: X.2wN
        }), c13492vc, new InterfaceC14252xO() { // from class: X.2xK
        }, executor, executor2);
    }
}
