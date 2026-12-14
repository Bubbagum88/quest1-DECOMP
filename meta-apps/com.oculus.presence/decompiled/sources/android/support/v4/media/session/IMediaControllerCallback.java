package android.support.v4.media.session;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.support.v4.media.MediaMetadataCompat;
import android.text.TextUtils;
import java.util.List;

/* loaded from: classes.dex */
public interface IMediaControllerCallback extends IInterface {

    public abstract class Stub extends Binder implements IMediaControllerCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        public final class Proxy implements IMediaControllerCallback {
            public static IMediaControllerCallback A01;
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A3u(boolean z) {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(11, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A3u(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A43(String str, Bundle bundle) {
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
                        iMediaControllerCallback.A43(str, bundle);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A44(Bundle bundle) {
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
                        iMediaControllerCallback.A44(bundle);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4G(MediaMetadataCompat mediaMetadataCompat) {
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
                        iMediaControllerCallback.A4G(mediaMetadataCompat);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4L(PlaybackStateCompat playbackStateCompat) {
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
                        iMediaControllerCallback.A4L(playbackStateCompat);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4P(List list) {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeTypedList(list);
                    if (!AnonymousClass003.A0w(this.A00, obtain, 5) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4P(list);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4Q(CharSequence charSequence) {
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
                        iMediaControllerCallback.A4Q(charSequence);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4T(int i) {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(i);
                    if (!AnonymousClass003.A0w(this.A00, obtain, 9) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4T(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4X() {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass003.A0w(this.A00, obtain, 2) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4X();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4Z() {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    if (!AnonymousClass003.A0w(this.A00, obtain, 13) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4Z();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4a(int i) {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(i);
                    if (!AnonymousClass003.A0w(this.A00, obtain, 12) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4a(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4b(boolean z) {
                IMediaControllerCallback iMediaControllerCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("android.support.v4.media.session.IMediaControllerCallback");
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (!this.A00.transact(10, obtain, null, 1) && (iMediaControllerCallback = A01) != null) {
                        iMediaControllerCallback.A4b(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaControllerCallback
            public final void A4p(ParcelableVolumeInfo parcelableVolumeInfo) {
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
                        iMediaControllerCallback.A4p(parcelableVolumeInfo);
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
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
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
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("android.support.v4.media.session.IMediaControllerCallback");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A43(parcel.readString(), AnonymousClass000.A0L(parcel));
                    return true;
                case 2:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4X();
                    return true;
                case 3:
                    A4L(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (PlaybackStateCompat) PlaybackStateCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    A4G(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (MediaMetadataCompat) MediaMetadataCompat.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 5:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4P(parcel.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR));
                    return true;
                case 6:
                    A4Q(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 7:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A44(AnonymousClass000.A0L(parcel));
                    return true;
                case 8:
                    A4p(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0 ? (ParcelableVolumeInfo) ParcelableVolumeInfo.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 9:
                    A4T(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 10:
                    A4b(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 11:
                    A3u(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback") != 0);
                    return true;
                case 12:
                    A4a(AnonymousClass001.A02(parcel, "android.support.v4.media.session.IMediaControllerCallback"));
                    return true;
                case 13:
                    parcel.enforceInterface("android.support.v4.media.session.IMediaControllerCallback");
                    A4Z();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    void A3u(boolean z);

    void A43(String str, Bundle bundle);

    void A44(Bundle bundle);

    void A4G(MediaMetadataCompat mediaMetadataCompat);

    void A4L(PlaybackStateCompat playbackStateCompat);

    void A4P(List list);

    void A4Q(CharSequence charSequence);

    void A4T(int i);

    void A4X();

    void A4Z();

    void A4a(int i);

    void A4b(boolean z);

    void A4p(ParcelableVolumeInfo parcelableVolumeInfo);
}
