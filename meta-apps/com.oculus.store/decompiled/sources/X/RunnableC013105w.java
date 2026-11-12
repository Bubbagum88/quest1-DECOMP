package X;

import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;

/* renamed from: X.05w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC013105w implements Runnable {
    public static final String __redex_internal_original_name = "HeroRendererEventListener$EventDispatcher$$ExternalSyntheticLambda0";
    public final /* synthetic */ int A00;
    public final /* synthetic */ HeroExoPlayer2EventListener A01;

    public /* synthetic */ RunnableC013105w(HeroExoPlayer2EventListener heroExoPlayer2EventListener, int i) {
        this.A01 = heroExoPlayer2EventListener;
        this.A00 = i;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.onAudioDataSummaryUpdated(this.A00);
    }
}
