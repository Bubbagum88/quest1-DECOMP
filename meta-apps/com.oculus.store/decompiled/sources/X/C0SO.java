package X;

import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.util.Pair;
import android.view.Surface;

/* renamed from: X.0SO, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0SO extends C0SK {
    void A2o(MediaCrypto mediaCrypto, MediaFormat mediaFormat, Surface surface, Object obj, int i);

    MediaFormat A6D();

    Integer A7w();

    Pair<Long, Integer> A8j();

    int AAA();

    boolean ABo();

    boolean ABr();

    boolean ABu();

    boolean ABv(int i);

    void AMD(boolean z);

    void AMO(boolean z);

    void reset();

    void start();

    void stop();
}
