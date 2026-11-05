package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.graphics.SurfaceTexture;
import android.media.MediaPlayer;
import android.os.Handler;
import android.util.AttributeSet;
import android.util.Log;
import android.view.GestureDetector;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.TextureView;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.SeekBar;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.assistant.R;
import java.io.IOException;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoComponent extends BaseComponent implements MediaPlayer.OnPreparedListener, MediaPlayer.OnVideoSizeChangedListener, TextureView.SurfaceTextureListener {
    private static final int HEIGHT_OF_SEEKBAR = 10;
    private static final int MEDIA_PLAYER_MAX_SIZE = 400;
    private static final String TAG = "VideoComponent";
    private int currentVideoIndex;
    private boolean isPaused;
    private boolean isPrepared;
    private Handler mHandler;

    @Nullable
    private MediaPlayer mMediaPlayer;

    @Nullable
    private String mPendingUri;
    private SeekBar mSeekBar;
    private TextureView mTextureView;
    Runnable runnable;
    private GestureDetector scrollGestureDetector;

    @Nullable
    private SurfaceTexture surfaceTexture;

    @Nullable
    private JSONArray videosList;

    @Override // android.view.TextureView.SurfaceTextureListener
    public void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }

    static /* synthetic */ int access$212(VideoComponent videoComponent, int i) {
        int i2 = videoComponent.currentVideoIndex + i;
        videoComponent.currentVideoIndex = i2;
        return i2;
    }

    public VideoComponent(Context context) {
        super(context);
        this.mMediaPlayer = null;
        this.runnable = new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.6
            @Override // java.lang.Runnable
            public void run() {
                VideoComponent.this.updateSeekBar();
            }
        };
    }

    public VideoComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mMediaPlayer = null;
        this.runnable = new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.6
            @Override // java.lang.Runnable
            public void run() {
                VideoComponent.this.updateSeekBar();
            }
        };
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    public View onCreateView(Context context) {
        Log.d(TAG, "inside onCreateView");
        this.mTextureView = new TextureView(context);
        this.mTextureView.setSurfaceTextureListener(this);
        this.mTextureView.setLayoutParams(new LinearLayout.LayoutParams(-1, -1));
        this.isPrepared = false;
        this.scrollGestureDetector = new GestureDetector(context, new GestureDetector.SimpleOnGestureListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.1
            @Override // android.view.GestureDetector.SimpleOnGestureListener, android.view.GestureDetector.OnGestureListener
            public boolean onDown(MotionEvent motionEvent) {
                return true;
            }

            @Override // android.view.GestureDetector.SimpleOnGestureListener, android.view.GestureDetector.OnGestureListener
            public boolean onScroll(MotionEvent motionEvent, MotionEvent motionEvent2, float f, float f2) throws IllegalStateException {
                if (VideoComponent.this.isPrepared && VideoComponent.this.videosList != null && VideoComponent.this.videosList.length() > 1) {
                    VideoComponent.this.isPrepared = false;
                    VideoComponent.access$212(VideoComponent.this, ((double) f2) > 0.0d ? 1 : -1);
                    VideoComponent videoComponent = VideoComponent.this;
                    videoComponent.currentVideoIndex = Math.max(videoComponent.currentVideoIndex, 0);
                    VideoComponent videoComponent2 = VideoComponent.this;
                    videoComponent2.currentVideoIndex = Math.min(videoComponent2.currentVideoIndex, VideoComponent.this.videosList.length() - 1);
                    VideoComponent.this.updateVideoDisplayed();
                    if (VideoComponent.this.mMediaPlayer != null) {
                        VideoComponent.this.mMediaPlayer.start();
                    }
                }
                return true;
            }
        });
        this.mHandler = new Handler();
        this.mSeekBar = new SeekBar(context);
        this.mSeekBar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.2
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) throws IllegalStateException {
                if (VideoComponent.this.mMediaPlayer == null || !z) {
                    return;
                }
                VideoComponent.this.mMediaPlayer.seekTo(i);
            }
        });
        OCButton oCButton = (OCButton) LayoutInflater.from(getContext()).inflate(R.layout.remote_button_secondary, (ViewGroup) null);
        oCButton.setHeight(30);
        oCButton.setWidth(100);
        oCButton.setText(R.string.next);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.3
            @Override // android.view.View.OnClickListener
            public void onClick(View view) throws IllegalStateException {
                if (!VideoComponent.this.isPrepared || VideoComponent.this.videosList == null || VideoComponent.this.videosList.length() <= 1) {
                    return;
                }
                VideoComponent.this.isPrepared = false;
                VideoComponent videoComponent = VideoComponent.this;
                videoComponent.currentVideoIndex = Math.min(videoComponent.currentVideoIndex + 1, VideoComponent.this.videosList.length() - 1);
                VideoComponent.this.updateVideoDisplayed();
                if (VideoComponent.this.mMediaPlayer != null) {
                    VideoComponent.this.mMediaPlayer.start();
                }
            }
        });
        OCButton oCButton2 = (OCButton) LayoutInflater.from(getContext()).inflate(R.layout.remote_button_secondary, (ViewGroup) null);
        oCButton2.setHeight(30);
        oCButton2.setWidth(100);
        oCButton2.setText(R.string.previous);
        oCButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.4
            @Override // android.view.View.OnClickListener
            public void onClick(View view) throws IllegalStateException {
                if (!VideoComponent.this.isPrepared || VideoComponent.this.videosList == null || VideoComponent.this.videosList.length() <= 1) {
                    return;
                }
                VideoComponent.this.isPrepared = false;
                VideoComponent videoComponent = VideoComponent.this;
                videoComponent.currentVideoIndex = Math.max(videoComponent.currentVideoIndex - 1, 0);
                VideoComponent.this.updateVideoDisplayed();
                if (VideoComponent.this.mMediaPlayer != null) {
                    VideoComponent.this.mMediaPlayer.start();
                }
            }
        });
        OCButton oCButton3 = (OCButton) LayoutInflater.from(getContext()).inflate(R.layout.remote_button_secondary, (ViewGroup) null);
        oCButton3.setHeight(30);
        oCButton3.setWidth(100);
        oCButton3.setText(R.string.playpause);
        oCButton3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.VideoComponent.5
            @Override // android.view.View.OnClickListener
            public void onClick(View view) throws IllegalStateException {
                if (VideoComponent.this.mMediaPlayer != null) {
                    if (VideoComponent.this.isPaused) {
                        VideoComponent.this.mMediaPlayer.start();
                    } else {
                        VideoComponent.this.mMediaPlayer.pause();
                    }
                    VideoComponent.this.isPaused = !r2.isPaused;
                }
            }
        });
        LinearLayout linearLayout = new LinearLayout(context);
        linearLayout.addView(this.mTextureView);
        linearLayout.addView(this.mSeekBar);
        LinearLayout linearLayout2 = new LinearLayout(context);
        linearLayout2.addView(oCButton2);
        linearLayout2.addView(oCButton3);
        linearLayout2.addView(oCButton);
        linearLayout.addView(linearLayout2);
        linearLayout2.setOrientation(0);
        linearLayout.setOrientation(1);
        return linearLayout;
    }

    @Override // android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        this.scrollGestureDetector.onTouchEvent(motionEvent);
        return true;
    }

    public void play(final String str) {
        postDelayed(new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$VideoComponent$sXzXGWkbOz0MyP3CgAgIk8KskxE
            @Override // java.lang.Runnable
            public final void run() throws IllegalStateException, IOException, SecurityException, IllegalArgumentException {
                this.f$0.lambda$play$0$VideoComponent(str);
            }
        }, 75L);
    }

    /* renamed from: onPlay, reason: merged with bridge method [inline-methods] */
    public void lambda$play$0$VideoComponent(String str) throws IllegalStateException, IOException, SecurityException, IllegalArgumentException {
        if (this.mMediaPlayer == null) {
            this.mPendingUri = str;
            return;
        }
        Log.d(TAG, "Preparing media for playback with: " + str);
        try {
            this.mMediaPlayer.setDataSource(str);
            this.mMediaPlayer.prepare();
            this.mSeekBar.setMax(this.mMediaPlayer.getDuration());
            this.mSeekBar.setProgress(0);
        } catch (IOException | IllegalStateException e) {
            onError(e);
        }
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) {
        this.surfaceTexture = surfaceTexture;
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
        if (this.mMediaPlayer != null) {
            Log.d(TAG, "released player");
            this.mMediaPlayer.release();
            this.mMediaPlayer = null;
        }
        this.mMediaPlayer = new MediaPlayer();
        this.mMediaPlayer.setSurface(new Surface(surfaceTexture));
        this.mMediaPlayer.setLooping(true);
        this.mMediaPlayer.setOnPreparedListener(this);
        this.mMediaPlayer.setOnVideoSizeChangedListener(this);
        String str = this.mPendingUri;
        if (str != null) {
            play(str);
            this.mPendingUri = null;
        }
        postDelayed(new Runnable() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$VideoComponent$Iyp8kXQJ2jr1fDoKPMHzeKLbbUA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$prepMediaPlayer$1$VideoComponent();
            }
        }, 1500L);
    }

    public /* synthetic */ void lambda$prepMediaPlayer$1$VideoComponent() {
        this.isPrepared = true;
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public void onPrepared(MediaPlayer mediaPlayer) throws IllegalStateException {
        Log.d(TAG, "Media prepared, playing...");
        mediaPlayer.start();
        this.isPaused = false;
        updateSeekBar();
    }

    public boolean onError(MediaPlayer mediaPlayer, int i, int i2) {
        onError(new Exception("Error playing back media. Error: " + i));
        return false;
    }

    protected void onError(Exception exc) {
        Log.e(TAG, exc.getMessage(), exc);
    }

    @Override // android.media.MediaPlayer.OnVideoSizeChangedListener
    public void onVideoSizeChanged(MediaPlayer mediaPlayer, int i, int i2) {
        Log.d(TAG, "Video size changed: " + i + "x" + i2);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        String string;
        super.onApplyJson(jSONObject, z);
        Log.d(TAG, jSONObject.toString());
        if (jSONObject.has("videoList")) {
            string = jSONObject.getString("videoList");
        } else {
            string = jSONObject.has("value") ? jSONObject.getString("value") : "";
        }
        this.videosList = new JSONArray(string);
        if (this.videosList.length() > 0) {
            this.currentVideoIndex = 0;
            updateVideoDisplayed();
            this.mTextureView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$VideoComponent$Lj40YrzziriMPtubSNf4DGiqGsI
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) throws IllegalStateException {
                    this.f$0.lambda$onApplyJson$2$VideoComponent(view);
                }
            });
        }
    }

    public /* synthetic */ void lambda$onApplyJson$2$VideoComponent(View view) throws IllegalStateException {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            if (this.isPaused) {
                mediaPlayer.start();
            } else {
                mediaPlayer.pause();
            }
            this.isPaused = !this.isPaused;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateVideoDisplayed() {
        if (this.videosList != null) {
            Log.d(TAG, "inside updateVideoDisplayed at size: " + this.videosList.length() + " with index " + this.currentVideoIndex);
            try {
                JSONObject jSONObject = this.videosList.getJSONObject(this.currentVideoIndex);
                String string = jSONObject.getString("videoUri");
                int i = jSONObject.getInt("height");
                int i2 = jSONObject.getInt("width");
                if (i > 400) {
                    i2 = (i2 * 400) / i;
                    i = 400;
                }
                if (i2 > 400) {
                    i = (i * 400) / i2;
                    i2 = 400;
                }
                this.mTextureView.setLayoutParams(new LinearLayout.LayoutParams(i2, i));
                this.mSeekBar.setLayoutParams(new LinearLayout.LayoutParams(i2, 10));
                this.mPendingUri = string;
                if (this.surfaceTexture != null) {
                    prepMediaPlayer(this.surfaceTexture);
                }
            } catch (JSONException e) {
                onError(e);
            }
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public boolean dispatchTouchEvent(MotionEvent motionEvent) {
        super.dispatchTouchEvent(motionEvent);
        return this.scrollGestureDetector.onTouchEvent(motionEvent);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateSeekBar() {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer == null || !this.isPrepared) {
            return;
        }
        this.mSeekBar.setProgress(mediaPlayer.getCurrentPosition());
        this.mHandler.postDelayed(this.runnable, 50L);
    }
}
