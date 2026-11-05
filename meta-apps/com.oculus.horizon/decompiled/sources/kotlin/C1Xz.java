package kotlin;

import com.facebook.cameracore.mediapipeline.filterlib.output.listeners.VideoOutputFrameRenderingListener;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.capture.VideoCapture;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Xz, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Xz implements InterfaceC09681wd {

    @Nullable
    public VideoCapture.AnonymousClass5.AnonymousClass1 A00 = null;
    public final AtomicBoolean A01 = C08540qd.A0y();
    public final AtomicReference<VideoOutputFrameRenderingListener> A02 = new AtomicReference<>(null);
    public volatile boolean A03 = true;
}
