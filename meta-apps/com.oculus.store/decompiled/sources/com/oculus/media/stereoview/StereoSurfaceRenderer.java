package com.oculus.media.stereoview;

import X.AbstractC30911e2;
import X.AbstractC31811fm;
import X.AbstractC32271gZ;
import X.AnonymousClass000;
import X.AnonymousClass130;
import X.AnonymousClass262;
import X.C12060fs;
import X.C17550r0;
import X.C1VU;
import X.C26711Or;
import X.C31781fj;
import X.C38801sK;
import X.C431625c;
import X.C431725d;
import X.C431825e;
import X.C433525v;
import X.EnumC431925f;
import X.InterfaceC17130qB;
import X.ThreadFactoryC30261ct;
import android.graphics.Canvas;
import android.graphics.HardwareRenderer;
import android.graphics.RenderNode;
import android.util.Log;
import android.view.Surface;
import java.util.Collection;
import java.util.NoSuchElementException;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class StereoSurfaceRenderer {
    public static final double A0B;
    public static final double A0C;
    public HardwareRenderer A00;
    public final int A01;
    public final int A02;
    public final Surface A03;
    public final C433525v A04;
    public final C431825e[] A05;
    public final RenderNode A06;
    public final AbstractC32271gZ A07;
    public volatile InterfaceC17130qB A08;
    public volatile boolean A09;
    public volatile boolean A0A;

    static {
        double dTan = Math.tan(9.916643477240507E-4d) * 0.5d;
        A0C = 0.5d / dTan;
        A0B = 0.032d / dTan;
        C38801sK.loadLibrary("stereoview");
    }

    public StereoSurfaceRenderer(Surface surface, int i, int i2) {
        C12060fs.A0P(surface, 0);
        this.A03 = surface;
        this.A02 = i;
        this.A01 = i2;
        this.A07 = new C26711Or(Executors.unconfigurableExecutorService(Executors.newScheduledThreadPool(1, new ThreadFactoryC30261ct(new AtomicInteger()))));
        this.A06 = new RenderNode("StereoSurfaceRenderer");
        C433525v c433525v = new C433525v();
        c433525v.A00 = null;
        c433525v.A02 = null;
        c433525v.A03 = null;
        c433525v.A01 = null;
        this.A04 = c433525v;
        C431825e[] c431825eArr = new C431825e[2];
        int i3 = 0;
        do {
            for (EnumC431925f enumC431925f : EnumC431925f.values()) {
                if (enumC431925f.value == i3) {
                    c431825eArr[i3] = new C431825e(enumC431925f);
                    i3++;
                }
            }
            throw new NoSuchElementException("Array contains no element matching the predicate.");
        } while (i3 < 2);
        this.A05 = c431825eArr;
        nativeResizeBuffer(this.A03, this.A02 * 2, this.A01);
    }

    private final native void nativeResizeBuffer(Surface surface, int i, int i2);

    public final void A03() {
        this.A0A = true;
        InterfaceC17130qB interfaceC17130qB = this.A08;
        if (interfaceC17130qB != null) {
            AbstractC31811fm.A00(C31781fj.A00, new AnonymousClass130(interfaceC17130qB, null, 23));
        }
        this.A08 = null;
        this.A07.close();
        HardwareRenderer hardwareRenderer = this.A00;
        if (hardwareRenderer != null) {
            hardwareRenderer.stop();
            hardwareRenderer.destroy();
        }
    }

    public final void A04() {
        InterfaceC17130qB interfaceC17130qB = this.A08;
        if (interfaceC17130qB != null) {
            if (AnonymousClass000.A1W(AbstractC31811fm.A00(C31781fj.A00, new StereoSurfaceRenderer$joinWithTimeout$1(null, interfaceC17130qB, 1000L)))) {
                try {
                    try {
                        if (this.A09) {
                            RenderNode renderNode = this.A06;
                            if (!renderNode.hasDisplayList()) {
                                throw AnonymousClass000.A0Y("stereoRenderNode has no display list after a drawJob");
                            }
                            Surface surface = this.A03;
                            if (!surface.isValid()) {
                                throw AnonymousClass000.A0Y("Stereo Surface is not valid before draw");
                            }
                            Canvas canvasLockHardwareCanvas = surface.lockHardwareCanvas();
                            canvasLockHardwareCanvas.drawRenderNode(renderNode);
                            surface.unlockCanvasAndPost(canvasLockHardwareCanvas);
                        }
                    } catch (Exception e) {
                        Log.e("StereoSurfaceRenderer", "Failed to draw stereo surface", e);
                    }
                } finally {
                    this.A08 = null;
                    this.A09 = false;
                }
            }
        }
    }

    public final void A05(C431725d<Collection<AnonymousClass262<?>>, C433525v, C431625c> c431725d, Runnable runnable) {
        if (this.A00 == null && runnable != null) {
            this.A09 = true;
            runnable.run();
        }
        if (this.A0A || !this.A03.isValid()) {
            return;
        }
        C17550r0 c17550r0 = C17550r0.A00;
        this.A08 = AbstractC30911e2.A01(C1VU.A00, this.A07, new StereoSurfaceRenderer$draw$2(c431725d, this, null), c17550r0);
    }
}
