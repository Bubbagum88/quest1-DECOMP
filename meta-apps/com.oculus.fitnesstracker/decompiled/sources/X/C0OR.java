package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.AssetFileDescriptor;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.net.Uri;
import android.util.Log;
import android.view.Choreographer;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import java.io.IOException;

/* renamed from: X.0OR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OR extends SurfaceView implements InterfaceC06550fc, MediaPlayer.OnCompletionListener, MediaPlayer.OnErrorListener, MediaPlayer.OnPreparedListener, MediaPlayer.OnSeekCompleteListener, Choreographer.FrameCallback, SurfaceHolder.Callback {
    public long A00;
    public String A01;
    public boolean A02;
    public float A03;
    public C0EJ A04;
    public C0EH A05;
    public C0EH A06;
    public boolean A07;
    public boolean A08;
    public final MediaPlayer A09;
    public final String A0A;

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    public void setPositionEventThrottle(double d) {
        this.A00 = (long) d;
    }

    public void setVolume(double d) {
        float f = (float) d;
        this.A03 = f;
        if (this.A06 == C0EH.PLAYING) {
            this.A09.setVolume(f, f);
        }
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
    }

    private void A00() {
        C0EH c0eh = this.A06;
        if (c0eh == C0EH.INITIALIZING || c0eh == C0EH.WAITING_FOR_SURFACE || c0eh == C0EH.READY) {
            return;
        }
        switch (this.A04) {
            case COVER:
                this.A09.setVideoScalingMode(2);
                break;
            case STRETCH:
                this.A09.setVideoScalingMode(1);
                break;
        }
    }

    private void A01() {
        boolean z;
        AssetFileDescriptor openFd;
        MediaPlayer mediaPlayer = this.A09;
        mediaPlayer.reset();
        C0OS.A01(this, AnonymousClass003.A00, "durationMs", -1.0d);
        try {
            String str = this.A01;
            Uri parse = Uri.parse(str);
            String scheme = parse.getScheme();
            String host = parse.getHost();
            String path = parse.getPath();
            try {
                if (host == null || host.trim().isEmpty()) {
                    z = true;
                } else {
                    z = false;
                    if (!scheme.equals("apk") && !scheme.equals("asset")) {
                        mediaPlayer.setDataSource(str);
                        mediaPlayer.prepareAsync();
                        setState(C0EH.PREPARING);
                        A00();
                        return;
                    }
                }
                mediaPlayer.setDataSource(openFd);
                openFd.close();
                mediaPlayer.prepareAsync();
                setState(C0EH.PREPARING);
                A00();
                return;
            } catch (Throwable th) {
                openFd.close();
                throw th;
            }
            if (path.startsWith("/")) {
                path = path.substring(1);
            }
            if (path.startsWith("assets/")) {
                path = path.substring(7);
            }
            Context context = getContext();
            if (!z) {
                context = context.createPackageContext(host, 0);
            }
            openFd = context.getAssets().openFd(path);
        } catch (PackageManager.NameNotFoundException | IOException | RuntimeException e) {
            Log.e(this.A0A, "failed to prepare video source", e);
            setState(C0EH.ERROR);
        }
    }

    public static void A02(C0OR c0or) {
        C0EH c0eh = c0or.A06;
        if (c0eh == C0EH.PREPARED || c0eh == C0EH.PAUSED || c0eh == C0EH.FINISHED) {
            c0or.setState(C0EH.PLAYING);
            MediaPlayer mediaPlayer = c0or.A09;
            float f = c0or.A03;
            mediaPlayer.setVolume(f, f);
            mediaPlayer.setLooping(c0or.A07);
            mediaPlayer.start();
            C0OS.A01(c0or, AnonymousClass003.A0M, null, 0.0d);
        }
    }

    private void setState(C0EH c0eh) {
        this.A05 = this.A06;
        this.A06 = c0eh;
    }

    public final void A03() {
        if (this.A06 == C0EH.PLAYING) {
            this.A09.pause();
            setState(C0EH.PAUSED);
            C0OS.A01(this, AnonymousClass003.A0C, null, 0.0d);
        }
    }

    public final void A04(double d) {
        C0EH c0eh = this.A06;
        if (c0eh == C0EH.PLAYING || c0eh == C0EH.PAUSED || c0eh == C0EH.FINISHED || c0eh == C0EH.PREPARED) {
            this.A09.seekTo((long) d, 3);
            setState(C0EH.SEEKING);
        }
    }

    public final void A05(double d) {
        C0EH c0eh = this.A06;
        if (c0eh == C0EH.PLAYING || c0eh == C0EH.PAUSED || c0eh == C0EH.FINISHED || c0eh == C0EH.PREPARED) {
            this.A09.seekTo((long) d, 2);
            setState(C0EH.SEEKING);
        }
    }

    @Override // android.view.Choreographer.FrameCallback
    public final void doFrame(long j) {
        if (this.A06 == C0EH.PLAYING) {
            C0OS.A01(this, AnonymousClass003.A0N, "newPositionMs", this.A09.getCurrentPosition());
        }
        Choreographer.getInstance().postFrameCallbackDelayed(this, this.A00);
    }

    @Override // android.media.MediaPlayer.OnCompletionListener
    public final void onCompletion(MediaPlayer mediaPlayer) {
        setState(C0EH.FINISHED);
        if (!this.A07) {
            C0OS.A01(this, AnonymousClass003.A0C, null, 0.0d);
        }
        C0OS.A01(this, AnonymousClass003.A01, null, 0.0d);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        if (this.A06 == C0EH.PLAYING) {
            this.A08 = true;
            A03();
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        if (this.A08) {
            A02(this);
            this.A08 = false;
        }
    }

    public void setLoop(boolean z) {
        this.A07 = z;
        if (this.A06 == C0EH.PLAYING) {
            this.A09.setLooping(z);
        }
    }

    public void setResizeMode(C0EJ c0ej) {
        this.A04 = c0ej;
        A00();
    }

    public void setSource(String str) {
        String str2 = this.A01;
        if (str2 == null || !str2.equals(str)) {
            this.A01 = str;
            C0EH c0eh = this.A06;
            if (c0eh == C0EH.INITIALIZING || c0eh == C0EH.WAITING_FOR_SURFACE) {
                setState(C0EH.WAITING_FOR_SURFACE);
            } else {
                A01();
            }
        }
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceCreated(SurfaceHolder surfaceHolder) {
        this.A09.setSurface(surfaceHolder.getSurface());
        if (this.A06 == C0EH.WAITING_FOR_SURFACE) {
            A01();
        } else {
            setState(C0EH.READY);
        }
        Choreographer.getInstance().postFrameCallbackDelayed(this, this.A00);
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        this.A09.reset();
        setState(this.A06 == C0EH.READY ? C0EH.INITIALIZING : C0EH.WAITING_FOR_SURFACE);
        Choreographer.getInstance().removeFrameCallback(this);
    }

    public C0OR(C06650ft c06650ft) {
        super(c06650ft);
        this.A0A = "ReactVideoPlayerView";
        this.A03 = 1.0f;
        this.A07 = false;
        this.A02 = false;
        this.A00 = 500L;
        this.A04 = C0EJ.COVER;
        this.A08 = false;
        this.A06 = C0EH.INITIALIZING;
        this.A05 = null;
        getHolder().addCallback(this);
        MediaPlayer mediaPlayer = new MediaPlayer();
        this.A09 = mediaPlayer;
        mediaPlayer.setOnPreparedListener(this);
        mediaPlayer.setOnErrorListener(this);
        mediaPlayer.setOnSeekCompleteListener(this);
        mediaPlayer.setOnCompletionListener(this);
        mediaPlayer.setAudioAttributes(new AudioAttributes.Builder().setContentType(2).setUsage(1).setAllowedCapturePolicy(1).build());
        c06650ft.A08(this);
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public final boolean onError(MediaPlayer mediaPlayer, int i, int i2) {
        mediaPlayer.reset();
        setState(C0EH.ERROR);
        return false;
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public final void onPrepared(MediaPlayer mediaPlayer) {
        C0OS.A01(this, AnonymousClass003.A00, "durationMs", mediaPlayer.getDuration());
        setState(C0EH.PREPARED);
        if (this.A02) {
            A02(this);
        }
    }

    @Override // android.media.MediaPlayer.OnSeekCompleteListener
    public final void onSeekComplete(MediaPlayer mediaPlayer) {
        double currentPosition = mediaPlayer.getCurrentPosition();
        C0OS.A01(this, AnonymousClass003.A0O, "timeInMs", currentPosition);
        C0OS.A01(this, AnonymousClass003.A0N, "newPositionMs", currentPosition);
        if (this.A06 == C0EH.SEEKING) {
            setState(this.A05);
        }
    }

    public void setAutoPlay(boolean z) {
        this.A02 = z;
    }
}
