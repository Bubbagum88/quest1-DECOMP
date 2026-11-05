package com.oculus.panelapp.assistant.ui;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.AssetFileDescriptor;
import android.graphics.SurfaceTexture;
import android.media.MediaPlayer;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.Surface;
import android.view.TextureView;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HeroVideoView extends FrameLayout implements MediaPlayer.OnErrorListener, MediaPlayer.OnPreparedListener, MediaPlayer.OnVideoSizeChangedListener, TextureView.SurfaceTextureListener {
    private static final String TAG = "HeroVideoView";

    @Nullable
    private OnErrorListener mErrorListener;

    @Nullable
    private MediaPlayer mMediaPlayer;

    @Nullable
    private String mPendingUri;
    private TextureView mTextureView;

    public interface OnErrorListener {
        void onError(Exception exc);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }

    public HeroVideoView(Context context) {
        super(context);
        this.mMediaPlayer = null;
        init(context);
    }

    public HeroVideoView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mMediaPlayer = null;
        init(context);
    }

    public HeroVideoView(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mMediaPlayer = null;
        init(context);
    }

    @Initializer
    public void init(Context context) {
        this.mTextureView = new TextureView(context);
        this.mTextureView.setSurfaceTextureListener(this);
        this.mTextureView.setLayoutParams(new FrameLayout.LayoutParams(-1, -1));
        addView(this.mTextureView);
        this.mMediaPlayer = new MediaPlayer();
        this.mMediaPlayer.setOnPreparedListener(this);
    }

    public void play(final String str) {
        postDelayed(new Runnable() { // from class: com.oculus.panelapp.assistant.ui.-$$Lambda$HeroVideoView$1wQnhq3zkZ_lWNcJusIwWug802w
            @Override // java.lang.Runnable
            public final void run() throws IllegalStateException, IOException, IllegalArgumentException {
                this.f$0.lambda$play$0$HeroVideoView(str);
            }
        }, 75L);
    }

    public void setErrorListener(@Nullable OnErrorListener onErrorListener) {
        this.mErrorListener = onErrorListener;
    }

    @RequiresApi(api = 24)
    /* renamed from: onPlay, reason: merged with bridge method [inline-methods] */
    public void lambda$play$0$HeroVideoView(String str) throws IllegalStateException, IOException, IllegalArgumentException {
        if (this.mMediaPlayer == null) {
            this.mPendingUri = str;
            return;
        }
        Log.d(TAG, "Preparing media for playback.");
        try {
            this.mMediaPlayer.setDataSource((AssetFileDescriptor) Assertions.assertNotNull(getFdFromUri(str), "AssetFileDescriptor is null after parsing uri"));
            this.mMediaPlayer.prepare();
        } catch (IOException | IllegalStateException e) {
            onError(e);
        }
    }

    @Nullable
    public AssetFileDescriptor getFdFromUri(String str) throws IOException {
        Uri uri = Uri.parse(str);
        return getFdFromPackage(uri.getAuthority(), uri.getLastPathSegment());
    }

    @Nullable
    public AssetFileDescriptor getFdFromPackage(@Nullable String str, @Nullable String str2) throws IOException {
        if (str == null || str2 == null) {
            return null;
        }
        try {
            PackageManager packageManager = getContext().getPackageManager();
            if (packageManager == null) {
                return null;
            }
            return packageManager.getResourcesForApplication(str).getAssets().openFd(str2);
        } catch (PackageManager.NameNotFoundException e) {
            onError(e);
            return null;
        }
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) {
        prepMediaPlayer(surfaceTexture);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer == null) {
            return false;
        }
        mediaPlayer.release();
        this.mMediaPlayer = null;
        return false;
    }

    private void prepMediaPlayer(SurfaceTexture surfaceTexture) {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.release();
            this.mMediaPlayer = null;
        }
        Log.d(TAG, "Preparing media player.");
        this.mMediaPlayer = new MediaPlayer();
        this.mMediaPlayer.setSurface(new Surface(surfaceTexture));
        this.mMediaPlayer.setLooping(true);
        this.mMediaPlayer.setOnErrorListener(this);
        this.mMediaPlayer.setOnPreparedListener(this);
        this.mMediaPlayer.setOnVideoSizeChangedListener(this);
        String str = this.mPendingUri;
        if (str != null) {
            play(str);
            this.mPendingUri = null;
        }
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public void onPrepared(MediaPlayer mediaPlayer) throws IllegalStateException {
        Log.d(TAG, "Media prepared, playing...");
        mediaPlayer.start();
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public boolean onError(MediaPlayer mediaPlayer, int i, int i2) {
        onError(new Exception("Error playing back media. Error: " + i));
        return false;
    }

    protected void onError(Exception exc) {
        OnErrorListener onErrorListener = this.mErrorListener;
        if (onErrorListener != null) {
            onErrorListener.onError(exc);
        } else {
            Log.e(TAG, exc.getMessage(), exc);
        }
    }

    @Override // android.media.MediaPlayer.OnVideoSizeChangedListener
    public void onVideoSizeChanged(MediaPlayer mediaPlayer, int i, int i2) {
        Log.d(TAG, "Video size changed: " + i + "x" + i2);
    }
}
