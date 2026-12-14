package android.support.v4.media.session;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.support.v4.media.MediaMetadataCompat;
import android.text.TextUtils;
import java.util.List;
import kotlin.AnonymousClass00;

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
            public final void A1o(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(11, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1o(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1r(String str, Bundle bundle) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(1, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1r(str, bundle);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1s(Bundle bundle) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(7, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1s(bundle);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1t(MediaMetadataCompat mediaMetadataCompat) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (mediaMetadataCompat != null) {
                        obtain.writeInt(1);
                        mediaMetadataCompat.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(4, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1t(mediaMetadataCompat);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1u(PlaybackStateCompat playbackStateCompat) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (playbackStateCompat != null) {
                        obtain.writeInt(1);
                        playbackStateCompat.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(3, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1u(playbackStateCompat);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1v(List<MediaSessionCompat$QueueItem> list) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeTypedList(list);
                    if (!AnonymousClass00.A0d(this.A00, obtain, 5) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1v(list);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1w(CharSequence charSequence) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (charSequence != null) {
                        obtain.writeInt(1);
                        TextUtils.writeToParcel(charSequence, obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(6, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1w(charSequence);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1x(int i) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(i);
                    if (!AnonymousClass00.A0d(this.A00, obtain, 9) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1x(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A1z() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass00.A0d(this.A00, obtain, 2) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A1z();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A20() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass00.A0d(this.A00, obtain, 13) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A20();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A21(int i) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(i);
                    if (!AnonymousClass00.A0d(this.A00, obtain, 12) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A21(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A22(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(10, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A22(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A24(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (parcelableVolumeInfo != null) {
                        obtain.writeInt(1);
                        parcelableVolumeInfo.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(8, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A24(parcelableVolumeInfo);
                    }
                } finally {
                    obtain.recycle();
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface("android.support.v4.media.session.IMediaControllerCallback");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMediaControllerCallback)) ? new Proxy(iBinder) : (IMediaControllerCallback) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IMediaControllerCallback iMediaControllerCallback) {
            if (Proxy.A01 != null) {
                throw AnonymousClass00.A0A("setDefaultImpl() called twice");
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
                    A1r(parcel.readString(), AnonymousClass00.A03(parcel));
                    return true;
                case 2:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A1z();
                    return true;
                case 3:
                    A1u(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    A1t(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 5:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A1v(parcel.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR));
                    return true;
                case 6:
                    A1w(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 7:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A1s(AnonymousClass00.A03(parcel));
                    return true;
                case 8:
                    A24(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 9:
                    A1x(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 10:
                    A22(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 11:
                    A1o(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 12:
                    A21(AnonymousClass00.A00(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 13:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A20();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    void A1o(boolean z) throws RemoteException;

    void A1r(String str, Bundle bundle) throws RemoteException;

    void A1s(Bundle bundle) throws RemoteException;

    void A1t(MediaMetadataCompat mediaMetadataCompat) throws RemoteException;

    void A1u(PlaybackStateCompat playbackStateCompat) throws RemoteException;

    void A1v(List<MediaSessionCompat$QueueItem> list) throws RemoteException;

    void A1w(CharSequence charSequence) throws RemoteException;

    void A1x(int i) throws RemoteException;

    void A1z() throws RemoteException;

    void A20() throws RemoteException;

    void A21(int i) throws RemoteException;

    void A22(boolean z) throws RemoteException;

    void A24(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException;
}
