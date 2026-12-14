package android.support.v4.media.session;

import android.app.PendingIntent;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.support.v4.media.MediaDescriptionCompat;
import android.support.v4.media.MediaMetadataCompat;
import android.support.v4.media.RatingCompat;
import android.text.TextUtils;
import android.view.KeyEvent;
import java.util.List;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public interface IMediaSession extends IInterface {

    public static abstract class Stub extends Binder implements IMediaSession {

        public static class Proxy implements IMediaSession {
            public static IMediaSession A01;
            public IBinder A00;

            public static boolean A04(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
                return iBinder.transact(i, parcel, parcel2, 0);
            }

            public static IBinder A01(Parcel parcel, Proxy proxy) {
                parcel.writeInterfaceToken("android.support.v4.media.session.IMediaSession");
                return proxy.A00;
            }

            public static void A02(Parcel parcel) {
                parcel.writeInterfaceToken("android.support.v4.media.session.IMediaSession");
            }

            public static boolean A03(Bundle bundle, Parcel parcel, String str) {
                parcel.writeInterfaceToken("android.support.v4.media.session.IMediaSession");
                parcel.writeString(str);
                if (bundle == null) {
                    parcel.writeInt(0);
                    return false;
                }
                parcel.writeInt(1);
                bundle.writeToParcel(parcel, 0);
                return false;
            }

            public static boolean A05(Parcel parcel, MediaDescriptionCompat mediaDescriptionCompat) {
                parcel.writeInterfaceToken("android.support.v4.media.session.IMediaSession");
                if (mediaDescriptionCompat == null) {
                    parcel.writeInt(0);
                    return false;
                }
                parcel.writeInt(1);
                mediaDescriptionCompat.writeToParcel(parcel, 0);
                return false;
            }

            public Proxy(IBinder remote) {
                this.A00 = remote;
            }

            public static int A00(Parcel parcel) {
                parcel.readException();
                return parcel.readInt();
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1F(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(41, obtain, obtain2, A05(obtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A1F(mediaDescriptionCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1G(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    boolean A05 = A05(obtain, mediaDescriptionCompat);
                    obtain.writeInt(i);
                    if (this.A00.transact(42, obtain, obtain2, A05 ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A1G(mediaDescriptionCompat, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1H(int direction, int flags, String packageName) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(direction);
                    obtain.writeInt(flags);
                    obtain.writeString(packageName);
                    if (A04(this.A00, obtain, obtain2, 11) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A1H(direction, flags, packageName);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2Y() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 22) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2Y();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final long A3N() throws RemoteException {
                long readLong;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 9) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iMediaSession.A3N();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PendingIntent A3d() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 8) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (PendingIntent) PendingIntent.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A3d();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final MediaMetadataCompat A3p() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 27) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A3p();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PlaybackStateCompat A42() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 28) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A42();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final List<MediaSessionCompat$QueueItem> A45() throws RemoteException {
                List<MediaSessionCompat$QueueItem> createTypedArrayList;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 29) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        createTypedArrayList = obtain2.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR);
                    } else {
                        createTypedArrayList = iMediaSession.A45();
                    }
                    return createTypedArrayList;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final CharSequence A46() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 30) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(obtain2) : null : iMediaSession.A46();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A47() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 32) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A47();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A4A() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 37) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A4A();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle A4K() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 50) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A4K();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A4L() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 47) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A4L();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A4V() throws RemoteException {
                String readString;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 7) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iMediaSession.A4V();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final ParcelableVolumeInfo A4k() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 10) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A4k();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A5D() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(45, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A5D();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A5P() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(38, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A5P();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A5Q() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(5, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A5Q();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5h() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 20) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5h();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7H() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 13) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7H();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7I(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(14, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7I(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7J(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(15, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7J(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7K(Uri uri, Bundle extras) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (uri != null) {
                        obtain.writeInt(1);
                        uri.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (extras != null) {
                        obtain.writeInt(1);
                        extras.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(16, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7K(uri, extras);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7R() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 33) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7R();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7S(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(34, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7S(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7T(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(35, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7T(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7U(Uri uri, Bundle extras) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (uri != null) {
                        obtain.writeInt(1);
                        uri.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (extras != null) {
                        obtain.writeInt(1);
                        extras.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(36, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7U(uri, extras);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7V() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 21) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7V();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7e(RatingCompat rating) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (rating != null) {
                        obtain.writeInt(1);
                        rating.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(25, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7e(rating);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7f(RatingCompat rating, Bundle extras) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (rating != null) {
                        obtain.writeInt(1);
                        rating.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (extras != null) {
                        obtain.writeInt(1);
                        extras.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(51, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7f(rating, extras);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7l(IMediaControllerCallback cb) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeStrongBinder(cb != null ? cb.asBinder() : null);
                    if (A04(this.A00, obtain, obtain2, 3) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7l(cb);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7w(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(43, obtain, obtain2, A05(obtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7w(mediaDescriptionCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7x(int index) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(index);
                    if (A04(this.A00, obtain, obtain2, 44) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A7x(index);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8C() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 23) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8C();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8M(long pos) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeLong(pos);
                    if (A04(this.A00, obtain, obtain2, 24) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8M(pos);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8P(String command, Bundle args, MediaSessionCompat$ResultReceiverWrapper cb) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeString(command);
                    if (args != null) {
                        obtain.writeInt(1);
                        args.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (cb != null) {
                        obtain.writeInt(1);
                        cb.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(1, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8P(command, args, cb);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8Q(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(26, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8Q(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A8R(KeyEvent mediaButton) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (mediaButton != null) {
                        obtain.writeInt(1);
                        mediaButton.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(2, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A8R(mediaButton);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8Z(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(46, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8Z(z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8q(float speed) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeFloat(speed);
                    if (A04(this.A00, obtain, obtain2, 49) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8q(speed);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8w(int repeatMode) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(repeatMode);
                    if (A04(this.A00, obtain, obtain2, 39) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8w(repeatMode);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8z(int shuffleMode) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(shuffleMode);
                    if (A04(this.A00, obtain, obtain2, 48) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A8z(shuffleMode);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A90(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(40, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A90(z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A99(int value, int flags, String packageName) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(value);
                    obtain.writeInt(flags);
                    obtain.writeString(packageName);
                    if (A04(this.A00, obtain, obtain2, 12) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A99(value, flags, packageName);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A9H(long id) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeLong(id);
                    if (A04(this.A00, obtain, obtain2, 17) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A9H(id);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A9j(IMediaControllerCallback cb) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeStrongBinder(cb != null ? cb.asBinder() : null);
                    if (A04(this.A00, obtain, obtain2, 4) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A9j(cb);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle getExtras() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 31) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null : iMediaSession.getExtras();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String getPackageName() throws RemoteException {
                String readString;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 6) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iMediaSession.getPackageName();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void pause() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 18) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.pause();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void stop() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 19) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.stop();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        public static IMediaSession asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface queryLocalInterface = obj.queryLocalInterface("android.support.v4.media.session.IMediaSession");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMediaSession)) ? new Proxy(obj) : (IMediaSession) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IMediaSession impl) {
            if (Proxy.A01 != null) {
                throw AnonymousClass001.A0N("setDefaultImpl() called twice");
            }
            if (impl == null) {
                return false;
            }
            Proxy.A01 = impl;
            return true;
        }

        public Stub() {
            attachInterface(this, "android.support.v4.media.session.IMediaSession");
        }

        public static IMediaSession getDefaultImpl() {
            return Proxy.A01;
        }

        /* JADX WARN: Removed duplicated region for block: B:19:0x012f  */
        @Override // android.os.Binder
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean onTransact(int r6, android.os.Parcel r7, android.os.Parcel r8, int r9) throws android.os.RemoteException {
            /*
                Method dump skipped, instructions count: 868
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: android.support.v4.media.session.IMediaSession.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }
    }

    void A1F(MediaDescriptionCompat description) throws RemoteException;

    void A1G(MediaDescriptionCompat description, int index) throws RemoteException;

    void A1H(int direction, int flags, String packageName) throws RemoteException;

    void A2Y() throws RemoteException;

    long A3N() throws RemoteException;

    PendingIntent A3d() throws RemoteException;

    MediaMetadataCompat A3p() throws RemoteException;

    PlaybackStateCompat A42() throws RemoteException;

    List<MediaSessionCompat$QueueItem> A45() throws RemoteException;

    CharSequence A46() throws RemoteException;

    int A47() throws RemoteException;

    int A4A() throws RemoteException;

    Bundle A4K() throws RemoteException;

    int A4L() throws RemoteException;

    String A4V() throws RemoteException;

    ParcelableVolumeInfo A4k() throws RemoteException;

    boolean A5D() throws RemoteException;

    boolean A5P() throws RemoteException;

    boolean A5Q() throws RemoteException;

    void A5h() throws RemoteException;

    void A7H() throws RemoteException;

    void A7I(String uri, Bundle extras) throws RemoteException;

    void A7J(String string, Bundle extras) throws RemoteException;

    void A7K(Uri uri, Bundle extras) throws RemoteException;

    void A7R() throws RemoteException;

    void A7S(String uri, Bundle extras) throws RemoteException;

    void A7T(String string, Bundle extras) throws RemoteException;

    void A7U(Uri uri, Bundle extras) throws RemoteException;

    void A7V() throws RemoteException;

    void A7e(RatingCompat rating) throws RemoteException;

    void A7f(RatingCompat rating, Bundle extras) throws RemoteException;

    void A7l(IMediaControllerCallback cb) throws RemoteException;

    void A7w(MediaDescriptionCompat description) throws RemoteException;

    void A7x(int index) throws RemoteException;

    void A8C() throws RemoteException;

    void A8M(long pos) throws RemoteException;

    void A8P(String command, Bundle args, MediaSessionCompat$ResultReceiverWrapper cb) throws RemoteException;

    void A8Q(String action, Bundle args) throws RemoteException;

    boolean A8R(KeyEvent mediaButton) throws RemoteException;

    void A8Z(boolean enabled) throws RemoteException;

    void A8q(float speed) throws RemoteException;

    void A8w(int repeatMode) throws RemoteException;

    void A8z(int shuffleMode) throws RemoteException;

    void A90(boolean shuffleMode) throws RemoteException;

    void A99(int value, int flags, String packageName) throws RemoteException;

    void A9H(long id) throws RemoteException;

    void A9j(IMediaControllerCallback cb) throws RemoteException;

    Bundle getExtras() throws RemoteException;

    String getPackageName() throws RemoteException;

    void pause() throws RemoteException;

    void stop() throws RemoteException;
}
