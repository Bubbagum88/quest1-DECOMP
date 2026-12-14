package X;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0nQ;
import android.content.Context;
import android.media.session.MediaController;
import android.media.session.MediaSession;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.support.v4.media.MediaMetadataCompat;
import android.support.v4.media.session.IMediaControllerCallback;
import android.support.v4.media.session.IMediaSession;
import android.support.v4.media.session.MediaSessionCompat$Token;
import androidx.versionedparcelable.ParcelUtils;
import androidx.versionedparcelable.VersionedParcelable;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0nQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0nQ {
    public final MediaController A02;
    public final MediaSessionCompat$Token A03;
    public final Object A01 = AnonymousClass002.A0j();
    public final List A04 = AnonymousClass000.A0v();
    public HashMap A00 = AnonymousClass001.A11();

    public C0nQ(Context context, MediaSessionCompat$Token mediaSessionCompat$Token) {
        this.A03 = mediaSessionCompat$Token;
        this.A02 = new MediaController(context, (MediaSession.Token) mediaSessionCompat$Token.A02);
        if (this.A03.A00() == null) {
            this.A02.sendCommand("android.support.v4.media.session.command.GET_EXTRA_BINDER", null, new ResultReceiver(this) { // from class: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraBinderRequestResultReceiver
                public WeakReference A00;

                {
                    super(null);
                    this.A00 = new WeakReference(this);
                }

                @Override // android.os.ResultReceiver
                public final void onReceiveResult(int i, Bundle bundle) {
                    C0nQ c0nQ = (C0nQ) this.A00.get();
                    if (c0nQ == null || bundle == null) {
                        return;
                    }
                    synchronized (c0nQ.A01) {
                        MediaSessionCompat$Token mediaSessionCompat$Token2 = c0nQ.A03;
                        IMediaSession asInterface = IMediaSession.Stub.asInterface(bundle.getBinder("android.support.v4.media.session.EXTRA_BINDER"));
                        Object obj = mediaSessionCompat$Token2.A03;
                        synchronized (obj) {
                            try {
                                mediaSessionCompat$Token2.A00 = asInterface;
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                        VersionedParcelable versionedParcelable = ParcelUtils.getVersionedParcelable(bundle, "android.support.v4.media.session.SESSION_TOKEN2");
                        synchronized (obj) {
                            try {
                                mediaSessionCompat$Token2.A01 = versionedParcelable;
                            } catch (Throwable th2) {
                                throw th2;
                            }
                        }
                        if (mediaSessionCompat$Token2.A00() != null) {
                            List list = c0nQ.A04;
                            Iterator it = list.iterator();
                            if (it.hasNext()) {
                                it.next();
                                c0nQ.A00.put(null, new IMediaControllerCallback.Stub() { // from class: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraCallback
                                    public final WeakReference A00 = new WeakReference(null);

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4b(boolean z) {
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A3u(boolean z) {
                                        this.A00.get();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A43(String str, Bundle bundle2) {
                                        this.A00.get();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4L(PlaybackStateCompat playbackStateCompat) {
                                        this.A00.get();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4T(int i2) {
                                        this.A00.get();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4Z() {
                                        this.A00.get();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4a(int i2) {
                                        this.A00.get();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A44(Bundle bundle2) {
                                        throw AnonymousClass003.A0L();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4G(MediaMetadataCompat mediaMetadataCompat) {
                                        throw AnonymousClass003.A0L();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4P(List list2) {
                                        throw AnonymousClass003.A0L();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4Q(CharSequence charSequence) {
                                        throw AnonymousClass003.A0L();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4X() {
                                        throw AnonymousClass003.A0L();
                                    }

                                    @Override // android.support.v4.media.session.IMediaControllerCallback
                                    public final void A4p(ParcelableVolumeInfo parcelableVolumeInfo) {
                                        throw AnonymousClass003.A0L();
                                    }
                                });
                                throw AnonymousClass001.A0l("mIControllerCallback");
                            }
                            list.clear();
                        }
                    }
                }
            });
        }
    }
}
