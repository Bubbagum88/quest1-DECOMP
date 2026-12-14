package X;

import android.content.Context;
import android.media.MediaPlayer;
import android.util.Log;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1Rg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Rg implements MediaPlayer.OnErrorListener {
    public MediaPlayer A00;
    public C14o A01;
    public final Context A02;

    public C1Rg(Context context) {
        Intrinsics.A03(context, 1);
        this.A02 = context;
        this.A01 = C14o.NONE;
    }

    public final void A00() {
        MediaPlayer mediaPlayer = this.A00;
        if (mediaPlayer != null) {
            mediaPlayer.release();
        }
        this.A00 = null;
        this.A01 = C14o.NONE;
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public final boolean onError(MediaPlayer mediaPlayer, int i, int i2) {
        Log.e("RtcSoundHandler", "MediaPlayer Error: failed to load and play specified tone");
        A00();
        return true;
    }
}
