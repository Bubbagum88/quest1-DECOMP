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
            public final void A1C(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(41, parcelObtain, parcelObtain2, A05(parcelObtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A1C(mediaDescriptionCompat);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1D(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    boolean zA05 = A05(parcelObtain, mediaDescriptionCompat);
                    parcelObtain.writeInt(i);
                    if (this.A00.transact(42, parcelObtain, parcelObtain2, zA05 ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A1D(mediaDescriptionCompat, i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1E(int i, int i2, String str) throws RemoteException {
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
                        iMediaSession.A1E(i, i2, str);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A2J() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 22) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A2J();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final long A2u() throws RemoteException {
                long jA2u;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 9) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        jA2u = parcelObtain2.readLong();
                    } else {
                        jA2u = iMediaSession.A2u();
                    }
                    return jA2u;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PendingIntent A32() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 8) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (PendingIntent) PendingIntent.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A32();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final MediaMetadataCompat A3A() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 27) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3A();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A3E() throws RemoteException {
                String string;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 6) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        string = parcelObtain2.readString();
                    } else {
                        string = iMediaSession.A3E();
                    }
                    return string;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PlaybackStateCompat A3F() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 28) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3F();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final List<MediaSessionCompat$QueueItem> A3G() throws RemoteException {
                List<MediaSessionCompat$QueueItem> listCreateTypedArrayList;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 29) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        listCreateTypedArrayList = parcelObtain2.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR);
                    } else {
                        listCreateTypedArrayList = iMediaSession.A3G();
                    }
                    return listCreateTypedArrayList;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final CharSequence A3H() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 30) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3H();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A3I() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 32) || (iMediaSession = A01) == null) ? A00(parcelObtain2) : iMediaSession.A3I();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A3J() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 37) || (iMediaSession = A01) == null) ? A00(parcelObtain2) : iMediaSession.A3J();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle A3P() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 50) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3P();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A3Q() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 47) || (iMediaSession = A01) == null) ? A00(parcelObtain2) : iMediaSession.A3Q();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A3Y() throws RemoteException {
                String string;
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 7) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                        string = parcelObtain2.readString();
                    } else {
                        string = iMediaSession.A3Y();
                    }
                    return string;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final ParcelableVolumeInfo A3g() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    return (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 10) || (iMediaSession = A01) == null) ? A00(parcelObtain2) != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(parcelObtain2) : null : iMediaSession.A3g();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A44() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A01(parcelObtain, this).transact(45, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A44();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A46() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A01(parcelObtain, this).transact(38, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A46();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A47() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A01(parcelObtain, this).transact(5, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(parcelObtain2) != 0;
                    }
                    return iMediaSession.A47();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4N() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 20) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A4N();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A54() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 13) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A54();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A55(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(14, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A55(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A56(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(15, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A56(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A57(Uri uri, Bundle bundle) throws RemoteException {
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
                        iMediaSession.A57(uri, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5B() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 33) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5B();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5C(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(34, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5C(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5D(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(35, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5D(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5E(Uri uri, Bundle bundle) throws RemoteException {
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
                        iMediaSession.A5E(uri, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5F() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 21) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5F();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5K(RatingCompat ratingCompat) throws RemoteException {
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
                        iMediaSession.A5K(ratingCompat);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5L(RatingCompat ratingCompat, Bundle bundle) throws RemoteException {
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
                        iMediaSession.A5L(ratingCompat, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5b(IMediaControllerCallback iMediaControllerCallback) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 3) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5b(iMediaControllerCallback);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5h(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(43, parcelObtain, parcelObtain2, A05(parcelObtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5h(mediaDescriptionCompat);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5i(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 44) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5i(i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5v() throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (A04(A01(parcelObtain, this), parcelObtain, parcelObtain2, 23) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A5v();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A61(long j) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeLong(j);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 24) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A61(j);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A63(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) throws RemoteException {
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
                        iMediaSession.A63(str, bundle, mediaSessionCompat$ResultReceiverWrapper);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A64(String str, Bundle bundle) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(26, parcelObtain, parcelObtain2, A03(bundle, parcelObtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A64(str, bundle);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A65(KeyEvent keyEvent) throws RemoteException {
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
                    return iMediaSession.A65(keyEvent);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A67(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(AnonymousClass000.A1A(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(46, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A67(z);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6C(float f) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeFloat(f);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 49) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6C(f);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6E(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 39) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6E(i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6F(int i) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(i);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 48) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6F(i);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6G(boolean z) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeInt(AnonymousClass000.A1A(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(40, parcelObtain, parcelObtain2, 0) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6G(z);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6J(int i, int i2, String str) throws RemoteException {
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
                        iMediaSession.A6J(i, i2, str);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6P(long j) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeLong(j);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 17) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6P(j);
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6t(IMediaControllerCallback iMediaControllerCallback) throws RemoteException {
                IMediaSession iMediaSession;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    A02(parcelObtain);
                    parcelObtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, parcelObtain, parcelObtain2, 4) || (iMediaSession = A01) == null) {
                        parcelObtain2.readException();
                    } else {
                        iMediaSession.A6t(iMediaControllerCallback);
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
                throw AnonymousClass000.A0H("setDefaultImpl() called twice");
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
    }

    void A1C(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException;

    void A1D(MediaDescriptionCompat mediaDescriptionCompat, int i) throws RemoteException;

    void A1E(int i, int i2, String str) throws RemoteException;

    void A2J() throws RemoteException;

    long A2u() throws RemoteException;

    PendingIntent A32() throws RemoteException;

    MediaMetadataCompat A3A() throws RemoteException;

    String A3E() throws RemoteException;

    PlaybackStateCompat A3F() throws RemoteException;

    List<MediaSessionCompat$QueueItem> A3G() throws RemoteException;

    CharSequence A3H() throws RemoteException;

    int A3I() throws RemoteException;

    int A3J() throws RemoteException;

    Bundle A3P() throws RemoteException;

    int A3Q() throws RemoteException;

    String A3Y() throws RemoteException;

    ParcelableVolumeInfo A3g() throws RemoteException;

    boolean A44() throws RemoteException;

    boolean A46() throws RemoteException;

    boolean A47() throws RemoteException;

    void A4N() throws RemoteException;

    void A54() throws RemoteException;

    void A55(String str, Bundle bundle) throws RemoteException;

    void A56(String str, Bundle bundle) throws RemoteException;

    void A57(Uri uri, Bundle bundle) throws RemoteException;

    void A5B() throws RemoteException;

    void A5C(String str, Bundle bundle) throws RemoteException;

    void A5D(String str, Bundle bundle) throws RemoteException;

    void A5E(Uri uri, Bundle bundle) throws RemoteException;

    void A5F() throws RemoteException;

    void A5K(RatingCompat ratingCompat) throws RemoteException;

    void A5L(RatingCompat ratingCompat, Bundle bundle) throws RemoteException;

    void A5b(IMediaControllerCallback iMediaControllerCallback) throws RemoteException;

    void A5h(MediaDescriptionCompat mediaDescriptionCompat) throws RemoteException;

    void A5i(int i) throws RemoteException;

    void A5v() throws RemoteException;

    void A61(long j) throws RemoteException;

    void A63(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) throws RemoteException;

    void A64(String str, Bundle bundle) throws RemoteException;

    boolean A65(KeyEvent keyEvent) throws RemoteException;

    void A67(boolean z) throws RemoteException;

    void A6C(float f) throws RemoteException;

    void A6E(int i) throws RemoteException;

    void A6F(int i) throws RemoteException;

    void A6G(boolean z) throws RemoteException;

    void A6J(int i, int i2, String str) throws RemoteException;

    void A6P(long j) throws RemoteException;

    void A6t(IMediaControllerCallback iMediaControllerCallback) throws RemoteException;

    Bundle getExtras() throws RemoteException;

    void pause() throws RemoteException;

    void stop() throws RemoteException;
}
