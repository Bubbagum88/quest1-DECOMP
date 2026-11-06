package com.oculus.media.stereoview;

import X.AbstractC15950nj;
import X.AbstractC29491bX;
import X.AnonymousClass000;
import X.AnonymousClass262;
import X.C12060fs;
import X.C2O2;
import X.C2RN;
import X.C431625c;
import X.C431725d;
import X.C431825e;
import X.C433525v;
import X.EnumC431925f;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC433125r;
import android.graphics.HardwareRenderer;
import android.graphics.PorterDuff;
import android.graphics.RecordingCanvas;
import android.graphics.RectF;
import android.util.Log;
import java.util.Collection;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.media.stereoview.StereoSurfaceRenderer$draw$2", f = "StereoSurfaceRenderer.kt", l = {}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class StereoSurfaceRenderer$draw$2 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ C431725d<Collection<AnonymousClass262<?>>, C433525v, C431625c> $renderQueueChain;
    public int label;
    public final /* synthetic */ StereoSurfaceRenderer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/media/stereoview/StereoSurfaceRenderer;LX/25d<Ljava/util/Collection<LX/262<*>;>;LX/25v;LX/25c;>;LX/0qF<-Lcom/oculus/media/stereoview/StereoSurfaceRenderer$draw$2;>;)V */
    public StereoSurfaceRenderer$draw$2(C431725d c431725d, StereoSurfaceRenderer stereoSurfaceRenderer, InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.this$0 = stereoSurfaceRenderer;
        this.$renderQueueChain = c431725d;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        StereoSurfaceRenderer stereoSurfaceRenderer;
        if (this.label != 0) {
            throw AnonymousClass000.A0W();
        }
        AbstractC15950nj.A00(obj);
        try {
            stereoSurfaceRenderer = this.this$0;
            double d = StereoSurfaceRenderer.A0B;
        } catch (Exception e) {
            Log.e("StereoSurfaceRenderer", "Failed to draw surfaceRenderNode", e);
        }
        if (stereoSurfaceRenderer.A0A || !this.this$0.A03.isValid()) {
            return C2RN.A00;
        }
        StereoSurfaceRenderer stereoSurfaceRenderer2 = this.this$0;
        stereoSurfaceRenderer2.A06.setPosition(0, 0, stereoSurfaceRenderer2.A02 * 2, stereoSurfaceRenderer2.A01);
        RecordingCanvas recordingCanvasBeginRecording = this.this$0.A06.beginRecording();
        C12060fs.A0L(recordingCanvasBeginRecording);
        try {
            StereoSurfaceRenderer stereoSurfaceRenderer3 = this.this$0;
            C431725d<Collection<AnonymousClass262<?>>, C433525v, C431625c> c431725d = this.$renderQueueChain;
            RecordingCanvas recordingCanvas = recordingCanvasBeginRecording;
            recordingCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            float f = stereoSurfaceRenderer3.A02;
            float f2 = f / 2.0f;
            float f3 = stereoSurfaceRenderer3.A01;
            float f4 = f3 / 2.0f;
            float f5 = (float) StereoSurfaceRenderer.A0C;
            int i = EnumC431925f.A02.value;
            C431825e[] c431825eArr = stereoSurfaceRenderer3.A05;
            C431825e c431825e = c431825eArr[i];
            float f6 = (float) StereoSurfaceRenderer.A0B;
            c431825e.A00 = f2 - f6;
            c431825e.A01 = f4;
            c431825e.A02 = f5;
            C431825e c431825e2 = c431825eArr[EnumC431925f.A03.value];
            c431825e2.A00 = f2 + f6;
            c431825e2.A01 = f4;
            c431825e2.A02 = f5;
            c431725d.A02();
            for (C431825e c431825e3 : c431825eArr) {
                recordingCanvas.save();
                recordingCanvas.translate(c431825e3.A03.value * f, 0.0f);
                recordingCanvas.clipRect(0.0f, 0.0f, f, f3);
                C433525v c433525v = stereoSurfaceRenderer3.A04;
                c433525v.A00 = recordingCanvas;
                c433525v.A02 = c431825e3;
                c433525v.A01 = new RectF(0.0f, 0.0f, f, f3);
                InterfaceC433125r interfaceC433125r = (InterfaceC433125r) c431725d.A01.get();
                if (interfaceC433125r != null) {
                    interfaceC433125r.AKY(c433525v);
                }
                c433525v.A00 = null;
                c433525v.A02 = null;
                c433525v.A03 = null;
                c433525v.A01 = null;
                recordingCanvas.restore();
            }
            c431725d.A03();
            this.this$0.A06.endRecording();
            if (!this.this$0.A09) {
                if (!this.this$0.A03.isValid()) {
                    this.this$0.A06.discardDisplayList();
                    this.this$0.A08 = null;
                    return C2RN.A00;
                }
                StereoSurfaceRenderer stereoSurfaceRenderer4 = this.this$0;
                HardwareRenderer hardwareRenderer = stereoSurfaceRenderer4.A00;
                if (hardwareRenderer == null) {
                    hardwareRenderer = new HardwareRenderer();
                    hardwareRenderer.setSurface(this.this$0.A03);
                    hardwareRenderer.start();
                    stereoSurfaceRenderer4 = this.this$0;
                    stereoSurfaceRenderer4.A00 = hardwareRenderer;
                }
                if (stereoSurfaceRenderer4.A06.hasDisplayList()) {
                    hardwareRenderer.notifyFramePending();
                    hardwareRenderer.setContentRoot(this.this$0.A06);
                    hardwareRenderer.createRenderRequest().setWaitForPresent(false).syncAndDraw();
                    this.this$0.A06.discardDisplayList();
                }
                this.this$0.A08 = null;
            }
            return C2RN.A00;
        } catch (Throwable th) {
            this.this$0.A06.endRecording();
            throw th;
        }
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new StereoSurfaceRenderer$draw$2(this.$renderQueueChain, this.this$0, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((StereoSurfaceRenderer$draw$2) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
