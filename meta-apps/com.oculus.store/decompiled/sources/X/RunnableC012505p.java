package X;

import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;

/* renamed from: X.05p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC012505p implements Runnable {
    public static final String __redex_internal_original_name = "HeroRendererEventListener$EventDispatcher$$ExternalSyntheticLambda1";
    public final /* synthetic */ long A00;
    public final /* synthetic */ HeroExoPlayer2EventListener A01;
    public final /* synthetic */ byte[] A02;

    public /* synthetic */ RunnableC012505p(HeroExoPlayer2EventListener heroExoPlayer2EventListener, byte[] bArr, long j) {
        this.A01 = heroExoPlayer2EventListener;
        this.A02 = bArr;
        this.A00 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.onNewAudioData(this.A02, this.A00);
    }
}
