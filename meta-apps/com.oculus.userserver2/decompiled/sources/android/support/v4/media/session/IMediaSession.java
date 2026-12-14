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
import kotlin.AnonymousClass00;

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

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            public static int A00(Parcel parcel) {
                parcel.readException();
                return parcel.readInt();
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A0f(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(41, obtain, obtain2, A05(obtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A0f(mediaDescriptionCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A0g(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    boolean A05 = A05(obtain, mediaDescriptionCompat);
                    obtain.writeInt(i);
                    if (this.A00.transact(42, obtain, obtain2, A05 ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A0g(mediaDescriptionCompat, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A0h(int i, int i2, String str) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeString(str);
                    if (A04(this.A00, obtain, obtain2, 11) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A0h(i, i2, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A13() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 22) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A13();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final long A19() throws RemoteException {
                long readLong;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 9) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iMediaSession.A19();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PendingIntent A1D() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 8) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (PendingIntent) PendingIntent.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A1D();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final MediaMetadataCompat A1E() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 27) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A1E();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A1H() throws RemoteException {
                String readString;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 6) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iMediaSession.A1H();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PlaybackStateCompat A1I() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 28) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A1I();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final List<MediaSessionCompat$QueueItem> A1J() throws RemoteException {
                List<MediaSessionCompat$QueueItem> createTypedArrayList;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 29) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        createTypedArrayList = obtain2.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR);
                    } else {
                        createTypedArrayList = iMediaSession.A1J();
                    }
                    return createTypedArrayList;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final CharSequence A1K() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 30) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(obtain2) : null : iMediaSession.A1K();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A1L() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 32) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A1L();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A1M() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 37) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A1M();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle A1O() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 50) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A1O();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A1P() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 47) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A1P();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A1Q() throws RemoteException {
                String readString;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 7) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iMediaSession.A1Q();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final ParcelableVolumeInfo A1U() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 10) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A1U();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A1Y() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(45, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A1Y();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A1a() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(38, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A1a();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A1b() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(5, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A1b();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1l() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 20) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A1l();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A28() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 13) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A28();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A29(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(14, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A29(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2A(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(15, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2A(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2B(Uri uri, Bundle bundle) throws RemoteException {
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
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(16, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2B(uri, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2C() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 33) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2C();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2D(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(34, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2D(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2E(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(35, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2E(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2F(Uri uri, Bundle bundle) throws RemoteException {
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
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(36, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2F(uri, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2G() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 21) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2G();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2I(RatingCompat ratingCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (ratingCompat != null) {
                        obtain.writeInt(1);
                        ratingCompat.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(25, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2I(ratingCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2J(RatingCompat ratingCompat, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (ratingCompat != null) {
                        obtain.writeInt(1);
                        ratingCompat.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(51, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2J(ratingCompat, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2W(IMediaControllerCallback iMediaControllerCallback) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, obtain, obtain2, 3) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2W(iMediaControllerCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2Y(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(43, obtain, obtain2, A05(obtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2Y(mediaDescriptionCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2Z(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    if (A04(this.A00, obtain, obtain2, 44) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2Z(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2f() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 23) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2f();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2h(long j) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeLong(j);
                    if (A04(this.A00, obtain, obtain2, 24) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2h(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2j(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (mediaSessionCompat$ResultReceiverWrapper != null) {
                        obtain.writeInt(1);
                        mediaSessionCompat$ResultReceiverWrapper.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(1, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2j(str, bundle, mediaSessionCompat$ResultReceiverWrapper);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2k(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(26, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2k(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A2l(KeyEvent keyEvent) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    if (keyEvent != null) {
                        obtain.writeInt(1);
                        keyEvent.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.A00.transact(2, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A2l(keyEvent);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2m(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(46, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2m(z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2o(float f) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeFloat(f);
                    if (A04(this.A00, obtain, obtain2, 49) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2o(f);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2p(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    if (A04(this.A00, obtain, obtain2, 39) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2p(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2q(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    if (A04(this.A00, obtain, obtain2, 48) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2q(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2r(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(40, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2r(z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2t(int i, int i2, String str) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeString(str);
                    if (A04(this.A00, obtain, obtain2, 12) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2t(i, i2, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2x(long j) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeLong(j);
                    if (A04(this.A00, obtain, obtain2, 17) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A2x(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A30(IMediaControllerCallback iMediaControllerCallback) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, obtain, obtain2, 4) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A30(iMediaControllerCallback);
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

        public static IMediaSession asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("android.support.v4.media.session.IMediaSession");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMediaSession)) ? new Proxy(iBinder) : (IMediaSession) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IMediaSession iMediaSession) {
            if (Proxy.A01 != null) {
                throw AnonymousClass00.A0A("setDefaultImpl() called twice");
            }
            if (iMediaSession == null) {
                return false;
            }
            Proxy.A01 = iMediaSession;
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

    void A0f(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException;

    void A0g(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException;

    void A0h(int i, int i2, String str) throws RemoteException;

    void A13() throws RemoteException;

    long A19() throws RemoteException;

    PendingIntent A1D() throws RemoteException;

    MediaMetadataCompat A1E() throws RemoteException;

    String A1H() throws RemoteException;

    PlaybackStateCompat A1I() throws RemoteException;

    List<MediaSessionCompat$QueueItem> A1J() throws RemoteException;

    CharSequence A1K() throws RemoteException;

    int A1L() throws RemoteException;

    int A1M() throws RemoteException;

    Bundle A1O() throws RemoteException;

    int A1P() throws RemoteException;

    String A1Q() throws RemoteException;

    ParcelableVolumeInfo A1U() throws RemoteException;

    boolean A1Y() throws RemoteException;

    boolean A1a() throws RemoteException;

    boolean A1b() throws RemoteException;

    void A1l() throws RemoteException;

    void A28() throws RemoteException;

    void A29(String str, Bundle bundle) throws RemoteException;

    void A2A(String str, Bundle bundle) throws RemoteException;

    void A2B(Uri uri, Bundle bundle) throws RemoteException;

    void A2C() throws RemoteException;

    void A2D(String str, Bundle bundle) throws RemoteException;

    void A2E(String str, Bundle bundle) throws RemoteException;

    void A2F(Uri uri, Bundle bundle) throws RemoteException;

    void A2G() throws RemoteException;

    void A2I(RatingCompat ratingCompat) throws RemoteException;

    void A2J(RatingCompat ratingCompat, Bundle bundle) throws RemoteException;

    void A2W(IMediaControllerCallback iMediaControllerCallback) throws RemoteException;

    void A2Y(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException;

    void A2Z(int i) throws RemoteException;

    void A2f() throws RemoteException;

    void A2h(long j) throws RemoteException;

    void A2j(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) throws RemoteException;

    void A2k(String str, Bundle bundle) throws RemoteException;

    boolean A2l(KeyEvent keyEvent) throws RemoteException;

    void A2m(boolean z) throws RemoteException;

    void A2o(float f) throws RemoteException;

    void A2p(int i) throws RemoteException;

    void A2q(int i) throws RemoteException;

    void A2r(boolean z) throws RemoteException;

    void A2t(int i, int i2, String str) throws RemoteException;

    void A2x(long j) throws RemoteException;

    void A30(IMediaControllerCallback iMediaControllerCallback) throws RemoteException;

    Bundle getExtras() throws RemoteException;

    void pause() throws RemoteException;

    void stop() throws RemoteException;
}
