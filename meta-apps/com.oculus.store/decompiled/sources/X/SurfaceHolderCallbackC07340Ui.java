package X;

import android.graphics.SurfaceTexture;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.TextureView;
import java.util.List;

/* renamed from: X.0Ui, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class SurfaceHolderCallbackC07340Ui implements C0TS, C0TY, SurfaceHolder.Callback, C0WR, AnonymousClass068, C0SE, InterfaceC08000Wx, TextureView.SurfaceTextureListener, C0X0 {
    public final /* synthetic */ C07280Ub A00;

    public SurfaceHolderCallbackC07340Ui(C07280Ub c07280Ub) {
        this.A00 = c07280Ub;
    }

    @Override // X.InterfaceC08000Wx
    public final void ADL() {
        C07280Ub.A0G(this.A00, 3, false);
    }

    @Override // X.AnonymousClass068
    public final void ADq(C0VF c0vf) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0C = c0vf;
        C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
        c07320Ug.A03(new C2g8(c0vf, 13), 27);
        c07320Ug.A01();
    }

    @Override // X.AnonymousClass068
    public final void ADr(List<C10560dJ> list) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
        c07320Ug.A03(new C2g8(list, 16), 27);
        c07320Ug.A01();
    }

    @Override // X.C0SE
    public final void AFN(C0SA c0sa) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        C2UB c2ub = new C2UB(c07280Ub.A09);
        int i = 0;
        while (true) {
            C0SC[] c0scArr = c0sa.A01;
            if (i >= c0scArr.length) {
                break;
            }
            c0scArr[i].AIg(c2ub);
            i++;
        }
        c07280Ub.A09 = new C2UC(c2ub);
        C2UC c2ucA06 = C07280Ub.A06(c07280Ub);
        if (!c2ucA06.equals(c07280Ub.A08)) {
            c07280Ub.A08 = c2ucA06;
            c07280Ub.A0i.A03(new C2g8(this, 14), 14);
        }
        C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
        c07320Ug.A03(new C2g8(c0sa, 15), 28);
        c07320Ug.A01();
    }

    @Override // X.C0TS
    public final void onAudioCodecError(Exception exc) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onAudioCodecError(exc);
    }

    @Override // X.C0TS
    public final void onAudioDecoderInitialized(String str, long j, long j2) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.ADN();
    }

    @Override // X.C0TS
    public final void onAudioDecoderReleased(String str) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.ADO();
    }

    @Override // X.C0TS
    public final void onAudioDisabled(C012605r c012605r) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onAudioDisabled(c012605r);
        c07280Ub.A06 = null;
        c07280Ub.A0D = null;
    }

    @Override // X.C0TS
    public final void onAudioEnabled(C012605r c012605r) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0D = c012605r;
        c07280Ub.A0m.onAudioEnabled(c012605r);
    }

    @Override // X.C0TS
    public final void onAudioInputFormatChanged(C0SU c0su, C06Q c06q) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A06 = c0su;
        c07280Ub.A0m.onAudioInputFormatChanged(c0su, c06q);
    }

    @Override // X.C0TS
    public final void onAudioPositionAdvancing(long j) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.ADQ();
    }

    @Override // X.C0TS
    public final void onAudioSinkError(Exception exc) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onAudioSinkError(exc);
    }

    @Override // X.C0TS
    public final void onAudioTrackInitialized(C07C c07c) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onAudioTrackInitialized(c07c);
    }

    @Override // X.C0TS
    public final void onAudioTrackReleased(C07C c07c) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onAudioTrackReleased(c07c);
    }

    @Override // X.C0TS
    public final void onAudioUnderrun(int i, long j, long j2) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.ADS();
    }

    @Override // X.C0TY
    public final void onDroppedFrames(int i, long j) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.AE8(i);
    }

    @Override // X.C0TY
    public final void onRenderedFirstFrame(Object obj, long j) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.AGa(obj);
        if (c07280Ub.A0H == obj) {
            C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
            c07320Ug.A03(new C2g7(0), 26);
            c07320Ug.A01();
        }
    }

    @Override // X.C0TS
    public final void onSkipSilenceEnabledChanged(boolean z) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        if (c07280Ub.A0L != z) {
            c07280Ub.A0L = z;
            C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
            c07320Ug.A03(new C2g7(5, z), 23);
            c07320Ug.A01();
        }
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        Surface surface = new Surface(surfaceTexture);
        C07280Ub.A0I(c07280Ub, surface);
        c07280Ub.A04 = surface;
        C07280Ub.A0F(c07280Ub, i, i2);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub.A0I(c07280Ub, null);
        C07280Ub.A0F(c07280Ub, 0, 0);
        return true;
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
        C07280Ub.A0F(this.A00, i, i2);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }

    @Override // X.C0TY
    public final void onVideoCodecError(Exception exc) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onVideoCodecError(exc);
    }

    @Override // X.C0TY
    public final void onVideoDecoderInitialized(String str, long j, long j2) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.AI0();
    }

    @Override // X.C0TY
    public final void onVideoDecoderReleased(String str) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.AI1();
    }

    @Override // X.C0TY
    public final void onVideoDisabled(C012605r c012605r) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.onVideoDisabled(c012605r);
        c07280Ub.A07 = null;
        c07280Ub.A0E = null;
    }

    @Override // X.C0TY
    public final void onVideoEnabled(C012605r c012605r) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0E = c012605r;
        c07280Ub.A0m.onVideoEnabled(c012605r);
    }

    @Override // X.C0TY
    public final void onVideoFrameProcessingOffset(long j, int i) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0m.AI5();
    }

    @Override // X.C0TY
    public final void onVideoInputFormatChanged(C0SU c0su, C06Q c06q) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A07 = c0su;
        c07280Ub.A0m.onVideoInputFormatChanged(c0su, c06q);
    }

    @Override // X.C0TY
    public final void onVideoSizeChanged(C012305n c012305n) {
        C07280Ub c07280Ub = this.A00;
        C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
        c07280Ub.A0B = c012305n;
        C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
        c07320Ug.A03(new C2g8(c012305n, 17), 25);
        c07320Ug.A01();
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
        C07280Ub.A0F(this.A00, i2, i3);
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceCreated(SurfaceHolder surfaceHolder) {
        C07280Ub c07280Ub = C07280Ub.$redex_init_class;
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        C07280Ub.A0F(this.A00, 0, 0);
    }
}
