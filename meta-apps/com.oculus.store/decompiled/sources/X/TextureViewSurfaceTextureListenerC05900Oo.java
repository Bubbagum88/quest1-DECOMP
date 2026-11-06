package X;

import android.content.pm.PackageManager;
import android.graphics.SurfaceTexture;
import android.view.Surface;
import android.view.TextureView;
import java.io.IOException;

/* renamed from: X.0Oo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class TextureViewSurfaceTextureListenerC05900Oo extends TextureView implements TextureView.SurfaceTextureListener {
    public final ChoreographerFrameCallbackC11990fj A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public TextureViewSurfaceTextureListenerC05900Oo(C1H7 c1h7, ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj) {
        super(c1h7);
        C12060fs.A0P(c1h7, 0);
        this.A00 = choreographerFrameCallbackC11990fj;
        setSurfaceTextureListener(this);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) throws IllegalStateException, PackageManager.NameNotFoundException, IOException, SecurityException, IllegalArgumentException {
        C12060fs.A0P(surfaceTexture, 0);
        this.A00.A09(new Surface(surfaceTexture));
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
        this.A00.A06();
        return true;
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }
}
