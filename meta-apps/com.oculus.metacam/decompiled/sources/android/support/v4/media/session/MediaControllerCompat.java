package android.support.v4.media.session;

import android.media.MediaMetadata;
import android.media.session.MediaController;
import android.media.session.MediaSession;
import android.media.session.PlaybackState;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.support.v4.media.MediaMetadataCompat;
import android.support.v4.media.session.IMediaControllerCallback;
import android.support.v4.media.session.MediaSessionCompat;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.media.AudioAttributesCompat;
import androidx.media.AudioAttributesImpl;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public final class MediaControllerCompat {

    public static abstract class Callback implements IBinder.DeathRecipient {
        public final MediaController.Callback mCallbackFwk;
        public MessageHandler mHandler;
        public IMediaControllerCallback mIControllerCallback;

        public class MessageHandler extends Handler {
            public boolean mRegistered;
            public final /* synthetic */ Callback this$0;
        }

        public abstract void onAudioInfoChanged(PlaybackInfo playbackInfo);

        public abstract void onCaptioningEnabledChanged(boolean z);

        public abstract void onExtrasChanged(Bundle bundle);

        public abstract void onMetadataChanged(MediaMetadataCompat mediaMetadataCompat);

        public abstract void onPlaybackStateChanged(PlaybackStateCompat playbackStateCompat);

        public abstract void onQueueChanged(List<MediaSessionCompat.QueueItem> list);

        public abstract void onQueueTitleChanged(CharSequence charSequence);

        public abstract void onRepeatModeChanged(int i);

        public abstract void onSessionDestroyed();

        public abstract void onSessionEvent(String str, Bundle bundle);

        public abstract void onSessionReady();

        public abstract void onShuffleModeChanged(int i);

        public abstract void postToHandler(int i, Object obj, Bundle bundle);

        @RequiresApi(21)
        public static class MediaControllerCallbackApi21 extends MediaController.Callback {
            public final WeakReference<Callback> mCallback;

            public MediaControllerCallbackApi21(Callback callback) {
                this.mCallback = new WeakReference<>(callback);
            }

            @Override // android.media.session.MediaController.Callback
            public void onAudioInfoChanged(MediaController.PlaybackInfo playbackInfo) {
                this.mCallback.get();
                if (0 != 0) {
                    new PlaybackInfo(playbackInfo.getPlaybackType(), AudioAttributesCompat.wrap(playbackInfo.getAudioAttributes()), playbackInfo.getVolumeControl(), playbackInfo.getMaxVolume(), playbackInfo.getCurrentVolume());
                    throw new NullPointerException("onAudioInfoChanged");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onExtrasChanged(Bundle bundle) {
                MediaSessionCompat.ensureClassLoader(bundle);
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("onExtrasChanged");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onMetadataChanged(MediaMetadata mediaMetadata) {
                this.mCallback.get();
                if (0 != 0) {
                    MediaMetadataCompat.fromMediaMetadata(mediaMetadata);
                    throw new NullPointerException("onMetadataChanged");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onPlaybackStateChanged(PlaybackState playbackState) {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("mIControllerCallback");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onQueueChanged(List<MediaSession.QueueItem> list) {
                this.mCallback.get();
                if (0 != 0) {
                    MediaSessionCompat.QueueItem.fromQueueItemList(list);
                    throw new NullPointerException("onQueueChanged");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onQueueTitleChanged(CharSequence charSequence) {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("onQueueTitleChanged");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onSessionDestroyed() {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("onSessionDestroyed");
                }
            }

            @Override // android.media.session.MediaController.Callback
            public void onSessionEvent(String str, Bundle bundle) {
                MediaSessionCompat.ensureClassLoader(bundle);
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("mIControllerCallback");
                }
            }
        }

        public static class StubCompat extends IMediaControllerCallback.Stub {
            public final WeakReference<Callback> mCallback;

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onShuffleModeChangedRemoved(boolean z) throws RemoteException {
            }

            public StubCompat(Callback callback) {
                this.mCallback = new WeakReference<>(callback);
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onCaptioningEnabledChanged(boolean z) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onEvent(String str, Bundle bundle) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onExtrasChanged(Bundle bundle) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onMetadataChanged(MediaMetadataCompat mediaMetadataCompat) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onPlaybackStateChanged(PlaybackStateCompat playbackStateCompat) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onQueueChanged(List<MediaSessionCompat.QueueItem> list) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onQueueTitleChanged(CharSequence charSequence) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onRepeatModeChanged(int i) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onSessionDestroyed() throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onSessionReady() throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onShuffleModeChanged(int i) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    throw new NullPointerException("postToHandler");
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public void onVolumeInfoChanged(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException {
                this.mCallback.get();
                if (0 != 0) {
                    if (parcelableVolumeInfo != null) {
                        int i = parcelableVolumeInfo.volumeType;
                        int i2 = parcelableVolumeInfo.audioStream;
                        int i3 = parcelableVolumeInfo.controlType;
                        int i4 = parcelableVolumeInfo.maxVolume;
                        int i5 = parcelableVolumeInfo.currentVolume;
                        AudioAttributesImpl.Builder builder = new AudioAttributesCompat.Builder().mBuilderImpl;
                        builder.setLegacyStreamType(i2);
                        new PlaybackInfo(i, new AudioAttributesCompat(builder.build()), i3, i4, i5);
                    }
                    throw new NullPointerException("postToHandler");
                }
            }
        }

        public Callback() {
            throw null;
        }
    }

    @RequiresApi(21)
    public static class MediaControllerImplApi21 {
        public HashMap<Callback, ExtraCallback> mCallbackMap;
        public final Object mLock;

        @GuardedBy("mLock")
        public final List<Callback> mPendingCallbacks;
        public final MediaSessionCompat.Token mSessionToken;

        @GuardedBy("mLock")
        public abstract void processPendingCallbacksLocked();

        public static class ExtraBinderRequestResultReceiver extends ResultReceiver {
            public WeakReference<MediaControllerImplApi21> mMediaControllerImpl;

            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                this.mMediaControllerImpl.get();
                if (0 != 0 && bundle != null) {
                    throw new NullPointerException("mLock");
                }
            }
        }

        public static class ExtraCallback extends Callback.StubCompat {
            public ExtraCallback(Callback callback) {
                super(callback);
            }

            @Override // android.support.v4.media.session.MediaControllerCompat.Callback.StubCompat, android.support.v4.media.session.IMediaControllerCallback
            public void onExtrasChanged(Bundle bundle) throws RemoteException {
                throw new AssertionError();
            }

            @Override // android.support.v4.media.session.MediaControllerCompat.Callback.StubCompat, android.support.v4.media.session.IMediaControllerCallback
            public void onMetadataChanged(MediaMetadataCompat mediaMetadataCompat) throws RemoteException {
                throw new AssertionError();
            }

            @Override // android.support.v4.media.session.MediaControllerCompat.Callback.StubCompat, android.support.v4.media.session.IMediaControllerCallback
            public void onQueueChanged(List<MediaSessionCompat.QueueItem> list) throws RemoteException {
                throw new AssertionError();
            }

            @Override // android.support.v4.media.session.MediaControllerCompat.Callback.StubCompat, android.support.v4.media.session.IMediaControllerCallback
            public void onQueueTitleChanged(CharSequence charSequence) throws RemoteException {
                throw new AssertionError();
            }

            @Override // android.support.v4.media.session.MediaControllerCompat.Callback.StubCompat, android.support.v4.media.session.IMediaControllerCallback
            public void onSessionDestroyed() throws RemoteException {
                throw new AssertionError();
            }

            @Override // android.support.v4.media.session.MediaControllerCompat.Callback.StubCompat, android.support.v4.media.session.IMediaControllerCallback
            public void onVolumeInfoChanged(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException {
                throw new AssertionError();
            }
        }
    }

    public static final class PlaybackInfo {
        public final AudioAttributesCompat mAudioAttrsCompat;
        public final int mCurrentVolume;
        public final int mMaxVolume;
        public final int mPlaybackType;
        public final int mVolumeControl;

        public PlaybackInfo(int i, @NonNull AudioAttributesCompat audioAttributesCompat, int i2, int i3, int i4) {
            this.mPlaybackType = i;
            this.mAudioAttrsCompat = audioAttributesCompat;
            this.mVolumeControl = i2;
            this.mMaxVolume = i3;
            this.mCurrentVolume = i4;
        }
    }
}
