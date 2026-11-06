package com.oculus.headposetracker;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.C12060fs;
import X.C38801sK;
import X.C434426h;
import X.C434526i;
import X.ChoreographerFrameCallbackC52632gF;
import android.content.Context;
import android.util.Log;
import android.view.Choreographer;
import horizonos.app.volumetricwindow.VolumetricWindowInfo;
import horizonos.app.volumetricwindow.VolumetricWindowManager;
import horizonos.graphics.Extent2i;
import horizonos.graphics.Extent3f;
import horizonos.graphics.Pose;
import horizonos.view.VolumetricWindowToken;

/* loaded from: classes.dex */
public final class HeadposeTracker {
    public static final HeadposeTracker $redex_init_class = null;
    public long A00;
    public long A01;
    public long A02;
    public VolumetricWindowManager A05;
    public VolumetricWindowToken A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public final Choreographer.FrameCallback A0A;
    public final Choreographer A0B;
    public C434426h A04 = new C434426h(0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, false);
    public C434526i A03 = new C434526i(0.0f, 0.0f, 0, 0, false);

    static {
        C38801sK.loadLibrary("headposetracker_jni");
    }

    public HeadposeTracker(Context context, VolumetricWindowToken volumetricWindowToken) {
        Choreographer choreographer = Choreographer.getInstance();
        C12060fs.A0L(choreographer);
        this.A0B = choreographer;
        this.A00 = 11111111L;
        this.A0A = new ChoreographerFrameCallbackC52632gF(this, 3);
        this.A06 = volumetricWindowToken;
        try {
            this.A05 = (VolumetricWindowManager) context.getApplicationContext().getSystemService(VolumetricWindowManager.class);
        } catch (Exception e) {
            Log.w("HeadposeTracker", AbstractC10410d4.A0G("Could not initialize VolumetricWindowManager: ", e.getMessage()), e);
        }
        if (!nativeInit()) {
            throw AnonymousClass000.A0Y("Failed to initialize native headpose tracker");
        }
        this.A09 = true;
        if (this.A08) {
            return;
        }
        this.A08 = true;
        this.A0B.postFrameCallback(this.A0A);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x00b2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C434326g A00(android.graphics.PointF r41, com.oculus.headposetracker.HeadposeTracker r42, java.lang.Integer r43) {
        /*
            r20 = 0
            r13 = r42
            boolean r0 = r13.A09
            r33 = 0
            if (r0 != 0) goto L12
            java.lang.String r1 = "HeadposeTracker"
            java.lang.String r0 = "Tracker not initialized"
            android.util.Log.w(r1, r0)
        L11:
            return r33
        L12:
            r19 = 2
            r18 = 1
            r13.A02()
            r3 = r41
            if (r41 == 0) goto Lb2
            X.26i r5 = r13.A03
            boolean r0 = r5.A04
            if (r0 == 0) goto Lb2
            int r0 = r5.A03
            if (r0 <= 0) goto Lb2
            int r2 = r5.A02
            if (r2 <= 0) goto Lb2
            float r12 = r3.x
            float r4 = (float) r0
            r1 = 1073741824(0x40000000, float:2.0)
            float r0 = r4 / r1
            float r12 = r12 - r0
            float r3 = r3.y
            float r2 = (float) r2
            float r0 = r2 / r1
            float r3 = r3 - r0
            float r1 = r5.A01
            float r1 = r1 / r4
            float r0 = r5.A00
            float r0 = r0 / r2
            float r12 = r12 * r1
            float r11 = -r3
            float r11 = r11 * r0
        L42:
            X.26h r0 = r13.A04
            float r10 = r0.A00
            float r9 = r0.A01
            float r8 = r0.A02
            float r7 = r0.A03
            float r6 = r0.A04
            float r5 = r0.A05
            float r4 = r0.A06
            long r2 = r13.A02
            long r0 = java.lang.System.nanoTime()
            long r16 = r2 - r0
            r14 = 0
            int r0 = (r16 > r14 ? 1 : (r16 == r14 ? 0 : -1))
            if (r0 >= 0) goto L6c
            long r0 = r13.A00
            long r16 = r16 / r0
            r14 = 1
            long r14 = r14 - r16
            long r14 = r14 * r0
            long r2 = r2 + r14
            r13.A02 = r2
        L6c:
            r28 = r4
            r29 = r12
            r30 = r11
            r31 = r2
            r23 = r9
            r24 = r8
            r25 = r7
            r26 = r6
            r27 = r5
            r21 = r13
            r22 = r10
            float[] r2 = r21.nativeGetHeadposeRelativeToPoint(r22, r23, r24, r25, r26, r27, r28, r29, r30, r31)
            if (r2 == 0) goto L11
            int r1 = r2.length
            r0 = 8
            if (r1 < r0) goto L11
            r35 = r2[r20]
            r36 = r2[r18]
            r37 = r2[r19]
            r0 = 3
            r38 = r2[r0]
            r0 = 4
            r39 = r2[r0]
            r0 = 5
            r40 = r2[r0]
            r0 = 6
            r41 = r2[r0]
            r0 = 7
            r1 = r2[r0]
            r0 = 1056964608(0x3f000000, float:0.5)
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            boolean r42 = X.AnonymousClass002.A1L(r0)
            X.26g r33 = new X.26g
            r34 = r43
            r33.<init>(r34, r35, r36, r37, r38, r39, r40, r41, r42)
            return r33
        Lb2:
            r12 = 0
            r11 = 0
            goto L42
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.headposetracker.HeadposeTracker.A00(android.graphics.PointF, com.oculus.headposetracker.HeadposeTracker, java.lang.Integer):X.26g");
    }

    public static final native float[] nativeComputeEyePositions(float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8);

    private final native float[] nativeGetHeadpose(long j);

    private final native float[] nativeGetHeadposeRelativeToPoint(float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, long j);

    private final native boolean nativeInit();

    private final native void nativeNotifyPanelInfoFetched(float f, float f2, float f3, float f4, float f5, float f6, float f7);

    public static final native float[] nativeQuaternionToEuler(float f, float f2, float f3, float f4);

    private final native boolean nativeShouldUpdatePanelInfo();

    private final native void nativeShutdown();

    public final void A01() {
        if (this.A09) {
            this.A08 = false;
            try {
                nativeShutdown();
            } catch (Exception e) {
                Log.e("HeadposeTracker", "Error shutting down tracker", e);
            }
            this.A09 = false;
            this.A05 = null;
            this.A06 = null;
        }
    }

    public final void A02() {
        VolumetricWindowInfo windowInfo;
        if (nativeShouldUpdatePanelInfo() || !this.A04.A07) {
            try {
                VolumetricWindowToken volumetricWindowToken = this.A06;
                VolumetricWindowManager volumetricWindowManager = this.A05;
                if (volumetricWindowToken != null && volumetricWindowManager != null && (windowInfo = volumetricWindowManager.getWindowInfo(volumetricWindowToken)) != null) {
                    Pose pose = windowInfo.getPose();
                    C12060fs.A0L(pose);
                    this.A04 = new C434426h(pose.getPosition().getX(), pose.getPosition().getY(), pose.getPosition().getZ(), pose.getOrientation().getW(), pose.getOrientation().getX(), pose.getOrientation().getY(), pose.getOrientation().getZ(), true);
                    nativeNotifyPanelInfoFetched(pose.getPosition().getX(), pose.getPosition().getY(), pose.getPosition().getZ(), pose.getOrientation().getW(), pose.getOrientation().getX(), pose.getOrientation().getY(), pose.getOrientation().getZ());
                    Extent3f bounds = windowInfo.getBounds();
                    C12060fs.A0L(bounds);
                    Extent2i windowSize2d = windowInfo.getWindowSize2d();
                    if (windowSize2d != null) {
                        this.A03 = new C434526i(bounds.getWidth(), bounds.getHeight(), windowSize2d.getWidth(), windowSize2d.getHeight(), true);
                        return;
                    }
                    return;
                }
            } catch (Exception e) {
                Log.w("HeadposeTracker", AbstractC10410d4.A0G("Could not get panel info: ", e.getMessage()), e);
            }
            C434426h c434426h = this.A04;
            this.A04 = new C434426h(c434426h.A00, c434426h.A01, c434426h.A02, c434426h.A03, c434426h.A04, c434426h.A05, c434426h.A06, false);
            C434526i c434526i = this.A03;
            this.A03 = new C434526i(c434526i.A01, c434526i.A00, c434526i.A03, c434526i.A02, false);
        }
    }
}
