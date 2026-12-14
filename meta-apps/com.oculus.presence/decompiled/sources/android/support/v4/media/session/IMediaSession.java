package android.support.v4.media.session;

import X.AnonymousClass000;
import android.app.PendingIntent;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.support.v4.media.MediaDescriptionCompat;
import android.support.v4.media.MediaMetadataCompat;
import android.support.v4.media.RatingCompat;
import android.text.TextUtils;
import android.view.KeyEvent;
import java.util.List;

/* loaded from: classes.dex */
public interface IMediaSession extends IInterface {

    public abstract class Stub extends Binder implements IMediaSession {

        public final class Proxy implements IMediaSession {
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
            public final void A17(MediaDescriptionCompat mediaDescriptionCompat) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(41, obtain, obtain2, A05(obtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A17(mediaDescriptionCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A18(MediaDescriptionCompat mediaDescriptionCompat, int i) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    boolean A05 = A05(obtain, mediaDescriptionCompat);
                    obtain.writeInt(i);
                    if (this.A00.transact(42, obtain, obtain2, A05 ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A18(mediaDescriptionCompat, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1C(int i, int i2, String str) {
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
                        iMediaSession.A1C(i, i2, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A1w() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 22) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A1w();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final long A2J() {
                long readLong;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 9) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iMediaSession.A2J();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PendingIntent A2Z() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 8) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (PendingIntent) PendingIntent.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A2Z();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final MediaMetadataCompat A2c() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 27) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (MediaMetadataCompat) MediaMetadataCompat.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A2c();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final PlaybackStateCompat A2o() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 28) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (PlaybackStateCompat) PlaybackStateCompat.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A2o();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final List A2r() {
                List createTypedArrayList;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 29) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        createTypedArrayList = obtain2.createTypedArrayList(MediaSessionCompat$QueueItem.CREATOR);
                    } else {
                        createTypedArrayList = iMediaSession.A2r();
                    }
                    return createTypedArrayList;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final CharSequence A2s() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 30) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(obtain2) : null : iMediaSession.A2s();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A2t() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 32) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A2t();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A2w() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 37) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A2w();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final Bundle A35() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 50) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A35();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final int A36() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 47) || (iMediaSession = A01) == null) ? A00(obtain2) : iMediaSession.A36();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final String A39() {
                String readString;
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 7) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iMediaSession.A39();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final ParcelableVolumeInfo A3N() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (A04(A01(obtain, this), obtain, obtain2, 10) || (iMediaSession = A01) == null) ? A00(obtain2) != 0 ? (ParcelableVolumeInfo) ParcelableVolumeInfo.CREATOR.createFromParcel(obtain2) : null : iMediaSession.A3N();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A3d() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(45, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A3d();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A3f() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(38, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A3f();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A3g() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A01(obtain, this).transact(5, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        return A00(obtain2) != 0;
                    }
                    return iMediaSession.A3g();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A3q() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 20) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A3q();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4t() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 13) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A4t();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4u(String str, Bundle bundle) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(14, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A4u(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4v(String str, Bundle bundle) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(15, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A4v(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4w(Uri uri, Bundle bundle) {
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
                        iMediaSession.A4w(uri, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A4z() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 33) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A4z();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A50(String str, Bundle bundle) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(34, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A50(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A51(String str, Bundle bundle) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(35, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A51(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A52(Uri uri, Bundle bundle) {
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
                        iMediaSession.A52(uri, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A53() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 21) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A53();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A58(RatingCompat ratingCompat) {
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
                        iMediaSession.A58(ratingCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A59(RatingCompat ratingCompat, Bundle bundle) {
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
                        iMediaSession.A59(ratingCompat, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5C(IMediaControllerCallback iMediaControllerCallback) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, obtain, obtain2, 3) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5C(iMediaControllerCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5M(MediaDescriptionCompat mediaDescriptionCompat) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(43, obtain, obtain2, A05(obtain, mediaDescriptionCompat) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5M(mediaDescriptionCompat);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5N(int i) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    if (A04(this.A00, obtain, obtain2, 44) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5N(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5d() {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (A04(A01(obtain, this), obtain, obtain2, 23) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5d();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5j(long j) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeLong(j);
                    if (A04(this.A00, obtain, obtain2, 24) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5j(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5l(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper) {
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
                        iMediaSession.A5l(str, bundle, mediaSessionCompat$ResultReceiverWrapper);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5m(String str, Bundle bundle) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    if (this.A00.transact(26, obtain, obtain2, A03(bundle, obtain, str) ? 1 : 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5m(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final boolean A5n(KeyEvent keyEvent) {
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
                    return iMediaSession.A5n(keyEvent);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A5p(boolean z) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(46, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A5p(z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A65(float f) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeFloat(f);
                    if (A04(this.A00, obtain, obtain2, 49) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A65(f);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A69(int i) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    if (A04(this.A00, obtain, obtain2, 39) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A69(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6B(int i) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(i);
                    if (A04(this.A00, obtain, obtain2, 48) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A6B(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6C(boolean z) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (this.A00.transact(40, obtain, obtain2, 0) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A6C(z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6G(int i, int i2, String str) {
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
                        iMediaSession.A6G(i, i2, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6I(long j) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeLong(j);
                    if (A04(this.A00, obtain, obtain2, 17) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A6I(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.support.v4.media.session.IMediaSession
            public final void A6p(IMediaControllerCallback iMediaControllerCallback) {
                IMediaSession iMediaSession;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A02(obtain);
                    obtain.writeStrongBinder(iMediaControllerCallback != null ? iMediaControllerCallback.asBinder() : null);
                    if (A04(this.A00, obtain, obtain2, 4) || (iMediaSession = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSession.A6p(iMediaControllerCallback);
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
            public final Bundle getExtras() {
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
            public final String getPackageName() {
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
            public final void pause() {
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
            public final void stop() {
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
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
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
        public final boolean onTransact(int r6, android.os.Parcel r7, android.os.Parcel r8, int r9) {
            /*
                Method dump skipped, instructions count: 868
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: android.support.v4.media.session.IMediaSession.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }
    }

    void A17(MediaDescriptionCompat mediaDescriptionCompat);

    void A18(MediaDescriptionCompat mediaDescriptionCompat, int i);

    void A1C(int i, int i2, String str);

    void A1w();

    long A2J();

    PendingIntent A2Z();

    MediaMetadataCompat A2c();

    PlaybackStateCompat A2o();

    List A2r();

    CharSequence A2s();

    int A2t();

    int A2w();

    Bundle A35();

    int A36();

    String A39();

    ParcelableVolumeInfo A3N();

    boolean A3d();

    boolean A3f();

    boolean A3g();

    void A3q();

    void A4t();

    void A4u(String str, Bundle bundle);

    void A4v(String str, Bundle bundle);

    void A4w(Uri uri, Bundle bundle);

    void A4z();

    void A50(String str, Bundle bundle);

    void A51(String str, Bundle bundle);

    void A52(Uri uri, Bundle bundle);

    void A53();

    void A58(RatingCompat ratingCompat);

    void A59(RatingCompat ratingCompat, Bundle bundle);

    void A5C(IMediaControllerCallback iMediaControllerCallback);

    void A5M(MediaDescriptionCompat mediaDescriptionCompat);

    void A5N(int i);

    void A5d();

    void A5j(long j);

    void A5l(String str, Bundle bundle, MediaSessionCompat$ResultReceiverWrapper mediaSessionCompat$ResultReceiverWrapper);

    void A5m(String str, Bundle bundle);

    boolean A5n(KeyEvent keyEvent);

    void A5p(boolean z);

    void A65(float f);

    void A69(int i);

    void A6B(int i);

    void A6C(boolean z);

    void A6G(int i, int i2, String str);

    void A6I(long j);

    void A6p(IMediaControllerCallback iMediaControllerCallback);

    Bundle getExtras();

    String getPackageName();

    void pause();

    void stop();
}
