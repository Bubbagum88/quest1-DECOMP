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
            public final void A56(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(11, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A56(z);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5K(String str, Bundle bundle) throws RemoteException {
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
                        iMediaControllerCallback.A5K(str, bundle);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5N(Bundle bundle) throws RemoteException {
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
                        iMediaControllerCallback.A5N(bundle);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5a(MediaMetadataCompat mediaMetadataCompat) throws RemoteException {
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
                        iMediaControllerCallback.A5a(mediaMetadataCompat);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5f(PlaybackStateCompat playbackStateCompat) throws RemoteException {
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
                        iMediaControllerCallback.A5f(playbackStateCompat);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5i(List<MediaSessionCompat$QueueItem> list) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeTypedList(list);
                    if (!AnonymousClass000.A1U(this.A00, parcelObtain, 5) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5i(list);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5j(CharSequence charSequence) throws RemoteException {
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
                        iMediaControllerCallback.A5j(charSequence);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5k(int i) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(i);
                    if (!AnonymousClass000.A1U(this.A00, parcelObtain, 9) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5k(i);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5m() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass000.A1U(this.A00, parcelObtain, 2) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5m();
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5n() throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass000.A1U(this.A00, parcelObtain, 13) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5n();
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5o(int i) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(i);
                    if (!AnonymousClass000.A1U(this.A00, parcelObtain, 12) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5o(i);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A5p(boolean z) throws RemoteException {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(10, parcelObtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A5p(z);
                    }
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A60(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException {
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
                        iMediaControllerCallback.A60(parcelableVolumeInfo);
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
                throw AnonymousClass000.A0J("setDefaultImpl() called twice");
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

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("android.support.v4.media.session.IMediaControllerCallback");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A5K(parcel.readString(), AnonymousClass000.A07(parcel));
                    return true;
                case 2:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A5m();
                    return true;
                case 3:
                    A5f(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? PlaybackStateCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    A5a(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? MediaMetadataCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 5:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A5i(parcel.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR));
                    return true;
                case 6:
                    A5j(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 7:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A5N(AnonymousClass000.A07(parcel));
                    return true;
                case 8:
                    A60(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? ParcelableVolumeInfo.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 9:
                    A5k(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 10:
                    A5p(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 11:
                    A56(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 12:
                    A5o(AnonymousClass000.A01(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 13:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A5n();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IMediaControllerCallback getDefaultImpl() {
            return Proxy.A01;
        }
    }

    void A56(boolean z) throws RemoteException;

    void A5K(String str, Bundle bundle) throws RemoteException;

    void A5N(Bundle bundle) throws RemoteException;

    void A5a(MediaMetadataCompat mediaMetadataCompat) throws RemoteException;

    void A5f(PlaybackStateCompat playbackStateCompat) throws RemoteException;

    void A5i(List<MediaSessionCompat$QueueItem> list) throws RemoteException;

    void A5j(CharSequence charSequence) throws RemoteException;

    void A5k(int i) throws RemoteException;

    void A5m() throws RemoteException;

    void A5n() throws RemoteException;

    void A5o(int i) throws RemoteException;

    void A5p(boolean z) throws RemoteException;

    void A60(ParcelableVolumeInfo parcelableVolumeInfo) throws RemoteException;
}
