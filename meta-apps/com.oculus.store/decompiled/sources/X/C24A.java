package X;

import android.app.Activity;
import android.content.ComponentName;
import android.util.Log;
import android.view.AttachedSurfaceControl;
import android.view.Surface;
import android.view.SurfaceControl;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.window.SurfaceSyncGroup;
import horizonos.view.AttachedSurfaceControlExt;
import horizonos.view.SurfaceControlExt;
import horizonos.window.SurfaceSyncGroupExt;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.atomic.AtomicReference;
import vros.os.VrosBuild;

/* renamed from: X.24A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C24A extends C24K implements ViewTreeObserver.OnWindowVisibilityChangeListener {
    public static final Map<String, C24N> A06 = AnonymousClass000.A0y();
    public String A01;
    public boolean A02;
    public boolean A03;
    public final Activity A05;
    public float A00 = 1.0f;
    public final AtomicReference<Runnable> A04 = new AtomicReference<>(null);

    public C24A(Activity activity) {
        this.A05 = activity;
    }

    private final String A00() {
        String str = this.A01;
        if (str != null) {
            return str;
        }
        ComponentName componentName = this.A05.getComponentName();
        String str2 = super.A03;
        StringBuilder sbA0n = AnonymousClass000.A0n(componentName, "com.oculus.media.stereoview.panel.StereoSurfaceLayerController[");
        sbA0n.append("][");
        sbA0n.append(str2);
        String strA0i = AnonymousClass000.A0i("].Surface", sbA0n);
        this.A01 = strA0i;
        return strA0i;
    }

    private final void A02() {
        SurfaceControl surfaceControlBuild = new SurfaceControl.Builder().setName(A00()).setBufferSize(super.A01, super.A00).setOpaque(this.A02).build();
        C12060fs.A0L(surfaceControlBuild);
        AttachedSurfaceControl rootSurfaceControl = this.A05.getWindow().getRootSurfaceControl();
        if (rootSurfaceControl == null) {
            throw AnonymousClass000.A0Y("Root SurfaceControl not available");
        }
        try {
            A04(rootSurfaceControl, surfaceControlBuild);
        } catch (IllegalStateException unused) {
            this.A03 = true;
        }
        A06.put(A00(), new C24N(new Surface(surfaceControlBuild), surfaceControlBuild));
    }

    private final void A03() {
        Map<String, C24N> map = A06;
        C24N c24n = map.get(A00());
        if (c24n != null) {
            SurfaceControl surfaceControlA00 = c24n.A00();
            if (surfaceControlA00.isValid()) {
                new SurfaceControl.Transaction().reparent(surfaceControlA00, null).apply();
                surfaceControlA00.release();
            }
            Surface surface = c24n.A00;
            if (surface.isValid()) {
                surface.release();
            }
            map.remove(A00());
        }
    }

    private final void A04(AttachedSurfaceControl attachedSurfaceControl, SurfaceControl surfaceControl) {
        SurfaceControl.Transaction transactionBuildReparentTransaction = AttachedSurfaceControlExt.buildReparentTransaction(attachedSurfaceControl, surfaceControl, AnonymousClass000.A1X(super.A02, C1VU.A01));
        if (transactionBuildReparentTransaction == null) {
            throw AnonymousClass000.A0Y("Unable to build reparent transaction");
        }
        SurfaceControlExt.setStereoSideBySide(surfaceControl, transactionBuildReparentTransaction, true);
        SurfaceControlExt.setExcludeFromEffectsFlag(surfaceControl, transactionBuildReparentTransaction, true);
        transactionBuildReparentTransaction.setAlpha(surfaceControl, this.A00).setVisibility(surfaceControl, true).apply();
    }

    @Override // X.C24K
    public final ViewGroup A08() {
        View rootView = this.A05.getWindow().getDecorView().getRootView();
        C12060fs.A0Y(rootView, "null cannot be cast to non-null type android.view.ViewGroup");
        return (ViewGroup) rootView;
    }

    @Override // X.C24K
    public final Runnable A09() {
        SurfaceControl surfaceControlA00;
        SurfaceControl surfaceControlA002;
        AttachedSurfaceControl rootSurfaceControl = this.A05.getWindow().getRootSurfaceControl();
        if (rootSurfaceControl == null) {
            throw AnonymousClass000.A0Y("Root SurfaceControl not available");
        }
        Map<String, C24N> map = A06;
        C24N c24n = map.get(A00());
        if (c24n == null || !c24n.A01()) {
            this.A04.set(null);
            A06();
        } else if (this.A03) {
            this.A04.set(null);
            try {
                C24N c24n2 = map.get(A00());
                if (c24n2 == null || (surfaceControlA002 = c24n2.A00()) == null) {
                    throw AbstractC10410d4.A07("SurfaceData[", A00(), "] not available");
                }
                A04(rootSurfaceControl, surfaceControlA002);
                this.A03 = false;
            } catch (Exception e) {
                Log.e("StereoSurfaceLayerController", "Failed to reparent SurfaceControl", e);
                return new Runnable() { // from class: X.24h
                    public static final String __redex_internal_original_name = "StereoSurfaceLayerController$getSyncToken$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                    }
                };
            }
        }
        AtomicReference<Runnable> atomicReference = this.A04;
        if (atomicReference.get() == null) {
            C24N c24n3 = map.get(A00());
            if (c24n3 == null || (surfaceControlA00 = c24n3.A00()) == null) {
                throw AbstractC10410d4.A07("SurfaceData[", A00(), "] not available");
            }
            SurfaceSyncGroup surfaceSyncGroup = new SurfaceSyncGroup(A00());
            surfaceSyncGroup.add(rootSurfaceControl, (Runnable) null);
            atomicReference.set(SurfaceSyncGroupExt.add(surfaceSyncGroup, surfaceControlA00));
            surfaceSyncGroup.markSyncReady();
        }
        return new Runnable() { // from class: X.24P
            public static final String __redex_internal_original_name = "StereoSurfaceLayerController$getSyncToken$2";

            @Override // java.lang.Runnable
            public final void run() {
                C24A c24a = this.A00;
                Runnable runnable = (Runnable) c24a.A04.get();
                if (runnable != null) {
                    runnable.run();
                }
                c24a.A04.set(null);
            }
        };
    }

    @Override // X.C24K
    public final CompletableFuture<Surface> A0A() {
        Surface surface;
        if (VrosBuild.getSdkVersion() < 81) {
            throw AnonymousClass000.A0Y("StereoSurfaceLayerController requires VROS v81+");
        }
        Map<String, C24N> map = A06;
        C24N c24n = map.get(A00());
        if (c24n == null || c24n.A00 == null) {
            A02();
            ViewGroup viewGroupA08 = A08();
            viewGroupA08.addOnLayoutChangeListener(this);
            viewGroupA08.requestLayout();
            A08().getViewTreeObserver().addOnWindowVisibilityChangeListener(this);
        }
        C24N c24n2 = map.get(A00());
        if (c24n2 == null || (surface = c24n2.A00) == null) {
            throw AnonymousClass000.A0Y("Surface failed to load");
        }
        CompletableFuture<Surface> completableFutureCompletedFuture = CompletableFuture.completedFuture(surface);
        C12060fs.A0L(completableFutureCompletedFuture);
        return completableFutureCompletedFuture;
    }

    @Override // X.C24K
    public final void A0B() {
        A03();
        A08().removeOnLayoutChangeListener(this);
        super.A01 = 0;
        super.A00 = 0;
        A08().getViewTreeObserver().removeOnWindowVisibilityChangeListener(this);
    }

    @Override // X.C24K
    public final void A0C() {
        A03();
        A02();
    }

    @Override // X.C24K
    public final void A0D(float f) {
        SurfaceControl surfaceControlA00;
        if (this.A00 != f) {
            this.A00 = f;
            C24N c24n = A06.get(A00());
            if (c24n == null || (surfaceControlA00 = c24n.A00()) == null || !surfaceControlA00.isValid()) {
                return;
            }
            new SurfaceControl.Transaction().setAlpha(surfaceControlA00, f).apply();
        }
    }

    @Override // X.C24K
    public final void A0E(boolean z) {
        if (this.A02 != z) {
            this.A02 = z;
            A06();
        }
    }

    @Override // android.view.ViewTreeObserver.OnWindowVisibilityChangeListener
    public final void onWindowVisibilityChanged(int i) {
        if (i == 0) {
            this.A03 = true;
            return;
        }
        Runnable andSet = this.A04.getAndSet(null);
        if (andSet != null) {
            andSet.run();
        }
    }
}
