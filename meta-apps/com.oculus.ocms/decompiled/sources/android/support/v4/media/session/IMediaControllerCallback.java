package android.support.v4.media.session;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.support.v4.media.MediaMetadataCompat;
import android.text.TextUtils;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.util.List;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public interface IMediaControllerCallback extends IInterface {

    public static abstract class Stub extends Binder implements IMediaControllerCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        public static class Proxy implements IMediaControllerCallback {
            public static IMediaControllerCallback A01;
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4S(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(AnonymousClass000.A1A(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(11, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4S(z);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4Y(String str, Bundle bundle) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeString(str);
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.A00.transact(1, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4Y(str, bundle);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4a(Bundle bundle) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.A00.transact(7, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4a(bundle);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4h(MediaMetadataCompat mediaMetadataCompat) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (mediaMetadataCompat != null) {
                        parcelObtain.writeInt(1);
                        mediaMetadataCompat.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.A00.transact(4, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4h(mediaMetadataCompat);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4j(PlaybackStateCompat playbackStateCompat) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (playbackStateCompat != null) {
                        parcelObtain.writeInt(1);
                        playbackStateCompat.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.A00.transact(3, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4j(playbackStateCompat);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4l(List<MediaSessionCompat$QueueItem> list) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeTypedList(list);
                    if (!AnonymousClass000.A1H(this.A00, parcelObtain, 5) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4l(list);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4m(CharSequence charSequence) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (charSequence != null) {
                        parcelObtain.writeInt(1);
                        TextUtils.writeToParcel(charSequence, parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.A00.transact(6, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4m(charSequence);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4n(int i) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(i);
                    if (!AnonymousClass000.A1H(this.A00, parcelObtain, 9) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4n(i);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4q() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass000.A1H(this.A00, parcelObtain, 2) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4q();
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4r() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass000.A1H(this.A00, parcelObtain, 13) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4r();
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4s(int i) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(i);
                    if (!AnonymousClass000.A1H(this.A00, parcelObtain, 12) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4s(i);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4t(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(AnonymousClass000.A1A(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(10, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4t(z);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4y(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (parcelableVolumeInfo != null) {
                        parcelObtain.writeInt(1);
                        parcelableVolumeInfo.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.A00.transact(8, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4y(parcelableVolumeInfo);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IMediaControllerCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("android.support.v4.media.session.IMediaControllerCallback");
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMediaControllerCallback)) ? new Proxy(iBinder) : (IMediaControllerCallback) iInterfaceQueryLocalInterface;
        }

        public static boolean setDefaultImpl(IMediaControllerCallback iMediaControllerCallback) {
            if (Proxy.A01 != null) {
                throw AnonymousClass000.A0H("setDefaultImpl() called twice");
            }
            if (iMediaControllerCallback == null) {
                return false;
            }
            Proxy.A01 = iMediaControllerCallback;
            return true;
        }

        public Stub() {
            attachInterface(this, "android.support.v4.media.session.IMediaControllerCallback");
        }

        public static IMediaControllerCallback getDefaultImpl() {
            return Proxy.A01;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("android.support.v4.media.session.IMediaControllerCallback");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4Y(parcel.readString(), AnonymousClass000.A06(parcel));
                    return true;
                case 2:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4q();
                    return true;
                case 3:
                    A4j(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    A4h(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 5:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4l(parcel.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR));
                    return true;
                case 6:
                    A4m(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 7:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4a(AnonymousClass000.A06(parcel));
                    return true;
                case 8:
                    A4y(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 9:
                    A4n(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 10:
                    A4t(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 11:
                    A4S(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                    A4s(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case IOculusUserManager.Stub.TRANSACTION_removeUnclaimedUser /* 13 */:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4r();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    void A4S(boolean z) throws RemoteException;

    void A4Y(String str, Bundle bundle) throws RemoteException;

    void A4a(Bundle bundle) throws RemoteException;

    void A4h(MediaMetadataCompat mediaMetadataCompat) throws RemoteException;

    void A4j(PlaybackStateCompat playbackStateCompat) throws RemoteException;

    void A4l(List<MediaSessionCompat$QueueItem> list) throws RemoteException;

    void A4m(CharSequence charSequence) throws RemoteException;

    void A4n(int i) throws RemoteException;

    void A4q() throws RemoteException;

    void A4r() throws RemoteException;

    void A4s(int i) throws RemoteException;

    void A4t(boolean z) throws RemoteException;

    void A4y(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException;
}
