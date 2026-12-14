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
import kotlin.AnonymousClass001;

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

            public Proxy(IBinder remote) {
                this.A00 = remote;
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5u(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(11, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5u(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6C(String event, Bundle extras) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeString(event);
                    if (extras != null) {
                        obtain.writeInt(1);
                        extras.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(1, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6C(event, extras);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6E(Bundle extras) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (extras != null) {
                        obtain.writeInt(1);
                        extras.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(7, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6E(extras);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6O(MediaMetadataCompat metadata) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (metadata != null) {
                        obtain.writeInt(1);
                        metadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(4, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6O(metadata);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6Y(PlaybackStateCompat state) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (state != null) {
                        obtain.writeInt(1);
                        state.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(3, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6Y(state);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6m(List<MediaSessionCompat$QueueItem> queue) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeTypedList(queue);
                    if (!AnonymousClass001.A1U(this.A00, obtain, 5) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6m(queue);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6n(CharSequence title) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (title != null) {
                        obtain.writeInt(1);
                        TextUtils.writeToParcel(title, obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(6, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6n(title);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A6r(int repeatMode) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(repeatMode);
                    if (!AnonymousClass001.A1U(this.A00, obtain, 9) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A6r(repeatMode);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A73() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass001.A1U(this.A00, obtain, 2) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A73();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A74() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass001.A1U(this.A00, obtain, 13) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A74();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A75(int shuffleMode) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(shuffleMode);
                    if (!AnonymousClass001.A1U(this.A00, obtain, 12) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A75(shuffleMode);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A76(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(10, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A76(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A7F(ParcelableVolumeInfo info) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (info != null) {
                        obtain.writeInt(1);
                        info.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.A00.transact(8, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A7F(info);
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

        public static IMediaControllerCallback asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface queryLocalInterface = obj.queryLocalInterface("android.support.v4.media.session.IMediaControllerCallback");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMediaControllerCallback)) ? new Proxy(obj) : (IMediaControllerCallback) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IMediaControllerCallback impl) {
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
                    A6C(parcel.readString(), AnonymousClass001.A0A(parcel));
                    return true;
                case 2:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A73();
                    return true;
                case 3:
                    A6Y(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    A6O(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 5:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A6m(parcel.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR));
                    return true;
                case 6:
                    A6n(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 7:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A6E(AnonymousClass001.A0A(parcel));
                    return true;
                case 8:
                    A7F(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 9:
                    A6r(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 10:
                    A76(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 11:
                    A5u(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 12:
                    A75(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 13:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A74();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    void A5u(boolean enabled) throws RemoteException;

    void A6C(String event, Bundle extras) throws RemoteException;

    void A6E(Bundle extras) throws RemoteException;

    void A6O(MediaMetadataCompat metadata) throws RemoteException;

    void A6Y(PlaybackStateCompat state) throws RemoteException;

    void A6m(List<MediaSessionCompat$QueueItem> queue) throws RemoteException;

    void A6n(CharSequence title) throws RemoteException;

    void A6r(int repeatMode) throws RemoteException;

    void A73() throws RemoteException;

    void A74() throws RemoteException;

    void A75(int shuffleMode) throws RemoteException;

    void A76(boolean enabled) throws RemoteException;

    void A7F(ParcelableVolumeInfo info) throws RemoteException;
}
