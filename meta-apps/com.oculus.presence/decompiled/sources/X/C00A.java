package X;

import android.content.Context;
import android.media.browse.MediaBrowser;
import android.media.session.MediaSession;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.Process;
import android.os.RemoteException;
import android.support.v4.media.session.IMediaSession;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.util.Log;
import androidx.media.MediaBrowserProtocol;
import java.lang.ref.WeakReference;

/* renamed from: X.00A, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C00A {
    public final MediaBrowser.ConnectionCallback mConnectionCallbackFwk = new MediaBrowser.ConnectionCallback() { // from class: X.008
        @Override // android.media.browse.MediaBrowser.ConnectionCallback
        public final void onConnected() {
            C00A c00a = C00A.this;
            AnonymousClass009 anonymousClass009 = c00a.mConnectionCallbackInternal;
            if (anonymousClass009 != null) {
                C0nY c0nY = (C0nY) anonymousClass009;
                try {
                    MediaBrowser mediaBrowser = c0nY.A04;
                    Bundle extras = mediaBrowser.getExtras();
                    if (extras != null) {
                        extras.getInt(MediaBrowserProtocol.EXTRA_SERVICE_VERSION, 0);
                        IBinder binder = extras.getBinder(MediaBrowserProtocol.EXTRA_MESSENGER_BINDER);
                        if (binder != null) {
                            c0nY.A01 = new C00Z(c0nY.A05, binder);
                            AnonymousClass007 anonymousClass007 = c0nY.A06;
                            Messenger messenger = new Messenger(anonymousClass007);
                            c0nY.A00 = messenger;
                            anonymousClass007.A00 = new WeakReference(messenger);
                            try {
                                C00Z c00z = c0nY.A01;
                                Context context = c0nY.A03;
                                Messenger messenger2 = c0nY.A00;
                                Bundle A0U = AnonymousClass002.A0U();
                                A0U.putString(MediaBrowserProtocol.DATA_PACKAGE_NAME, context.getPackageName());
                                A0U.putInt(MediaBrowserProtocol.DATA_CALLING_PID, Process.myPid());
                                A0U.putBundle(MediaBrowserProtocol.DATA_ROOT_HINTS, c00z.A00);
                                Message obtain = Message.obtain();
                                obtain.what = 6;
                                obtain.arg1 = 1;
                                obtain.setData(A0U);
                                obtain.replyTo = messenger2;
                                c00z.A01.send(obtain);
                            } catch (RemoteException unused) {
                            }
                        }
                        IMediaSession asInterface = IMediaSession.Stub.asInterface(extras.getBinder(MediaBrowserProtocol.EXTRA_SESSION_BINDER));
                        if (asInterface != null) {
                            MediaSession.Token sessionToken = mediaBrowser.getSessionToken();
                            c0nY.A02 = sessionToken != null ? new MediaSessionCompat$Token(asInterface, sessionToken) : null;
                        }
                    }
                } catch (IllegalStateException e) {
                    Log.e("MediaBrowserCompat", "Unexpected IllegalStateException", e);
                }
            }
            c00a.onConnected();
        }

        @Override // android.media.browse.MediaBrowser.ConnectionCallback
        public final void onConnectionFailed() {
            C00A.this.onConnectionFailed();
        }

        @Override // android.media.browse.MediaBrowser.ConnectionCallback
        public final void onConnectionSuspended() {
            C00A c00a = C00A.this;
            AnonymousClass009 anonymousClass009 = c00a.mConnectionCallbackInternal;
            if (anonymousClass009 != null) {
                C0nY c0nY = (C0nY) anonymousClass009;
                c0nY.A01 = null;
                c0nY.A00 = null;
                c0nY.A02 = null;
                c0nY.A06.A00 = new WeakReference(null);
            }
            c00a.onConnectionSuspended();
        }
    };
    public AnonymousClass009 mConnectionCallbackInternal;

    public abstract void onConnected();

    public abstract void onConnectionFailed();

    public abstract void onConnectionSuspended();

    public void setInternalConnectionCallback(AnonymousClass009 anonymousClass009) {
        this.mConnectionCallbackInternal = anonymousClass009;
    }
}
