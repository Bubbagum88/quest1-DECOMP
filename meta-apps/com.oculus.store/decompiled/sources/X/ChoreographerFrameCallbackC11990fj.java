package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.view.Choreographer;
import android.view.Surface;
import android.view.View;
import android.widget.FrameLayout;
import com.facebook.common.dextricks.StringTreeSet;
import java.io.IOException;

/* renamed from: X.0fj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ChoreographerFrameCallbackC11990fj extends FrameLayout implements InterfaceC25191Hl, Choreographer.FrameCallback, MediaPlayer.OnCompletionListener, MediaPlayer.OnErrorListener, MediaPlayer.OnInfoListener, MediaPlayer.OnPreparedListener, MediaPlayer.OnSeekCompleteListener {
    public long A00;
    public EnumC12010fm A01;
    public boolean A02;
    public double A03;
    public float A04;
    public C0OH A05;
    public EnumC12010fm A06;
    public String A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public final MediaPlayer A0C;
    public final String A0D;

    public ChoreographerFrameCallbackC11990fj(C1H7 c1h7) throws IllegalArgumentException {
        super(c1h7);
        this.A0D = "ReactVideoPlayerView";
        MediaPlayer mediaPlayer = new MediaPlayer();
        this.A0C = mediaPlayer;
        this.A04 = 1.0f;
        this.A00 = 500L;
        this.A05 = C0OH.A02;
        EnumC12010fm enumC12010fm = EnumC12010fm.A05;
        this.A01 = enumC12010fm;
        this.A06 = enumC12010fm;
        mediaPlayer.setOnPreparedListener(this);
        mediaPlayer.setOnErrorListener(this);
        mediaPlayer.setOnSeekCompleteListener(this);
        mediaPlayer.setOnCompletionListener(this);
        mediaPlayer.setOnInfoListener(this);
        mediaPlayer.setAudioAttributes(new AudioAttributes.Builder().setContentType(2).setUsage(1).setAllowedCapturePolicy(1).build());
        c1h7.A0C(this);
    }

    private final void A00() {
        EnumC12010fm enumC12010fm = this.A01;
        if (enumC12010fm == EnumC12010fm.A05 || enumC12010fm == EnumC12010fm.A0C || enumC12010fm == EnumC12010fm.A0A) {
            return;
        }
        int iOrdinal = this.A05.ordinal();
        if (iOrdinal == 0) {
            this.A0C.setVideoScalingMode(2);
        } else {
            if (iOrdinal != 1) {
                throw new C03580Fe();
            }
            this.A0C.setVideoScalingMode(1);
        }
    }

    private final void A01() {
        if (this.A08) {
            return;
        }
        this.A08 = true;
        A03(this, C1VU.A00, "durationMs", this.A0C.getDuration());
        setAlpha(1.0f);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:26:0x006f  */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.io.Closeable] */
    /* JADX WARN: Type inference failed for: r2v4 */
    /* JADX WARN: Type inference failed for: r2v7 */
    /* JADX WARN: Type inference failed for: r2v8 */
    /* JADX WARN: Type inference failed for: r2v9 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A02() throws java.lang.IllegalStateException, android.content.pm.PackageManager.NameNotFoundException, java.io.IOException, java.lang.SecurityException, java.lang.IllegalArgumentException {
        /*
            Method dump skipped, instructions count: 272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ChoreographerFrameCallbackC11990fj.A02():void");
    }

    public static final void A03(View view, Integer num, String str, double d) {
        Context context = view.getContext();
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        C1HA.A04((C1H7) context).A42(new C12020fn(num, str, d, C1HA.A00(context), view.getId()));
    }

    public static final void A04(ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj) {
        switch (choreographerFrameCallbackC11990fj.A01.ordinal()) {
            case 0:
            case 1:
            case 2:
            case 3:
                choreographerFrameCallbackC11990fj.A0B = true;
                break;
            case 4:
            case 7:
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                choreographerFrameCallbackC11990fj.setState(EnumC12010fm.A07);
                MediaPlayer mediaPlayer = choreographerFrameCallbackC11990fj.A0C;
                choreographerFrameCallbackC11990fj.A03 = mediaPlayer.getCurrentPosition();
                float f = choreographerFrameCallbackC11990fj.A04;
                mediaPlayer.setVolume(f, f);
                mediaPlayer.setLooping(choreographerFrameCallbackC11990fj.A09);
                mediaPlayer.start();
                A03(choreographerFrameCallbackC11990fj, C1VU.A0N, null, 0.0d);
                break;
        }
    }

    private final void setState(EnumC12010fm enumC12010fm) {
        this.A06 = this.A01;
        this.A01 = enumC12010fm;
        this.A03 = 0.0d;
    }

    public final void A05() {
        if (this.A01 == EnumC12010fm.A07) {
            this.A0C.pause();
            setState(EnumC12010fm.A06);
            A03(this, C1VU.A0C, null, 0.0d);
        }
        this.A0B = false;
    }

    public final void A06() {
        EnumC12010fm enumC12010fm = this.A01;
        if (enumC12010fm != EnumC12010fm.A02 && enumC12010fm != EnumC12010fm.A03) {
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            String str = this.A0D;
            C12060fs.A0K(str);
            C11970fh c11970fhA00 = AbstractC17080q6.A00(str, abstractC32091gH, new C17850rZ(21));
            AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new AnonymousClass130(this, null, 17), c11970fhA00);
        }
        setState(this.A01 == EnumC12010fm.A0A ? EnumC12010fm.A05 : EnumC12010fm.A0C);
        Choreographer.getInstance().removeFrameCallback(this);
    }

    public final void A07(double d) {
        EnumC12010fm enumC12010fm = this.A01;
        if (enumC12010fm == EnumC12010fm.A07 || enumC12010fm == EnumC12010fm.A06 || enumC12010fm == EnumC12010fm.A04 || enumC12010fm == EnumC12010fm.A08) {
            this.A0C.seekTo((long) d, 3);
            setState(EnumC12010fm.A0B);
        }
    }

    public final void A08(double d) {
        EnumC12010fm enumC12010fm = this.A01;
        if (enumC12010fm == EnumC12010fm.A07 || enumC12010fm == EnumC12010fm.A06 || enumC12010fm == EnumC12010fm.A04 || enumC12010fm == EnumC12010fm.A08) {
            this.A0C.seekTo((long) d, 2);
            setState(EnumC12010fm.A0B);
        }
    }

    public final void A09(Surface surface) throws IllegalStateException, PackageManager.NameNotFoundException, IOException, SecurityException, IllegalArgumentException {
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        String str = this.A0D;
        C12060fs.A0K(str);
        C11970fh c11970fhA00 = AbstractC17080q6.A00(str, abstractC32091gH, new C17850rZ(21));
        C223712k c223712k = new C223712k(surface, this, null, 20);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c223712k, c11970fhA00);
        if (this.A01 == EnumC12010fm.A0C) {
            A02();
        } else {
            setState(EnumC12010fm.A0A);
        }
        Choreographer.getInstance().postFrameCallbackDelayed(this, this.A00);
    }

    @Override // android.view.Choreographer.FrameCallback
    public final void doFrame(long j) {
        if (this.A01 == EnumC12010fm.A07) {
            double currentPosition = this.A0C.getCurrentPosition();
            A03(this, C1VU.A0W, "newPositionMs", currentPosition);
            if (this.A09 && currentPosition < this.A03) {
                A03(this, C1VU.A01, null, 0.0d);
            }
            this.A03 = currentPosition;
        }
        Choreographer.getInstance().postFrameCallbackDelayed(this, this.A00);
    }

    @Override // android.media.MediaPlayer.OnCompletionListener
    public final void onCompletion(MediaPlayer mediaPlayer) {
        C12060fs.A0P(mediaPlayer, 0);
        setState(EnumC12010fm.A04);
        if (!this.A09) {
            A03(this, C1VU.A0C, null, 0.0d);
        }
        A03(this, C1VU.A01, null, 0.0d);
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public final boolean onError(MediaPlayer mediaPlayer, int i, int i2) {
        C12060fs.A0P(mediaPlayer, 0);
        if (this.A01 != EnumC12010fm.A02) {
            mediaPlayer.reset();
        }
        setState(EnumC12010fm.A03);
        AbstractC25841Lg.A0A(this.A0D, "MediaPlayer onError what: %d extra: %d", Integer.valueOf(i), Integer.valueOf(i2));
        return false;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        if (this.A01 == EnumC12010fm.A07) {
            this.A0A = true;
            A05();
        }
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        if (this.A0A) {
            A04(this);
            this.A0A = false;
        }
    }

    @Override // android.media.MediaPlayer.OnInfoListener
    public final boolean onInfo(MediaPlayer mediaPlayer, int i, int i2) {
        if (i != 3) {
            return false;
        }
        A01();
        return true;
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public final void onPrepared(MediaPlayer mediaPlayer) throws IllegalStateException {
        setState(EnumC12010fm.A08);
        if (!this.A02 && !this.A0B) {
            this.A0C.seekTo(0);
        } else {
            this.A0B = false;
            A04(this);
        }
    }

    @Override // android.media.MediaPlayer.OnSeekCompleteListener
    public final void onSeekComplete(MediaPlayer mediaPlayer) {
        C12060fs.A0P(mediaPlayer, 0);
        double currentPosition = mediaPlayer.getCurrentPosition();
        this.A03 = currentPosition;
        A03(this, C1VU.A0X, "timeInMs", currentPosition);
        A03(this, C1VU.A0W, "newPositionMs", currentPosition);
        if (this.A01 == EnumC12010fm.A0B) {
            setState(this.A06);
        }
        A01();
    }

    public final void setAutoPlay(boolean z) {
        this.A02 = z;
    }

    public final void setLoop(boolean z) {
        this.A09 = z;
        if (this.A01 == EnumC12010fm.A07) {
            this.A0C.setLooping(z);
        }
    }

    public final void setPositionEventThrottle(double d) {
        this.A00 = (long) d;
    }

    public final void setResizeMode(C0OH c0oh) {
        C12060fs.A0P(c0oh, 0);
        this.A05 = c0oh;
        A00();
    }

    public final void setSource(String str) throws IllegalStateException, PackageManager.NameNotFoundException, IOException, SecurityException, IllegalArgumentException {
        C12060fs.A0P(str, 0);
        String str2 = this.A07;
        if (str2 == null || !str2.equals(str)) {
            this.A07 = str;
            EnumC12010fm enumC12010fm = this.A01;
            if (enumC12010fm == EnumC12010fm.A05 || enumC12010fm == EnumC12010fm.A0C) {
                setState(EnumC12010fm.A0C);
            } else {
                A02();
            }
        }
    }

    public final void setViewImplementation(AnonymousClass038 anonymousClass038) {
        View surfaceHolderCallbackC05890On;
        C12060fs.A0P(anonymousClass038, 0);
        if (getChildCount() > 0) {
            AbstractC25841Lg.A0A(this.A0D, "Attempted to set viewImplementation to %s once already set, ignoring", anonymousClass038);
            return;
        }
        int iOrdinal = anonymousClass038.ordinal();
        if (iOrdinal == 0) {
            Context context = getContext();
            C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
            surfaceHolderCallbackC05890On = new SurfaceHolderCallbackC05890On((C1H7) context, this);
        } else {
            if (iOrdinal != 1) {
                throw new C03580Fe();
            }
            Context context2 = getContext();
            C12060fs.A0Y(context2, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
            surfaceHolderCallbackC05890On = new TextureViewSurfaceTextureListenerC05900Oo((C1H7) context2, this);
        }
        addView(surfaceHolderCallbackC05890On);
    }

    public final void setVolume(double d) {
        float f = (float) d;
        this.A04 = f;
        if (this.A01 == EnumC12010fm.A07) {
            this.A0C.setVolume(f, f);
        }
    }
}
