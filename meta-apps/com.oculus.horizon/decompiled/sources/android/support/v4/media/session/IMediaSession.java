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
import kotlin.AnonymousClass000;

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
            public final void A1A(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(41, parcelObtain, parcelObtain2, A05(parcelObtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A1A(mediaDescriptionCompat);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1B(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    boolean zA05 = A05(parcelObtain, mediaDescriptionCompat);
                    parcelObtain.writeInt(i);
                    if (this.A00.transact(42, parcelObtain, parcelObtain2, zA05 ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A1B(mediaDescriptionCompat, i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1C(int i, int i2, String str) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeInt(i2);
                    parcelObtain.writeString(str);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 11) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A1C(i, i2, str);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2O() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 22) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A2O();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final long A2t() throws RemoteException {
                long jA2t;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 9) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        jA2t = parcelObtain2.readLong();
                    } else {
                        jA2t = iMediaSession.A2t();
                    }
                    return jA2t;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PendingIntent A39() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 8) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (PendingIntent) PendingIntent.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A39();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final MediaMetadataCompat A3G() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 27) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3G();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A3N() throws RemoteException {
                String string;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 6) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        string = parcelObtain2.readString();
                    } else {
                        string = iMediaSession.A3N();
                    }
                    return string;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PlaybackStateCompat A3O() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 28) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3O();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final List<MediaSessionCompat$QueueItem> A3Q() throws RemoteException {
                List<MediaSessionCompat$QueueItem> listCreateTypedArrayList;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 29) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        listCreateTypedArrayList = parcelObtain2.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR);
                    } else {
                        listCreateTypedArrayList = iMediaSession.A3Q();
                    }
                    return listCreateTypedArrayList;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final CharSequence A3R() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 30) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3R();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A3S() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 32) || (iMediaSession = A01) == null) ? A00(parcelObtain2) : iMediaSession.A3S();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A3T() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 37) || (iMediaSession = A01) == null) ? A00(parcelObtain2) : iMediaSession.A3T();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle A3Z() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 50) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3Z();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A3a() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 47) || (iMediaSession = A01) == null) ? A00(parcelObtain2) : iMediaSession.A3a();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A3j() throws RemoteException {
                String string;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 7) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        string = parcelObtain2.readString();
                    } else {
                        string = iMediaSession.A3j();
                    }
                    return string;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final ParcelableVolumeInfo A3s() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 10) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3s();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A4I() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A01(parcelObtain, this).transact(45, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A4I();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A4S() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A01(parcelObtain, this).transact(38, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A4S();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A4T() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A01(parcelObtain, this).transact(5, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A4T();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4z() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 20) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A4z();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6A() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 13) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6A();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6B(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(14, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6B(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6C(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(15, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6C(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6D(Uri uri, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    if (uri != null) {
                        parcelObtain.writeInt(1);
                        uri.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.A00.transact(16, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6D(uri, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6H() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 33) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6H();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6J(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(34, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6J(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6K(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(35, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6K(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6L(Uri uri, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    if (uri != null) {
                        parcelObtain.writeInt(1);
                        uri.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.A00.transact(36, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6L(uri, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6M() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 21) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6M();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6j(RatingCompat ratingCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    if (ratingCompat != null) {
                        parcelObtain.writeInt(1);
                        ratingCompat.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.A00.transact(25, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6j(ratingCompat);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6k(RatingCompat ratingCompat, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    if (ratingCompat != null) {
                        parcelObtain.writeInt(1);
                        ratingCompat.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.A00.transact(51, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6k(ratingCompat, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A70(IMediaControllerCallback iMediaControllerCallback) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 3) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A70(iMediaControllerCallback);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A77(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(43, parcelObtain, parcelObtain2, A05(parcelObtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A77(mediaDescriptionCompat);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A78(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 44) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A78(i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7L() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 23) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7L();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7Q(long j) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeLong(j);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 24) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7Q(j);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7S(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeString(str);
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (mediaSessionCompat$ResultReceiverWrapper != null) {
                        parcelObtain.writeInt(1);
                        mediaSessionCompat$ResultReceiverWrapper.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.A00.transact(1, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7S(str, bundle, mediaSessionCompat$ResultReceiverWrapper);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7T(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(26, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7T(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A7U(KeyEvent keyEvent) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    if (keyEvent != null) {
                        parcelObtain.writeInt(1);
                        keyEvent.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.A00.transact(2, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A7U(keyEvent);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7b(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(46, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7b(z);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7i(float f) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeFloat(f);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 49) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7i(f);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7k(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 39) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7k(i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7l(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 48) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7l(i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7m(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(40, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7m(z);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A7s(int i, int i2, String str) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeInt(i2);
                    parcelObtain.writeString(str);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 12) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A7s(i, i2, str);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A80(long j) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeLong(j);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 17) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A80(j);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A8k(IMediaControllerCallback iMediaControllerCallback) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 4) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A8k(iMediaControllerCallback);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle getExtras() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 31) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.getExtras();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void pause() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 18) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.pause();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void stop() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 19) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.stop();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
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
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("android.support.v4.media.session.IMediaSession");
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMediaSession)) ? new Proxy(iBinder) : (IMediaSession) iInterfaceQueryLocalInterface;
        }

        public static boolean setDefaultImpl(IMediaSession iMediaSession) {
            if (Proxy.A01 != null) {
                throw AnonymousClass000.A0J("setDefaultImpl() called twice");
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

        /* JADX WARN: Removed duplicated region for block: B:112:0x02c2  */
        @Override // android.os.Binder
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean onTransact(int r6, android.os.Parcel r7, android.os.Parcel r8, int r9) throws android.os.RemoteException {
            /*
                Method dump skipped, instructions count: 862
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: android.support.v4.media.session.IMediaSession.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }

        public static IMediaSession getDefaultImpl() {
            return Proxy.A01;
        }
    }

    void A1A(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException;

    void A1B(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException;

    void A1C(int i, int i2, String str) throws RemoteException;

    void A2O() throws RemoteException;

    long A2t() throws RemoteException;

    PendingIntent A39() throws RemoteException;

    MediaMetadataCompat A3G() throws RemoteException;

    String A3N() throws RemoteException;

    PlaybackStateCompat A3O() throws RemoteException;

    List<MediaSessionCompat$QueueItem> A3Q() throws RemoteException;

    CharSequence A3R() throws RemoteException;

    int A3S() throws RemoteException;

    int A3T() throws RemoteException;

    Bundle A3Z() throws RemoteException;

    int A3a() throws RemoteException;

    String A3j() throws RemoteException;

    ParcelableVolumeInfo A3s() throws RemoteException;

    boolean A4I() throws RemoteException;

    boolean A4S() throws RemoteException;

    boolean A4T() throws RemoteException;

    void A4z() throws RemoteException;

    void A6A() throws RemoteException;

    void A6B(String str, Bundle bundle) throws RemoteException;

    void A6C(String str, Bundle bundle) throws RemoteException;

    void A6D(Uri uri, Bundle bundle) throws RemoteException;

    void A6H() throws RemoteException;

    void A6J(String str, Bundle bundle) throws RemoteException;

    void A6K(String str, Bundle bundle) throws RemoteException;

    void A6L(Uri uri, Bundle bundle) throws RemoteException;

    void A6M() throws RemoteException;

    void A6j(RatingCompat ratingCompat) throws RemoteException;

    void A6k(RatingCompat ratingCompat, Bundle bundle) throws RemoteException;

    void A70(IMediaControllerCallback iMediaControllerCallback) throws RemoteException;

    void A77(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException;

    void A78(int i) throws RemoteException;

    void A7L() throws RemoteException;

    void A7Q(long j) throws RemoteException;

    void A7S(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) throws RemoteException;

    void A7T(String str, Bundle bundle) throws RemoteException;

    boolean A7U(KeyEvent keyEvent) throws RemoteException;

    void A7b(boolean z) throws RemoteException;

    void A7i(float f) throws RemoteException;

    void A7k(int i) throws RemoteException;

    void A7l(int i) throws RemoteException;

    void A7m(boolean z) throws RemoteException;

    void A7s(int i, int i2, String str) throws RemoteException;

    void A80(long j) throws RemoteException;

    void A8k(IMediaControllerCallback iMediaControllerCallback) throws RemoteException;

    Bundle getExtras() throws RemoteException;

    void pause() throws RemoteException;

    void stop() throws RemoteException;
}
