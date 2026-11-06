package X;

import android.content.pm.PackageManager;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import java.io.IOException;

/* renamed from: X.0On, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class SurfaceHolderCallbackC05890On extends SurfaceView implements SurfaceHolder.Callback {
    public final ChoreographerFrameCallbackC11990fj A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SurfaceHolderCallbackC05890On(C1H7 c1h7, ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj) {
        super(c1h7);
        C12060fs.A0P(c1h7, 0);
        this.A00 = choreographerFrameCallbackC11990fj;
        getHolder().addCallback(this);
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceCreated(SurfaceHolder surfaceHolder) throws IllegalStateException, PackageManager.NameNotFoundException, IOException, SecurityException, IllegalArgumentException {
        C12060fs.A0P(surfaceHolder, 0);
        Surface surface = surfaceHolder.getSurface();
        if (surface != null) {
            this.A00.A09(surface);
        }
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        this.A00.A06();
    }
}
