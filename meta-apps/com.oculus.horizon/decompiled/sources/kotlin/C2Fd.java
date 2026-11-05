package kotlin;

import android.os.Build;
import com.oculus.aidl.OVRServiceInterface;
import com.squareup.okhttp.internal.framed.Http2;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\"\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\b\b\u0002\u0010\t\u001a\u00020\bH\u0007J\u001e\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000b2\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\bH\u0007¨\u0006\r"}, d2 = {"Lcom/facebook/imagepipeline/platform/PlatformDecoderFactory;", "", "()V", "buildPlatformDecoder", "Lcom/facebook/imagepipeline/platform/PlatformDecoder;", "poolFactory", "Lcom/facebook/imagepipeline/memory/PoolFactory;", "gingerbreadDecoderEnabled", "", "useDecodeBufferHelper", "createPool", "Landroidx/core/util/Pools$Pool;", "Ljava/nio/ByteBuffer;", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2Fd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Fd {
    @JvmStatic
    @JvmOverloads
    @NotNull
    public static final C2H0 A00(@NotNull C2FR c2fr) {
        C03900dT.A01(0, c2fr);
        int i = Build.VERSION.SDK_INT;
        final C0ST c10712Fg = c2fr.A01;
        if (c10712Fg == null) {
            C2FQ c2fq = c2fr.A05;
            c10712Fg = new C10712Fg(c2fq.A00, c2fq.A01, c2fq.A05);
            c2fr.A01 = c10712Fg;
        }
        int i2 = c2fr.A05.A02.A00;
        final C010109j c010109j = new C010109j(i2);
        for (int i3 = 0; i3 < i2; i3++) {
            c010109j.A01(ByteBuffer.allocate(Http2.INITIAL_MAX_FRAME_SIZE));
        }
        return i >= 26 ? new AbstractC10962Gk(c010109j, c10712Fg) { // from class: X.2Fz
        } : new AbstractC10962Gk(c010109j, c10712Fg) { // from class: X.2G0
        };
    }
}
