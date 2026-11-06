package X;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Bundle;
import android.os.Handler;
import android.view.Surface;
import java.nio.ByteBuffer;

/* renamed from: X.0SK, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0SK {
    int A3p();

    int A3r(MediaCodec.BufferInfo bufferInfo);

    void A3s();

    ByteBuffer A7d(int i);

    ByteBuffer A8d(int i);

    MediaFormat A8e();

    boolean ACr();

    void AJO(int i, int i2, int i3, long j, int i4);

    void AJR(C0QS c0qs, int i, int i2, int i3, long j);

    void AJx();

    void AK5(int i, long j);

    void AK6(int i, boolean z);

    void AM0(Handler handler, C0R4 c0r4);

    void AM2(Surface surface);

    void AM3(Bundle bundle);

    void AMf(int i);

    void flush();
}
