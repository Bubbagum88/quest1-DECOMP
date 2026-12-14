package com.oculus.panellib.videoplayer;

import android.app.Application;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.graphics.SurfaceTexture;
import android.media.MediaPlayer;
import android.media.session.MediaSession;
import android.media.session.PlaybackState;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.view.Surface;
import com.oculus.common.build.BuildConfig;
import java.io.InputStream;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public class VideoPlayerInstance implements SurfaceTexture.OnFrameAvailableListener, MediaPlayer.OnCompletionListener, MediaPlayer.OnErrorListener, MediaPlayer.OnPreparedListener, MediaPlayer.OnSeekCompleteListener, MediaPlayer.OnVideoSizeChangedListener {
    private final long mCtxPtr;
    private final int mVideoHandle;
    private boolean mIsPrepareFinished = false;
    private boolean mIsPreparePending = false;
    private boolean mIsPrepareStarted = false;
    private boolean mIsPreparedSourceObsolete = false;
    private boolean mFrameAvailable = false;
    private int mLastPosition = Integer.MIN_VALUE;
    private boolean mIsInBackground = false;
    private boolean mIsSeeking = false;
    private boolean mLooping = false;
    private MediaPlayer mMediaPlayer = null;
    private MediaSession mMediaSession = null;
    private boolean mPendingSeekIsExact = false;
    private long mPendingSeekPosition = Long.MIN_VALUE;
    private boolean mPlay = false;
    private int mPositionEventThrottle = 500;
    private Surface mSurface = null;
    private SurfaceTexture mSurfaceTexture = null;
    private String mVideoSource = BuildConfig.PROVIDER_SUFFIX;
    private float mVolume = 1.0f;
    private int mCurrentTextureIndex = -1;

    public VideoPlayerInstance(long j, int i) {
        this.mCtxPtr = j;
        this.mVideoHandle = i;
    }

    public synchronized void close() {
        Log.d("RCTVideo", "VideoPlayerInstance called close: " + this.mVideoHandle);
        this.mVideoSource = BuildConfig.PROVIDER_SUFFIX;
        this.mPlay = false;
        this.mIsPrepareStarted = false;
        this.mIsPrepareFinished = false;
        this.mIsPreparePending = false;
        MediaSession mediaSession = this.mMediaSession;
        if (mediaSession != null) {
            mediaSession.release();
            this.mMediaSession = null;
        }
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.release();
            this.mMediaPlayer = null;
        }
        Surface surface = this.mSurface;
        if (surface != null) {
            surface.release();
            this.mSurface = null;
        }
        SurfaceTexture surfaceTexture = this.mSurfaceTexture;
        if (surfaceTexture != null) {
            surfaceTexture.release();
            this.mSurfaceTexture = null;
        }
    }

    @Override // android.graphics.SurfaceTexture.OnFrameAvailableListener
    public synchronized void onFrameAvailable(SurfaceTexture surfaceTexture) {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer == null) {
            return;
        }
        this.mFrameAvailable = true;
        int currentPosition = mediaPlayer.getCurrentPosition();
        if (Math.abs(currentPosition - this.mLastPosition) >= this.mPositionEventThrottle) {
            sendOnPositionChangeEvent(currentPosition);
        }
    }

    @Override // android.media.MediaPlayer.OnPreparedListener
    public synchronized void onPrepared(MediaPlayer mediaPlayer) {
        Log.d("RCTVideo", "MediaPlayer finished prepare: " + this.mVideoHandle);
        if (this.mIsPreparedSourceObsolete) {
            Log.d("RCTVideo", "Source changed, discarding result");
            this.mIsPreparedSourceObsolete = false;
            if (this.mIsPreparePending) {
                prepareVideo();
            }
            return;
        }
        if (!mediaPlayer.equals(this.mMediaPlayer)) {
            Log.d("RCTVideo", "MediaPlayer has changed");
            return;
        }
        this.mIsPrepareFinished = true;
        VideoPlayer.notifyOnDurationChange(this.mCtxPtr, this.mVideoHandle, mediaPlayer.getDuration());
        sendOnPositionChangeEvent(mediaPlayer.getCurrentPosition());
        long j = this.mPendingSeekPosition;
        if (j > 0) {
            seekVideo(j, this.mPendingSeekIsExact);
        }
        syncPlayState();
    }

    @Override // android.media.MediaPlayer.OnSeekCompleteListener
    public synchronized void onSeekComplete(MediaPlayer mediaPlayer) {
        Log.d("RCTVideo", "MediaPlayer completed seek: " + this.mVideoHandle);
        if (!mediaPlayer.equals(this.mMediaPlayer)) {
            Log.d("RCTVideo", "MediaPlayer has changed");
            return;
        }
        int currentPosition = mediaPlayer.getCurrentPosition();
        sendOnPositionChangeEvent(currentPosition);
        VideoPlayer.notifyOnSeek(this.mCtxPtr, this.mVideoHandle, currentPosition);
        this.mIsSeeking = false;
        syncPlayState();
    }

    @Override // android.media.MediaPlayer.OnCompletionListener
    public synchronized void onCompletion(MediaPlayer mediaPlayer) {
        Log.d("RCTVideo", "MediaPlayer playback reached completion: " + this.mVideoHandle);
        if (!mediaPlayer.equals(this.mMediaPlayer)) {
            Log.d("RCTVideo", "MediaPlayer has changed");
            return;
        }
        sendOnPositionChangeEvent(mediaPlayer.getCurrentPosition());
        VideoPlayer.notifyOnCompletion(this.mCtxPtr, this.mVideoHandle);
        if (!this.mLooping) {
            VideoPlayer.notifyOnPause(this.mCtxPtr, this.mVideoHandle);
        }
        setPlay(this.mLooping);
    }

    @Override // android.media.MediaPlayer.OnVideoSizeChangedListener
    public synchronized void onVideoSizeChanged(MediaPlayer mediaPlayer, int i, int i2) {
        Log.d("RCTVideo", "MediaPlayer video size changed: " + i + ", " + i2);
        VideoPlayer.notifyOnVideoSizeChange(this.mCtxPtr, this.mVideoHandle, i, i2);
    }

    @Override // android.media.MediaPlayer.OnErrorListener
    public synchronized boolean onError(MediaPlayer mediaPlayer, int i, int i2) {
        String str = "reason unknown";
        if (i2 == -1004) {
            str = "IO error";
        } else if (i2 == -1007) {
            str = "malformed bitstream";
        } else if (i2 == -1010) {
            str = "unsupported bitstream";
        } else if (i2 == -110) {
            str = "operation timed out";
        }
        Log.w("RCTVideo", String.format("MediaPlayer error: %s (what = %d, extra = %d)", str, Integer.valueOf(i), Integer.valueOf(i2)));
        return true;
    }

    public synchronized void sendOnPositionChangeEvent(int i) {
        VideoPlayer.notifyOnPositionChange(this.mCtxPtr, this.mVideoHandle, i);
        this.mLastPosition = i;
        updatePlaybackState();
    }

    public static Application getApplicationContext() {
        try {
            return (Application) Class.forName("android.app.ActivityThread").getMethod("currentApplication", new Class[0]).invoke(null, null);
        } catch (Exception unused) {
            return null;
        }
    }

    public static String getInstalledPackagePath(Context context, String str) {
        Log.d("RCTVideo", "Searching installed packages for '" + str + "'");
        try {
            ApplicationInfo applicationInfo = context.getPackageManager().getApplicationInfo(str, 0);
            return applicationInfo.sourceDir != null ? applicationInfo.sourceDir : BuildConfig.PROVIDER_SUFFIX;
        } catch (Exception e) {
            Log.w("RCTVideo", "Package '" + str + "' not installed", e);
            return BuildConfig.PROVIDER_SUFFIX;
        }
    }

    private VideoPlayerDataSource createOptionalDataSource() {
        Uri parse = Uri.parse(this.mVideoSource);
        String scheme = parse.getScheme();
        String host = parse.getHost();
        String path = parse.getPath();
        Log.d("RCTVideo", "URI Scheme: " + scheme);
        Log.d("RCTVideo", "URI Host: " + host);
        Log.d("RCTVideo", "URI Path: " + path);
        boolean z = scheme == null && host == null;
        if (!z && !scheme.equals("apk")) {
            return null;
        }
        Application applicationContext = getApplicationContext();
        if (z) {
            host = applicationContext.getPackageName();
        }
        String installedPackagePath = getInstalledPackagePath(applicationContext, host);
        Log.d("RCTVideo", "Install path: " + installedPackagePath);
        if (installedPackagePath.equals(BuildConfig.PROVIDER_SUFFIX)) {
            return null;
        }
        if (path.startsWith("/assets/")) {
            path = path.substring(1);
        }
        try {
            ZipFile zipFile = new ZipFile(installedPackagePath);
            Log.d("RCTVideo", "Zip size: " + zipFile.size());
            ZipEntry entry = zipFile.getEntry(path);
            if (entry == null) {
                Log.w("RCTVideo", "Failed to find file in apk: " + path);
            }
            Log.d("RCTVideo", "ZipEntry size: " + entry.getSize());
            InputStream inputStream = zipFile.getInputStream(entry);
            Log.d("RCTVideo", "Stream available: " + inputStream.available());
            return new VideoPlayerDataSource(inputStream, (int) entry.getSize());
        } catch (Exception e) {
            e.printStackTrace();
            return null;
        }
    }

    public void updateTexture(int i) {
        Log.d("RCTVideo", String.format("VideoPlayerInstance %d updates texture %d", Integer.valueOf(this.mVideoHandle), Integer.valueOf(i)));
        if (i == this.mCurrentTextureIndex) {
            Log.w("RCTVideo", "no need to update the same texture index " + i);
            return;
        }
        SurfaceTexture surfaceTexture = new SurfaceTexture(i);
        Surface surface = new Surface(surfaceTexture);
        surfaceTexture.setOnFrameAvailableListener(this);
        synchronized (this) {
            MediaPlayer mediaPlayer = this.mMediaPlayer;
            if (mediaPlayer != null) {
                mediaPlayer.setSurface(surface);
            }
            Surface surface2 = this.mSurface;
            if (surface2 != null) {
                surface2.release();
            }
            SurfaceTexture surfaceTexture2 = this.mSurfaceTexture;
            if (surfaceTexture2 != null) {
                surfaceTexture2.release();
            }
            this.mSurfaceTexture = surfaceTexture;
            this.mSurface = surface;
            this.mCurrentTextureIndex = i;
        }
    }

    private void prepareVideo() {
        Log.d("RCTVideo", "VideoPlayerInstance called prepareVideo: " + this.mVideoHandle);
        if (this.mVideoSource.isEmpty()) {
            return;
        }
        if (this.mIsPrepareStarted) {
            Log.d("RCTVideo", "VideoPlayerInstance has already prepared");
            return;
        }
        if (this.mIsPreparedSourceObsolete) {
            Log.d("RCTVideo", "VideoPlayerInstance postponing prepare");
            this.mIsPreparePending = true;
            return;
        }
        this.mIsPrepareStarted = true;
        this.mIsPrepareFinished = false;
        this.mIsPreparePending = false;
        VideoPlayer.notifyOnPrepare(this.mCtxPtr, this.mVideoHandle);
        synchronized (this) {
            MediaPlayer mediaPlayer = this.mMediaPlayer;
            if (mediaPlayer == null) {
                MediaPlayer mediaPlayer2 = new MediaPlayer();
                this.mMediaPlayer = mediaPlayer2;
                mediaPlayer2.setOnCompletionListener(this);
                this.mMediaPlayer.setOnErrorListener(this);
                this.mMediaPlayer.setOnPreparedListener(this);
                this.mMediaPlayer.setOnSeekCompleteListener(this);
                this.mMediaPlayer.setOnVideoSizeChangedListener(this);
            } else {
                mediaPlayer.reset();
            }
            if (this.mMediaSession == null) {
                MediaSession mediaSession = new MediaSession(getApplicationContext(), "RCTVideo");
                this.mMediaSession = mediaSession;
                mediaSession.setCallback(new MediaSessionCallback(), new Handler(Looper.getMainLooper()));
            }
            this.mMediaPlayer.setSurface(this.mSurface);
        }
        this.mMediaPlayer.setLooping(false);
        MediaPlayer mediaPlayer3 = this.mMediaPlayer;
        float f = this.mVolume;
        mediaPlayer3.setVolume(f, f);
        updatePlaybackState();
        try {
            VideoPlayerDataSource createOptionalDataSource = createOptionalDataSource();
            if (createOptionalDataSource != null) {
                Log.d("RCTVideo", "Using dataSource");
                this.mMediaPlayer.setDataSource(createOptionalDataSource);
            } else {
                Log.d("RCTVideo", "Using url");
                this.mMediaPlayer.setDataSource(this.mVideoSource);
            }
            Log.d("RCTVideo", "MediaPlayer start prepare");
            this.mMediaPlayer.prepareAsync();
        } catch (Exception e) {
            Log.e("RCTVideo", "MediaPlayer prepare failed");
            e.printStackTrace();
        }
        VideoPlayer.notifyOnDurationChange(this.mCtxPtr, this.mVideoHandle, -1);
    }

    public void setIsInBackground(boolean z) {
        Log.d("RCTVideo", "VideoPlayerInstance called setIsInBackground: " + z);
        this.mIsInBackground = z;
        syncPlayState();
    }

    public void setLooping(boolean z) {
        Log.d("RCTVideo", "VideoPlayerInstance called setLooping: " + z);
        this.mLooping = z;
    }

    public void setPlay(boolean z) {
        Log.d("RCTVideo", "VideoPlayerInstance called setPlay: " + z);
        this.mPlay = z;
        syncPlayState();
    }

    public synchronized void setVideoSource(String str) {
        Log.d("RCTVideo", "VideoPlayerInstance called setVideoSource: " + this.mVideoHandle);
        if (this.mVideoSource == str) {
            Log.d("RCTVideo", "VideoPlayerInstance is already using source");
            return;
        }
        this.mIsPreparedSourceObsolete |= this.mIsPrepareStarted && !this.mIsPrepareFinished;
        this.mVideoSource = str;
        this.mIsPrepareStarted = false;
        this.mIsPrepareFinished = false;
        this.mIsPreparePending = false;
        this.mIsSeeking = false;
        this.mLastPosition = Integer.MIN_VALUE;
        this.mPendingSeekPosition = Long.MIN_VALUE;
        syncPlayState();
    }

    public void setPositionEventThrottle(int i) {
        this.mPositionEventThrottle = i;
    }

    public void setVolume(float f) {
        this.mVolume = f;
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.setVolume(f, f);
        }
    }

    private boolean isVideoReady() {
        return (this.mMediaPlayer == null || this.mMediaSession == null || !this.mIsPrepareStarted || !this.mIsPrepareFinished || this.mVideoSource.isEmpty()) ? false : true;
    }

    private void syncPlayState() {
        boolean z = (!this.mPlay || this.mIsInBackground || this.mIsSeeking) ? false : true;
        if (!isVideoReady()) {
            if (z) {
                prepareVideo();
            }
        } else {
            if (z) {
                if (this.mMediaPlayer.isPlaying()) {
                    return;
                }
                this.mMediaPlayer.start();
                updatePlaybackState();
                VideoPlayer.notifyOnPlay(this.mCtxPtr, this.mVideoHandle);
                return;
            }
            if (this.mMediaPlayer.isPlaying()) {
                this.mMediaPlayer.pause();
                updatePlaybackState();
                sendOnPositionChangeEvent(this.mMediaPlayer.getCurrentPosition());
                VideoPlayer.notifyOnPause(this.mCtxPtr, this.mVideoHandle);
            }
        }
    }

    private void updatePlaybackState() {
        if (!isVideoReady()) {
            MediaSession mediaSession = this.mMediaSession;
            if (mediaSession != null) {
                mediaSession.setPlaybackState(new PlaybackState.Builder().setState(1, 0L, 0.0f).setActions(516L).build());
                return;
            }
            return;
        }
        boolean isPlaying = this.mMediaPlayer.isPlaying();
        int i = isPlaying ? 3 : 2;
        long currentPosition = this.mMediaPlayer.getCurrentPosition();
        float speed = isPlaying ? this.mMediaPlayer.getPlaybackParams().getSpeed() : 0.0f;
        this.mMediaSession.setActive(isPlaying);
        this.mMediaSession.setPlaybackState(new PlaybackState.Builder().setState(i, currentPosition, speed).setActions(775L).build());
    }

    public void seekVideo(long j, boolean z) {
        Log.d("RCTVideo", "VideoPlayerInstance called seekVideo: " + j + ", " + z);
        if (!isVideoReady()) {
            this.mPendingSeekIsExact = z;
            this.mPendingSeekPosition = j;
            return;
        }
        this.mPendingSeekPosition = Long.MIN_VALUE;
        if (Build.VERSION.SDK_INT >= 26) {
            this.mMediaPlayer.seekTo(j, z ? 3 : 2);
        } else {
            if (z) {
                Log.d("RCTVideo", "Exact seek is unsupported, using SEEK_PREVIOUS_SYNC");
            }
            this.mMediaPlayer.seekTo((int) j);
        }
        this.mIsSeeking = true;
        syncPlayState();
    }

    public int frame() {
        if (!this.mFrameAvailable) {
            return 0;
        }
        synchronized (this) {
            SurfaceTexture surfaceTexture = this.mSurfaceTexture;
            if (surfaceTexture != null && !surfaceTexture.isReleased()) {
                this.mSurfaceTexture.updateTexImage();
                this.mFrameAvailable = false;
                return 1;
            }
            return 0;
        }
    }

    class MediaSessionCallback extends MediaSession.Callback {
        private MediaSessionCallback() {
        }

        @Override // android.media.session.MediaSession.Callback
        public void onPause() {
            VideoPlayerInstance.this.setPlay(false);
        }

        @Override // android.media.session.MediaSession.Callback
        public void onPlay() {
            VideoPlayerInstance.this.setPlay(true);
        }

        @Override // android.media.session.MediaSession.Callback
        public void onSeekTo(long j) {
            VideoPlayerInstance.this.seekVideo(j, true);
        }

        @Override // android.media.session.MediaSession.Callback
        public void onStop() {
            VideoPlayerInstance.this.setPlay(false);
            VideoPlayerInstance.this.seekVideo(0L, false);
        }
    }
}
